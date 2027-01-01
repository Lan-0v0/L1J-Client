"""Build Elemental Fire duration entries for the existing hot-update channels.

Reads a client without modifying its containers. Outputs Text plaintext entries
and independently encoded Tile XML entries using their indexed lengths.
"""
import argparse
import hashlib
import json
from pathlib import Path
import re
import struct
import sys
import xml.etree.ElementTree as ET

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'resource'))
from pakcore import Container
from patch_h_entry_minimal import decrypt_entry, encrypt_entry


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--client', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    text_dir = args.output / 'text'
    tile_dir = args.output / 'plain' / 'Tile.pak'
    text_dir.mkdir(parents=True, exist_ok=True)
    tile_dir.mkdir(parents=True, exist_ok=True)
    report = {'skill_id': 171, 'duration': 320, 'text': [], 'tile': []}

    container = Container(str(args.client))
    patches = {}
    for suffix in ('h', 'c', 'e', 'j', 'k'):
        name = 'helpmgcf5-' + suffix + '.html'
        if name not in container.by_name:
            continue
        original = container.plain(name)
        if original.count(b'192') == 1:
            updated = original.replace(b'192', b'320')
        else:
            assert original.count(b'320') == 1, name
            updated = original
        assert len(updated) == len(original), name
        patches[name] = updated

    name = 'spelldur.tbl'
    original = container.plain(name)
    pattern = rb'(?m)^(170[ \t]+4402[ \t]+)(192|320)(?=[\r\n]|$)'
    updated, count = re.subn(pattern, rb'\g<1>320', original)
    assert count == 1, 'Missing or duplicate Elemental Fire duration row'
    patches[name] = updated

    name = 'spellexdesc-h.tbl'
    original = container.plain(name)
    pattern = rb'(?m)^170[ \t]+[^\r\n]*'
    row = re.search(pattern, original)
    assert row and '属性之火'.encode('gbk') in row.group(), name
    assert row.group().count(b'320') == 1 or row.group().count(b'192') == 1, name
    updated_row = row.group().replace(b'192', b'320')
    patches[name] = original[:row.start()] + updated_row + original[row.end():]

    for name, data in patches.items():
        (text_dir / name).write_bytes(data)
        report['text'].append({'name': name, 'size': len(data),
                               'sha256': hashlib.sha256(data).hexdigest(), 'op': 'add'})

    index = (args.client / 'Tile.idx').read_bytes()
    count = struct.unpack_from('<I', index)[0]
    records = {}
    for i in range(count):
        offset, raw_name, size = struct.unpack_from('<i20si', index, 4 + 28*i)
        records[raw_name.split(bytes([0]))[0].decode('ascii')] = (offset, size)

    with (args.client / 'Tile.Pak').open('rb') as pak:
        for name in ('effectlist.xml', 'effectlist2-h.xml'):
            offset, size = records[name]
            pak.seek(offset)
            raw = pak.read(size)
            assert len(raw) == size
            original = decrypt_entry(raw)
            before_tree = ET.fromstring(original)
            pattern = rb'<effect\s+id="58"\s[^>]*>'
            row = re.search(pattern, original)
            assert row and b'STR_STATUS_EFFECT_ELEMENTAL_FIRE' in row.group(), name
            updated_row, count = re.subn(rb'duration="(?:192|320)"', b'duration="320"', row.group())
            assert count == 1, name
            updated = original[:row.start()] + updated_row + original[row.end():]
            assert len(updated) == size
            after_tree = ET.fromstring(updated)
            assert len(list(before_tree)) == len(list(after_tree))
            encoded = encrypt_entry(updated, size=size)
            assert decrypt_entry(encoded) == updated
            (tile_dir / name).write_bytes(encoded)
            report['tile'].append({'name': name, 'size': len(encoded),
                                   'sha256': hashlib.sha256(encoded).hexdigest(),
                                   'source_offset': offset,
                                   'source_sha256': hashlib.sha256(raw).hexdigest()})
    (args.output / 'build.json').write_text(json.dumps(report, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    print(json.dumps(report, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()
