"""Check archived resource bytes and a deployed client against sources.json."""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import sys


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--client', type=Path, required=True)
    args = parser.parse_args()
    repo = Path(__file__).resolve().parents[2]
    sys.path.insert(0, str(repo / 'tools/resource'))
    sys.path.insert(0, str(repo / 'tools/client_patches/tile_xml'))
    from pakcore import Container
    from patch_h_entry_minimal import decrypt_entry

    archive = repo / 'tools/client_patches/hotupdate'
    report = json.loads((archive / 'sources.json').read_bytes())
    text = Container(str(args.client))
    indices = {}
    failures = []
    for row in report['records']:
        source = repo / row['source']
        data = source.read_bytes()
        if len(data) != row['size'] or sha256(data) != row['sha256']:
            failures.append('Source bytes differ ' + row['source'])
        kind = row['kind']
        expected = row['sha256']
        if kind == 'text':
            current = text.cipher(row['name'])
            expected = row['stored_sha256']
        elif kind in ('plain', 'xml'):
            container = row['container']
            if container not in indices:
                index = (args.client / Path(container).with_suffix('.idx')).read_bytes()
                count = struct.unpack_from('<I', index)[0]
                assert len(index) == 4 + count * 28, container
                entries = {}
                for i in range(count):
                    offset, name, size = struct.unpack_from('<i20si', index, 4 + i * 28)
                    entries[name.split(bytes([0]))[0].decode('ascii')] = (offset, size)
                indices[container] = entries
            offset, size = indices[container][row['name']]
            with (args.client / container).open('rb') as pak:
                pak.seek(offset)
                current = pak.read(size)
            if kind == 'xml':
                current = decrypt_entry(current)
        else:
            current = (args.client / row['name']).read_bytes()
        if len(current) != row['size'] or sha256(current) != expected:
            failures.append('Client bytes differ ' + row['name'])

    for row in report['code_artifacts']:
        current = (args.client / row['path']).read_bytes()
        if len(current) != row['size'] or sha256(current) != row['sha256']:
            failures.append('Built artifact differs ' + row['path'])
        if not (repo / row['source']).exists():
            failures.append('Source path missing ' + row['source'])
    for failure in failures:
        print(failure)
    print('%s resource records, %s code/config artifacts, %s failures' % (
        len(report['records']), len(report['code_artifacts']), len(failures)))
    return bool(failures)


if __name__ == '__main__':
    sys.exit(main())
