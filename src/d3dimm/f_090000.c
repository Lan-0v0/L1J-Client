/* ===== 5a176cf0  __allshl  size=31 ===== */

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



/* ===== 5a176d80  __aullshr  size=31 ===== */

/* Library Function - Single Match
    __aullshr
   
   Library: Visual Studio */

ulonglong __fastcall __aullshr(byte param_1,uint param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}



/* ===== 5a176ddd  FUN_5a176ddd  size=2718 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a176ddd(void)

{
  DAT_5a141ee8 = DAT_5a13d130;
  DAT_5a141eec = DAT_5a13d134;
  DAT_5a141ef0 = DAT_5a13d138;
  DAT_5a141ef4 = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a14201e,0,0x162);
  DAT_5a142180 = DAT_5a13d140;
  DAT_5a142184 = DAT_5a13d144;
  DAT_5a142188 = DAT_5a13d148;
  DAT_5a14218c = DAT_5a13d14c;
  DAT_5a142190 = DAT_5a13d140;
  DAT_5a142194 = DAT_5a13d144;
  DAT_5a142198 = DAT_5a13d148;
  DAT_5a14219c = DAT_5a13d14c;
  _DAT_5a1421b8 = 8;
  _DAT_5a1421d0 = 8;
  DAT_5a1421a0 = 1;
  _DAT_5a1421bc = 1;
  _DAT_5a1421c0 = 1;
  _DAT_5a1421cc = 1;
  _DAT_5a1421dc = 0x2361b1;
  _DAT_5a1421e0 = 0xff;
  _DAT_5a1421ec = 0xff;
  _DAT_5a142214 = 0x2361b1;
  _DAT_5a1421e8 = 0x7ff;
  _DAT_5a142220 = 0x7ff;
  DAT_5a1421a1 = 0;
  _DAT_5a1421a4 = &DAT_5a13f0f0;
  _DAT_5a1421a8 = &DAT_5a13f100;
  _DAT_5a1421ac = &DAT_5a13f114;
  _DAT_5a1421b0 = 2;
  _DAT_5a1421b4 = 0xad51;
  _DAT_5a1421c4 = 0x10;
  _DAT_5a1421c8 = 7;
  _DAT_5a1421d4 = 0x38;
  _DAT_5a1421d8 = 3;
  _DAT_5a1421e4 = 0x1fff;
  _DAT_5a1421f0 = 0xc528a;
  _DAT_5a1421f4 = 0xcdd;
  _DAT_5a1421f8 = 0x303033f;
  _DAT_5a1421fc = 0xcf;
  _DAT_5a142200 = 0x1f;
  _DAT_5a142204 = 0;
  _DAT_5a142208 = 0;
  _DAT_5a14220c = 0x38;
  _DAT_5a142210 = 0x73;
  _DAT_5a142218 = 0xff;
  _DAT_5a14221c = 0x1fff;
  _DAT_5a142224 = 0xff;
  _DAT_5a142228 = 0xc528a;
  _DAT_5a14222c = 0xcdd;
  _DAT_5a142230 = 0x303033f;
  _DAT_5a142234 = 0xcf;
  _DAT_5a142238 = 0x1f;
  _DAT_5a14223c = 0;
  _DAT_5a142254 = 1;
  _DAT_5a142258 = 1;
  _DAT_5a14225c = 0x800;
  _DAT_5a142260 = 0x800;
  _DAT_5a142278 = 0x800;
  _DAT_5a1422a0 = 8;
  _DAT_5a1422a4 = 8;
  _DAT_5a1422ac = 6;
  _DAT_5a142240 = 0;
  _DAT_5a142244 = 0xd00;
  _DAT_5a142248 = 0x600;
  _DAT_5a14224c = 0;
  _DAT_5a142250 = 0x10000;
  _DAT_5a142264 = 0;
  _DAT_5a142268 = 0;
  _DAT_5a14226c = 0;
  _DAT_5a142270 = 0;
  _DAT_5a142274 = 0x2000;
  _DAT_5a14227c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a142284) is written */
                    /* WARNING: Read-only address (ram,0x5a142288) is written */
                    /* WARNING: Read-only address (ram,0x5a14228c) is written */
  _DAT_5a142280 = _DAT_5a140230;
  _UNK_5a142284 = _UNK_5a140234;
  _UNK_5a142288 = _UNK_5a140238;
  _UNK_5a14228c = _UNK_5a14023c;
  _DAT_5a142290 = 0;
  _DAT_5a142294 = 0xff;
  _DAT_5a142298 = 0x80008;
  _DAT_5a14229c = 0xfeffff;
  _DAT_5a1422a8 = 0x49800000;
  _DAT_5a1422ae = 4;
  _DAT_5a1422b0 = 0x3f;
  _DAT_5a1422b4 = 0;
  _DAT_5a1422a2 = _DAT_5a1422a0;
  func_0x5a1d25cc(&DAT_5a1422b6,0,0x162);
  DAT_5a142418 = DAT_5a13d150;
  DAT_5a14241c = DAT_5a13d154;
  DAT_5a142420 = DAT_5a13d158;
  DAT_5a142424 = DAT_5a13d15c;
  DAT_5a142428 = DAT_5a13d150;
  DAT_5a14242c = DAT_5a13d154;
  DAT_5a142430 = DAT_5a13d158;
  DAT_5a142434 = DAT_5a13d15c;
  _DAT_5a142454 = 1;
  _DAT_5a142458 = 1;
  _DAT_5a142464 = 1;
  _DAT_5a142450 = 8;
  _DAT_5a142468 = 8;
  _DAT_5a142438 = 0;
  _DAT_5a14243c = &DAT_5a13f134;
  _DAT_5a142440 = &DAT_5a13f144;
  _DAT_5a142444 = &DAT_5a13f154;
  _DAT_5a142448 = 2;
  _DAT_5a14244c = 0xabef1;
  _DAT_5a14245c = 0x10;
  _DAT_5a142460 = 0xf;
  _DAT_5a14246c = 0x38;
  _DAT_5a142470 = 3;
  _DAT_5a142474 = 0x3361b1;
  _DAT_5a142478 = 0xff;
  _DAT_5a14247c = 0x1fff;
  _DAT_5a142480 = 0x1fff;
  _DAT_5a142490 = 0x703073f;
  _DAT_5a1424c8 = 0x703073f;
  _DAT_5a142484 = 0xff;
  _DAT_5a1424d4 = 0;
  _DAT_5a1424d8 = 0;
  _DAT_5a1424e4 = 0;
  _DAT_5a1424f4 = 0x800;
  _DAT_5a1424f8 = 0x800;
  _DAT_5a142510 = 0x800;
  _DAT_5a142538 = 8;
  _DAT_5a14253c = 8;
  _DAT_5a1424ac = 0x3361b1;
  _DAT_5a142544 = 6;
  _DAT_5a1424b4 = 0x1fff;
  _DAT_5a1424b8 = 0x1fff;
  _DAT_5a142494 = 0xcf;
  _DAT_5a142498 = 0x1f;
  _DAT_5a1424cc = 0xcf;
  _DAT_5a1424d0 = 0x1f;
  _DAT_5a142488 = 0xc528a;
  _DAT_5a14248c = 0xcdd;
  _DAT_5a14249c = 0;
  _DAT_5a1424a0 = 0;
  _DAT_5a1424a4 = 0x38;
  _DAT_5a1424a8 = 0x73;
  _DAT_5a1424b0 = 0xff;
  _DAT_5a1424bc = 0xff;
  _DAT_5a1424c0 = 0xc528a;
  _DAT_5a1424c4 = 0xcdd;
  _DAT_5a1424dc = 0xd00;
  _DAT_5a1424e0 = 0x600;
  _DAT_5a1424e8 = 0x10000;
  _DAT_5a1424ec = 1;
  _DAT_5a1424f0 = 1;
  _DAT_5a1424fc = 0;
  _DAT_5a142500 = 0;
  _DAT_5a142504 = 0;
  _DAT_5a142508 = 0;
  _DAT_5a14250c = 0x2000;
  _DAT_5a142514 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a14251c) is written */
                    /* WARNING: Read-only address (ram,0x5a142520) is written */
                    /* WARNING: Read-only address (ram,0x5a142524) is written */
  _DAT_5a142518 = _DAT_5a140230;
  _UNK_5a14251c = _UNK_5a140234;
  _UNK_5a142520 = _UNK_5a140238;
  _UNK_5a142524 = _UNK_5a14023c;
  _DAT_5a142528 = 0;
  _DAT_5a14252c = 0xff;
  _DAT_5a142530 = 0x80008;
  _DAT_5a142534 = 0xfeffff;
  _DAT_5a142540 = 0x49800000;
  _DAT_5a142546 = 4;
  _DAT_5a142548 = 0x3f;
  DAT_5a14254c = 1;
  DAT_5a14254d = 1;
  _DAT_5a14253a = _DAT_5a142538;
  func_0x5a1d25cc(&DAT_5a14254e,0,0x162);
  DAT_5a1426b0 = DAT_5a13d160;
  DAT_5a1426b4 = DAT_5a13d164;
  DAT_5a1426b8 = DAT_5a13d168;
  DAT_5a1426bc = DAT_5a13d16c;
  _DAT_5a1426c4 = 0;
  _DAT_5a1426e8 = 8;
  _DAT_5a142700 = 8;
  DAT_5a1426d0 = 1;
  _DAT_5a142710 = 0xff;
  _DAT_5a14271c = 0xff;
  _DAT_5a1426ec = 1;
  _DAT_5a1426f0 = 1;
  _DAT_5a1426fc = 1;
  _DAT_5a142728 = 0x303033f;
  _DAT_5a142760 = 0x303033f;
  _DAT_5a1426f8 = 7;
  _DAT_5a1426c0 = 0;
  _DAT_5a1426c8 = 0;
  _DAT_5a1426cc = 0;
  DAT_5a1426d1 = 0;
  _DAT_5a142718 = 0x7ff;
  _DAT_5a142750 = 0x7ff;
  _DAT_5a14270c = 0x2361b1;
  _DAT_5a142744 = 0x2361b1;
  _DAT_5a142784 = 1;
  _DAT_5a142788 = 1;
  _DAT_5a1426d4 = &DAT_5a13f17c;
  _DAT_5a1426d8 = &DAT_5a13f18c;
  _DAT_5a1426dc = &DAT_5a13f1a0;
  _DAT_5a1426e0 = 2;
  _DAT_5a1426e4 = 0xad51;
  _DAT_5a1426f4 = 0x10;
  _DAT_5a142704 = 0x38;
  _DAT_5a142708 = 3;
  _DAT_5a142714 = 0x1fff;
  _DAT_5a142720 = 0xc528a;
  _DAT_5a142724 = 0xcdd;
  _DAT_5a14272c = 0xcf;
  _DAT_5a142730 = 0x1f;
  _DAT_5a142734 = 0;
  _DAT_5a142738 = 0;
  _DAT_5a14273c = 0x38;
  _DAT_5a142740 = 0x73;
  _DAT_5a142748 = 0xff;
  _DAT_5a14274c = 0x1fff;
  _DAT_5a142754 = 0xff;
  _DAT_5a142758 = 0xc528a;
  _DAT_5a14275c = 0xcdd;
  _DAT_5a142764 = 0xcf;
  _DAT_5a142768 = 0x1f;
  _DAT_5a14276c = 0;
  _DAT_5a142770 = 0;
  _DAT_5a142774 = 0xd00;
  _DAT_5a142778 = 0x600;
  _DAT_5a14277c = 0;
  _DAT_5a142780 = 0x10000;
  _DAT_5a14278c = 0x800;
  _DAT_5a142790 = 0x800;
  _DAT_5a142794 = 0;
  _DAT_5a142798 = 0;
  _DAT_5a14279c = 0;
  _DAT_5a1427a0 = 0;
  _DAT_5a1427a4 = 0x2000;
  _DAT_5a1427a8 = 0x800;
  _DAT_5a1427ac = 0x10;
  _DAT_5a1427d0 = 8;
  _DAT_5a1427d4 = 8;
  _DAT_5a1427dc = 6;
                    /* WARNING: Read-only address (ram,0x5a1427b4) is written */
                    /* WARNING: Read-only address (ram,0x5a1427b8) is written */
                    /* WARNING: Read-only address (ram,0x5a1427bc) is written */
  _DAT_5a1427b0 = _DAT_5a140230;
  _UNK_5a1427b4 = _UNK_5a140234;
  _UNK_5a1427b8 = _UNK_5a140238;
  _UNK_5a1427bc = _UNK_5a14023c;
  _DAT_5a1427c0 = 0;
  _DAT_5a1427c4 = 0xff;
  _DAT_5a1427c8 = 0x80008;
  _DAT_5a1427cc = 0xfeffff;
  _DAT_5a1427d8 = 0x49800000;
  _DAT_5a1427de = 4;
  _DAT_5a1427e0 = 0x3f;
  _DAT_5a1427e4 = 0;
  _DAT_5a1427d2 = _DAT_5a1427d0;
  func_0x5a1d25cc(&DAT_5a1427e6,0,0x162);
  _DAT_5a142968 = 1;
  _DAT_5a142948 = 0;
  _DAT_5a142950 = 0;
  _DAT_5a14294c = 0;
  _DAT_5a142954 = 0;
  _DAT_5a142958 = 0;
  _DAT_5a14295c = 0;
  _DAT_5a142960 = 0;
  _DAT_5a142964 = 0;
  func_0x5a1d25cc(&DAT_5a14296c,0,0x274);
  _DAT_5a142c00 = 1;
  _DAT_5a142be0 = 0;
  _DAT_5a142be4 = 0;
  _DAT_5a142be8 = 0;
  _DAT_5a142bec = 0;
  _DAT_5a142bf0 = 0;
  _DAT_5a142bf4 = 0;
  _DAT_5a142bf8 = 0;
  _DAT_5a142bfc = 0;
  func_0x5a1d25cc(&DAT_5a142c04,0,0x274);
  _DAT_5a142e78 = 0;
  _DAT_5a142e7c = 0;
  _DAT_5a142e80 = 0;
  _DAT_5a142e84 = 0;
  DAT_5a142e88 = DAT_5a13d170;
  DAT_5a142e8c = DAT_5a13d174;
  DAT_5a142e90 = DAT_5a13d178;
  DAT_5a142e94 = DAT_5a13d17c;
  DAT_5a142e98 = 0;
  DAT_5a142e99 = 1;
  _DAT_5a142e9c = &DAT_5a13f1c0;
  _DAT_5a142ea0 = &DAT_5a13f1d4;
  _DAT_5a142ea4 = &DAT_5a13f1e8;
  _DAT_5a142ea8 = 2;
  _DAT_5a142eac = 0xbbef1;
  _DAT_5a142eb0 = 8;
  _DAT_5a142ec8 = 8;
  _DAT_5a142ed8 = 0xff;
  _DAT_5a142edc = 0x1fff;
  _DAT_5a142ee0 = 0x1fff;
  _DAT_5a142ee4 = 0xff;
  _DAT_5a142ef0 = 0x703073f;
  _DAT_5a142f28 = 0x703073f;
  _DAT_5a142f34 = 0;
  _DAT_5a142f38 = 0;
  _DAT_5a142f44 = 0;
  _DAT_5a142eb4 = 1;
  _DAT_5a142eb8 = 1;
  _DAT_5a142ec4 = 1;
  _DAT_5a142f54 = 0x800;
  _DAT_5a142f58 = 0x800;
  _DAT_5a142f70 = 0x800;
  _DAT_5a142ed4 = 0x3361b1;
  _DAT_5a142f0c = 0x3361b1;
  _DAT_5a142ef8 = 0x1f;
  _DAT_5a142f30 = 0x1f;
  _DAT_5a142f98 = 8;
  _DAT_5a142f9c = 8;
  _DAT_5a142f14 = 0x1fff;
  _DAT_5a142f18 = 0x1fff;
  _DAT_5a142ef4 = 0xcf;
  _DAT_5a142f2c = 0xcf;
  _DAT_5a142fa4 = 6;
  _DAT_5a142ebc = 0x10;
  _DAT_5a142ec0 = 0xf;
  _DAT_5a142ecc = 0x38;
  _DAT_5a142ed0 = 3;
  _DAT_5a142ee8 = 0xc528a;
  _DAT_5a142eec = 0xcdd;
  _DAT_5a142efc = 0;
  _DAT_5a142f00 = 0;
  _DAT_5a142f04 = 0x38;
  _DAT_5a142f08 = 0x73;
  _DAT_5a142f10 = 0xff;
  _DAT_5a142f1c = 0xff;
  _DAT_5a142f20 = 0xc528a;
  _DAT_5a142f24 = 0xcdd;
  _DAT_5a142f3c = 0xd00;
  _DAT_5a142f40 = 0x600;
  _DAT_5a142f48 = 0x10000;
  _DAT_5a142f4c = 1;
  _DAT_5a142f50 = 1;
  _DAT_5a142f5c = 0;
  _DAT_5a142f60 = 0;
  _DAT_5a142f64 = 0;
  _DAT_5a142f68 = 0;
  _DAT_5a142f6c = 0x2000;
  _DAT_5a142f74 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a142f7c) is written */
                    /* WARNING: Read-only address (ram,0x5a142f80) is written */
                    /* WARNING: Read-only address (ram,0x5a142f84) is written */
  _DAT_5a142f78 = _DAT_5a140230;
  _UNK_5a142f7c = _UNK_5a140234;
  _UNK_5a142f80 = _UNK_5a140238;
  _UNK_5a142f84 = _UNK_5a14023c;
  _DAT_5a142f88 = 0;
  _DAT_5a142f8c = 0xff;
  _DAT_5a142f90 = 0x80008;
  _DAT_5a142f94 = 0xfeffff;
  _DAT_5a142fa0 = 0x49800000;
  _DAT_5a142fa6 = 4;
  _DAT_5a142fa8 = 0x3f;
  DAT_5a142fac = 1;
  DAT_5a142fad = 1;
  _DAT_5a142f9a = _DAT_5a142f98;
  func_0x5a1d25cc(&DAT_5a142fae,0,0x162);
  return;
}



/* ===== 5a17787b  FUN_5a17787b  size=2720 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17787b(void)

{
  DAT_5a143110 = DAT_5a13d130;
  DAT_5a143114 = DAT_5a13d134;
  DAT_5a143118 = DAT_5a13d138;
  DAT_5a14311c = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a143246,0,0x162);
  DAT_5a1433a8 = DAT_5a13d140;
  DAT_5a1433ac = DAT_5a13d144;
  DAT_5a1433b0 = DAT_5a13d148;
  DAT_5a1433b4 = DAT_5a13d14c;
  DAT_5a1433b8 = DAT_5a13d140;
  DAT_5a1433bc = DAT_5a13d144;
  DAT_5a1433c0 = DAT_5a13d148;
  DAT_5a1433c4 = DAT_5a13d14c;
  _DAT_5a1433e0 = 8;
  _DAT_5a1433f8 = 8;
  DAT_5a1433c8 = 1;
  _DAT_5a1433e4 = 1;
  _DAT_5a1433e8 = 1;
  _DAT_5a1433f4 = 1;
  _DAT_5a143404 = 0x2361b1;
  _DAT_5a143408 = 0xff;
  _DAT_5a143414 = 0xff;
  _DAT_5a14343c = 0x2361b1;
  _DAT_5a143410 = 0x7ff;
  _DAT_5a143448 = 0x7ff;
  DAT_5a1433c9 = 0;
  _DAT_5a1433cc = &DAT_5a13f0f0;
  _DAT_5a1433d0 = &DAT_5a13f100;
  _DAT_5a1433d4 = &DAT_5a13f114;
  _DAT_5a1433d8 = 2;
  _DAT_5a1433dc = 0xad51;
  _DAT_5a1433ec = 0x10;
  _DAT_5a1433f0 = 7;
  _DAT_5a1433fc = 0x38;
  _DAT_5a143400 = 3;
  _DAT_5a14340c = 0x1fff;
  _DAT_5a143418 = 0xc528a;
  _DAT_5a14341c = 0xcdd;
  _DAT_5a143420 = 0x303033f;
  _DAT_5a143424 = 0xcf;
  _DAT_5a143428 = 0x1f;
  _DAT_5a14342c = 0;
  _DAT_5a143430 = 0;
  _DAT_5a143434 = 0x38;
  _DAT_5a143438 = 0x73;
  _DAT_5a143440 = 0xff;
  _DAT_5a143444 = 0x1fff;
  _DAT_5a14344c = 0xff;
  _DAT_5a143450 = 0xc528a;
  _DAT_5a143454 = 0xcdd;
  _DAT_5a143458 = 0x303033f;
  _DAT_5a14345c = 0xcf;
  _DAT_5a143460 = 0x1f;
  _DAT_5a143464 = 0;
  _DAT_5a14347c = 1;
  _DAT_5a143480 = 1;
  _DAT_5a143484 = 0x800;
  _DAT_5a143488 = 0x800;
  _DAT_5a1434a0 = 0x800;
  _DAT_5a1434c8 = 8;
  _DAT_5a1434cc = 8;
  _DAT_5a1434d4 = 6;
  _DAT_5a143468 = 0;
  _DAT_5a14346c = 0xd00;
  _DAT_5a143470 = 0x600;
  _DAT_5a143474 = 0;
  _DAT_5a143478 = 0x10000;
  _DAT_5a14348c = 0;
  _DAT_5a143490 = 0;
  _DAT_5a143494 = 0;
  _DAT_5a143498 = 0;
  _DAT_5a14349c = 0x2000;
  _DAT_5a1434a4 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1434ac) is written */
                    /* WARNING: Read-only address (ram,0x5a1434b0) is written */
                    /* WARNING: Read-only address (ram,0x5a1434b4) is written */
  _DAT_5a1434a8 = _DAT_5a140230;
  _UNK_5a1434ac = _UNK_5a140234;
  _UNK_5a1434b0 = _UNK_5a140238;
  _UNK_5a1434b4 = _UNK_5a14023c;
  _DAT_5a1434b8 = 0;
  _DAT_5a1434bc = 0xff;
  _DAT_5a1434c0 = 0x80008;
  _DAT_5a1434c4 = 0xfeffff;
  _DAT_5a1434d0 = 0x49800000;
  _DAT_5a1434d6 = 4;
  _DAT_5a1434d8 = 0x3f;
  _DAT_5a1434dc = 0;
  _DAT_5a1434ca = _DAT_5a1434c8;
  func_0x5a1d25cc(&DAT_5a1434de,0,0x162);
  DAT_5a143640 = DAT_5a13d150;
  DAT_5a143644 = DAT_5a13d154;
  DAT_5a143648 = DAT_5a13d158;
  DAT_5a14364c = DAT_5a13d15c;
  DAT_5a143650 = DAT_5a13d150;
  DAT_5a143654 = DAT_5a13d154;
  DAT_5a143658 = DAT_5a13d158;
  DAT_5a14365c = DAT_5a13d15c;
  _DAT_5a14367c = 1;
  _DAT_5a143680 = 1;
  _DAT_5a14368c = 1;
  _DAT_5a143678 = 8;
  _DAT_5a143690 = 8;
  _DAT_5a143660 = 0;
  _DAT_5a143664 = &DAT_5a13f134;
  _DAT_5a143668 = &DAT_5a13f144;
  _DAT_5a14366c = &DAT_5a13f154;
  _DAT_5a143670 = 2;
  _DAT_5a143674 = 0xabef1;
  _DAT_5a143684 = 0x10;
  _DAT_5a143688 = 0xf;
  _DAT_5a143694 = 0x38;
  _DAT_5a143698 = 3;
  _DAT_5a14369c = 0x3361b1;
  _DAT_5a1436a0 = 0xff;
  _DAT_5a1436a4 = 0x1fff;
  _DAT_5a1436a8 = 0x1fff;
  _DAT_5a1436b8 = 0x703073f;
  _DAT_5a1436f0 = 0x703073f;
  _DAT_5a1436ac = 0xff;
  _DAT_5a1436fc = 0;
  _DAT_5a143700 = 0;
  _DAT_5a14370c = 0;
  _DAT_5a14371c = 0x800;
  _DAT_5a143720 = 0x800;
  _DAT_5a143738 = 0x800;
  _DAT_5a143760 = 8;
  _DAT_5a143764 = 8;
  _DAT_5a1436d4 = 0x3361b1;
  _DAT_5a14376c = 6;
  _DAT_5a1436dc = 0x1fff;
  _DAT_5a1436e0 = 0x1fff;
  _DAT_5a1436bc = 0xcf;
  _DAT_5a1436c0 = 0x1f;
  _DAT_5a1436f4 = 0xcf;
  _DAT_5a1436f8 = 0x1f;
  _DAT_5a1436b0 = 0xc528a;
  _DAT_5a1436b4 = 0xcdd;
  _DAT_5a1436c4 = 0;
  _DAT_5a1436c8 = 0;
  _DAT_5a1436cc = 0x38;
  _DAT_5a1436d0 = 0x73;
  _DAT_5a1436d8 = 0xff;
  _DAT_5a1436e4 = 0xff;
  _DAT_5a1436e8 = 0xc528a;
  _DAT_5a1436ec = 0xcdd;
  _DAT_5a143704 = 0xd00;
  _DAT_5a143708 = 0x700;
  _DAT_5a143710 = 0x10000;
  _DAT_5a143714 = 1;
  _DAT_5a143718 = 1;
  _DAT_5a143724 = 0;
  _DAT_5a143728 = 0;
  _DAT_5a14372c = 0;
  _DAT_5a143730 = 0;
  _DAT_5a143734 = 0x2000;
  _DAT_5a14373c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a143744) is written */
                    /* WARNING: Read-only address (ram,0x5a143748) is written */
                    /* WARNING: Read-only address (ram,0x5a14374c) is written */
  _DAT_5a143740 = _DAT_5a140230;
  _UNK_5a143744 = _UNK_5a140234;
  _UNK_5a143748 = _UNK_5a140238;
  _UNK_5a14374c = _UNK_5a14023c;
  _DAT_5a143750 = 0;
  _DAT_5a143754 = 0xff;
  _DAT_5a143758 = 0x80008;
  _DAT_5a14375c = 0xfeffff;
  _DAT_5a143768 = 0x49800000;
  _DAT_5a14376e = 4;
  _DAT_5a143770 = 0x3f;
  DAT_5a143774 = 1;
  DAT_5a143775 = 0;
  _DAT_5a143762 = _DAT_5a143760;
  func_0x5a1d25cc(&DAT_5a143776,0,0x162);
  DAT_5a1438d8 = DAT_5a13d160;
  DAT_5a1438dc = DAT_5a13d164;
  DAT_5a1438e0 = DAT_5a13d168;
  DAT_5a1438e4 = DAT_5a13d16c;
  _DAT_5a1438ec = 0;
  _DAT_5a143910 = 8;
  _DAT_5a143928 = 8;
  DAT_5a1438f8 = 1;
  _DAT_5a143938 = 0xff;
  _DAT_5a143944 = 0xff;
  _DAT_5a143914 = 1;
  _DAT_5a143918 = 1;
  _DAT_5a143924 = 1;
  _DAT_5a143950 = 0x303033f;
  _DAT_5a143988 = 0x303033f;
  _DAT_5a143920 = 7;
  _DAT_5a1438e8 = 0;
  _DAT_5a1438f0 = 0;
  _DAT_5a1438f4 = 0;
  DAT_5a1438f9 = 0;
  _DAT_5a143940 = 0x7ff;
  _DAT_5a143978 = 0x7ff;
  _DAT_5a143934 = 0x2361b1;
  _DAT_5a14396c = 0x2361b1;
  _DAT_5a1439ac = 1;
  _DAT_5a1439b0 = 1;
  _DAT_5a1438fc = &DAT_5a13f17c;
  _DAT_5a143900 = &DAT_5a13f18c;
  _DAT_5a143904 = &DAT_5a13f1a0;
  _DAT_5a143908 = 2;
  _DAT_5a14390c = 0xad51;
  _DAT_5a14391c = 0x10;
  _DAT_5a14392c = 0x38;
  _DAT_5a143930 = 3;
  _DAT_5a14393c = 0x1fff;
  _DAT_5a143948 = 0xc528a;
  _DAT_5a14394c = 0xcdd;
  _DAT_5a143954 = 0xcf;
  _DAT_5a143958 = 0x1f;
  _DAT_5a14395c = 0;
  _DAT_5a143960 = 0;
  _DAT_5a143964 = 0x38;
  _DAT_5a143968 = 0x73;
  _DAT_5a143970 = 0xff;
  _DAT_5a143974 = 0x1fff;
  _DAT_5a14397c = 0xff;
  _DAT_5a143980 = 0xc528a;
  _DAT_5a143984 = 0xcdd;
  _DAT_5a14398c = 0xcf;
  _DAT_5a143990 = 0x1f;
  _DAT_5a143994 = 0;
  _DAT_5a143998 = 0;
  _DAT_5a14399c = 0xd00;
  _DAT_5a1439a0 = 0x600;
  _DAT_5a1439a4 = 0;
  _DAT_5a1439a8 = 0x10000;
  _DAT_5a1439b4 = 0x800;
  _DAT_5a1439b8 = 0x800;
  _DAT_5a1439bc = 0;
  _DAT_5a1439c0 = 0;
  _DAT_5a1439c4 = 0;
  _DAT_5a1439c8 = 0;
  _DAT_5a1439cc = 0x2000;
  _DAT_5a1439d0 = 0x800;
  _DAT_5a1439d4 = 0x10;
  _DAT_5a1439f8 = 8;
  _DAT_5a1439fc = 8;
  _DAT_5a143a04 = 6;
                    /* WARNING: Read-only address (ram,0x5a1439dc) is written */
                    /* WARNING: Read-only address (ram,0x5a1439e0) is written */
                    /* WARNING: Read-only address (ram,0x5a1439e4) is written */
  _DAT_5a1439d8 = _DAT_5a140230;
  _UNK_5a1439dc = _UNK_5a140234;
  _UNK_5a1439e0 = _UNK_5a140238;
  _UNK_5a1439e4 = _UNK_5a14023c;
  _DAT_5a1439e8 = 0;
  _DAT_5a1439ec = 0xff;
  _DAT_5a1439f0 = 0x80008;
  _DAT_5a1439f4 = 0xfeffff;
  _DAT_5a143a00 = 0x49800000;
  _DAT_5a143a06 = 4;
  _DAT_5a143a08 = 0x3f;
  _DAT_5a143a0c = 0;
  _DAT_5a1439fa = _DAT_5a1439f8;
  func_0x5a1d25cc(&DAT_5a143a0e,0,0x162);
  _DAT_5a143b90 = 1;
  _DAT_5a143b70 = 0;
  _DAT_5a143b78 = 0;
  _DAT_5a143b74 = 0;
  _DAT_5a143b7c = 0;
  _DAT_5a143b80 = 0;
  _DAT_5a143b84 = 0;
  _DAT_5a143b88 = 0;
  _DAT_5a143b8c = 0;
  func_0x5a1d25cc(&DAT_5a143b94,0,0x274);
  _DAT_5a143e28 = 1;
  _DAT_5a143e08 = 0;
  _DAT_5a143e0c = 0;
  _DAT_5a143e10 = 0;
  _DAT_5a143e14 = 0;
  _DAT_5a143e18 = 0;
  _DAT_5a143e1c = 0;
  _DAT_5a143e20 = 0;
  _DAT_5a143e24 = 0;
  func_0x5a1d25cc(&DAT_5a143e2c,0,0x274);
  _DAT_5a1440a0 = 0;
  _DAT_5a1440a4 = 0;
  _DAT_5a1440a8 = 0;
  _DAT_5a1440ac = 0;
  DAT_5a1440b0 = DAT_5a13d170;
  DAT_5a1440b4 = DAT_5a13d174;
  DAT_5a1440b8 = DAT_5a13d178;
  DAT_5a1440bc = DAT_5a13d17c;
  DAT_5a1440c0 = 0;
  DAT_5a1440c1 = 1;
  _DAT_5a1440c4 = &DAT_5a13f1c0;
  _DAT_5a1440c8 = &DAT_5a13f1d4;
  _DAT_5a1440cc = &DAT_5a13f1e8;
  _DAT_5a1440d0 = 2;
  _DAT_5a1440d4 = 0xbbef1;
  _DAT_5a1440d8 = 8;
  _DAT_5a1440f0 = 8;
  _DAT_5a144100 = 0xff;
  _DAT_5a144104 = 0x1fff;
  _DAT_5a144108 = 0x1fff;
  _DAT_5a14410c = 0xff;
  _DAT_5a144118 = 0x703073f;
  _DAT_5a144150 = 0x703073f;
  _DAT_5a14415c = 0;
  _DAT_5a144160 = 0;
  _DAT_5a14416c = 0;
  _DAT_5a1440dc = 1;
  _DAT_5a1440e0 = 1;
  _DAT_5a1440ec = 1;
  _DAT_5a14417c = 0x800;
  _DAT_5a144180 = 0x800;
  _DAT_5a144198 = 0x800;
  _DAT_5a1440fc = 0x3361b1;
  _DAT_5a144134 = 0x3361b1;
  _DAT_5a144120 = 0x1f;
  _DAT_5a144158 = 0x1f;
  _DAT_5a1441c0 = 8;
  _DAT_5a1441c4 = 8;
  _DAT_5a14413c = 0x1fff;
  _DAT_5a144140 = 0x1fff;
  _DAT_5a14411c = 0xcf;
  _DAT_5a144154 = 0xcf;
  _DAT_5a1441cc = 6;
  _DAT_5a1440e4 = 0x10;
  _DAT_5a1440e8 = 0xf;
  _DAT_5a1440f4 = 0x38;
  _DAT_5a1440f8 = 3;
  _DAT_5a144110 = 0xc528a;
  _DAT_5a144114 = 0xcdd;
  _DAT_5a144124 = 0;
  _DAT_5a144128 = 0;
  _DAT_5a14412c = 0x38;
  _DAT_5a144130 = 0x73;
  _DAT_5a144138 = 0xff;
  _DAT_5a144144 = 0xff;
  _DAT_5a144148 = 0xc528a;
  _DAT_5a14414c = 0xcdd;
  _DAT_5a144164 = 0xd00;
  _DAT_5a144168 = 0x600;
  _DAT_5a144170 = 0x10000;
  _DAT_5a144174 = 1;
  _DAT_5a144178 = 1;
  _DAT_5a144184 = 0;
  _DAT_5a144188 = 0;
  _DAT_5a14418c = 0;
  _DAT_5a144190 = 0;
  _DAT_5a144194 = 0x2000;
  _DAT_5a14419c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1441a4) is written */
                    /* WARNING: Read-only address (ram,0x5a1441a8) is written */
                    /* WARNING: Read-only address (ram,0x5a1441ac) is written */
  _DAT_5a1441a0 = _DAT_5a140230;
  _UNK_5a1441a4 = _UNK_5a140234;
  _UNK_5a1441a8 = _UNK_5a140238;
  _UNK_5a1441ac = _UNK_5a14023c;
  _DAT_5a1441b0 = 0;
  _DAT_5a1441b4 = 0xff;
  _DAT_5a1441b8 = 0x80008;
  _DAT_5a1441bc = 0xfeffff;
  _DAT_5a1441c8 = 0x49800000;
  _DAT_5a1441ce = 4;
  _DAT_5a1441d0 = 0x3f;
  DAT_5a1441d4 = 1;
  DAT_5a1441d5 = 0;
  _DAT_5a1441c2 = _DAT_5a1441c0;
  func_0x5a1d25cc(&DAT_5a1441d6,0,0x162);
  return;
}



/* ===== 5a17831b  FUN_5a17831b  size=2718 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17831b(void)

{
  DAT_5a144338 = DAT_5a13d130;
  DAT_5a14433c = DAT_5a13d134;
  DAT_5a144340 = DAT_5a13d138;
  DAT_5a144344 = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a14446e,0,0x162);
  DAT_5a1445d0 = DAT_5a13d140;
  DAT_5a1445d4 = DAT_5a13d144;
  DAT_5a1445d8 = DAT_5a13d148;
  DAT_5a1445dc = DAT_5a13d14c;
  DAT_5a1445e0 = DAT_5a13d140;
  DAT_5a1445e4 = DAT_5a13d144;
  DAT_5a1445e8 = DAT_5a13d148;
  DAT_5a1445ec = DAT_5a13d14c;
  _DAT_5a144608 = 8;
  _DAT_5a144620 = 8;
  DAT_5a1445f0 = 1;
  _DAT_5a14460c = 1;
  _DAT_5a144610 = 1;
  _DAT_5a14461c = 1;
  _DAT_5a14462c = 0x2361b1;
  _DAT_5a144630 = 0xff;
  _DAT_5a14463c = 0xff;
  _DAT_5a144664 = 0x2361b1;
  _DAT_5a144638 = 0x7ff;
  _DAT_5a144670 = 0x7ff;
  DAT_5a1445f1 = 0;
  _DAT_5a1445f4 = &DAT_5a13f0f0;
  _DAT_5a1445f8 = &DAT_5a13f100;
  _DAT_5a1445fc = &DAT_5a13f114;
  _DAT_5a144600 = 2;
  _DAT_5a144604 = 0xad51;
  _DAT_5a144614 = 0x10;
  _DAT_5a144618 = 7;
  _DAT_5a144624 = 0x38;
  _DAT_5a144628 = 3;
  _DAT_5a144634 = 0x1fff;
  _DAT_5a144640 = 0xc528a;
  _DAT_5a144644 = 0xcdd;
  _DAT_5a144648 = 0x303033f;
  _DAT_5a14464c = 0xcf;
  _DAT_5a144650 = 0x1f;
  _DAT_5a144654 = 0;
  _DAT_5a144658 = 0;
  _DAT_5a14465c = 0x38;
  _DAT_5a144660 = 0x73;
  _DAT_5a144668 = 0xff;
  _DAT_5a14466c = 0x1fff;
  _DAT_5a144674 = 0xff;
  _DAT_5a144678 = 0xc528a;
  _DAT_5a14467c = 0xcdd;
  _DAT_5a144680 = 0x303033f;
  _DAT_5a144684 = 0xcf;
  _DAT_5a144688 = 0x1f;
  _DAT_5a14468c = 0;
  _DAT_5a1446a4 = 1;
  _DAT_5a1446a8 = 1;
  _DAT_5a1446ac = 0x800;
  _DAT_5a1446b0 = 0x800;
  _DAT_5a1446c8 = 0x800;
  _DAT_5a1446f0 = 8;
  _DAT_5a1446f4 = 8;
  _DAT_5a1446fc = 6;
  _DAT_5a144690 = 0;
  _DAT_5a144694 = 0xd00;
  _DAT_5a144698 = 0x600;
  _DAT_5a14469c = 0;
  _DAT_5a1446a0 = 0x10000;
  _DAT_5a1446b4 = 0;
  _DAT_5a1446b8 = 0;
  _DAT_5a1446bc = 0;
  _DAT_5a1446c0 = 0;
  _DAT_5a1446c4 = 0x2000;
  _DAT_5a1446cc = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1446d4) is written */
                    /* WARNING: Read-only address (ram,0x5a1446d8) is written */
                    /* WARNING: Read-only address (ram,0x5a1446dc) is written */
  _DAT_5a1446d0 = _DAT_5a140230;
  _UNK_5a1446d4 = _UNK_5a140234;
  _UNK_5a1446d8 = _UNK_5a140238;
  _UNK_5a1446dc = _UNK_5a14023c;
  _DAT_5a1446e0 = 0;
  _DAT_5a1446e4 = 0xff;
  _DAT_5a1446e8 = 0x80008;
  _DAT_5a1446ec = 0xfeffff;
  _DAT_5a1446f8 = 0x49800000;
  _DAT_5a1446fe = 4;
  _DAT_5a144700 = 0x3f;
  _DAT_5a144704 = 0;
  _DAT_5a1446f2 = _DAT_5a1446f0;
  func_0x5a1d25cc(&DAT_5a144706,0,0x162);
  DAT_5a144868 = DAT_5a13d150;
  DAT_5a14486c = DAT_5a13d154;
  DAT_5a144870 = DAT_5a13d158;
  DAT_5a144874 = DAT_5a13d15c;
  DAT_5a144878 = DAT_5a13d150;
  DAT_5a14487c = DAT_5a13d154;
  DAT_5a144880 = DAT_5a13d158;
  DAT_5a144884 = DAT_5a13d15c;
  _DAT_5a1448a4 = 1;
  _DAT_5a1448a8 = 1;
  _DAT_5a1448b4 = 1;
  _DAT_5a1448a0 = 8;
  _DAT_5a1448b8 = 8;
  _DAT_5a144888 = 0;
  _DAT_5a14488c = &DAT_5a13f134;
  _DAT_5a144890 = &DAT_5a13f144;
  _DAT_5a144894 = &DAT_5a13f154;
  _DAT_5a144898 = 2;
  _DAT_5a14489c = 0xabef1;
  _DAT_5a1448ac = 0x10;
  _DAT_5a1448b0 = 0xf;
  _DAT_5a1448bc = 0x38;
  _DAT_5a1448c0 = 3;
  _DAT_5a1448c4 = 0x3361b1;
  _DAT_5a1448c8 = 0xff;
  _DAT_5a1448cc = 0x1fff;
  _DAT_5a1448d0 = 0x1fff;
  _DAT_5a1448e0 = 0x703073f;
  _DAT_5a144918 = 0x703073f;
  _DAT_5a1448d4 = 0xff;
  _DAT_5a144924 = 0;
  _DAT_5a144928 = 0;
  _DAT_5a144934 = 0;
  _DAT_5a144944 = 0x800;
  _DAT_5a144948 = 0x800;
  _DAT_5a144960 = 0x800;
  _DAT_5a144988 = 8;
  _DAT_5a14498c = 8;
  _DAT_5a1448fc = 0x3361b1;
  _DAT_5a144994 = 6;
  _DAT_5a144904 = 0x1fff;
  _DAT_5a144908 = 0x1fff;
  _DAT_5a1448e4 = 0xcf;
  _DAT_5a1448e8 = 0x1f;
  _DAT_5a14491c = 0xcf;
  _DAT_5a144920 = 0x1f;
  _DAT_5a1448d8 = 0xc528a;
  _DAT_5a1448dc = 0xcdd;
  _DAT_5a1448ec = 0;
  _DAT_5a1448f0 = 0;
  _DAT_5a1448f4 = 0x38;
  _DAT_5a1448f8 = 0x73;
  _DAT_5a144900 = 0xff;
  _DAT_5a14490c = 0xff;
  _DAT_5a144910 = 0xc528a;
  _DAT_5a144914 = 0xcdd;
  _DAT_5a14492c = 0xd00;
  _DAT_5a144930 = 0x600;
  _DAT_5a144938 = 0x10000;
  _DAT_5a14493c = 1;
  _DAT_5a144940 = 1;
  _DAT_5a14494c = 0;
  _DAT_5a144950 = 0;
  _DAT_5a144954 = 0;
  _DAT_5a144958 = 0;
  _DAT_5a14495c = 0x2000;
  _DAT_5a144964 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a14496c) is written */
                    /* WARNING: Read-only address (ram,0x5a144970) is written */
                    /* WARNING: Read-only address (ram,0x5a144974) is written */
  _DAT_5a144968 = _DAT_5a140230;
  _UNK_5a14496c = _UNK_5a140234;
  _UNK_5a144970 = _UNK_5a140238;
  _UNK_5a144974 = _UNK_5a14023c;
  _DAT_5a144978 = 0;
  _DAT_5a14497c = 0xff;
  _DAT_5a144980 = 0x80008;
  _DAT_5a144984 = 0xfeffff;
  _DAT_5a144990 = 0x49800000;
  _DAT_5a144996 = 4;
  _DAT_5a144998 = 0x3f;
  DAT_5a14499c = 1;
  DAT_5a14499d = 1;
  _DAT_5a14498a = _DAT_5a144988;
  func_0x5a1d25cc(&DAT_5a14499e,0,0x162);
  DAT_5a144b00 = DAT_5a13d160;
  DAT_5a144b04 = DAT_5a13d164;
  DAT_5a144b08 = DAT_5a13d168;
  DAT_5a144b0c = DAT_5a13d16c;
  _DAT_5a144b14 = 0;
  _DAT_5a144b38 = 8;
  _DAT_5a144b50 = 8;
  DAT_5a144b20 = 1;
  _DAT_5a144b60 = 0xff;
  _DAT_5a144b6c = 0xff;
  _DAT_5a144b3c = 1;
  _DAT_5a144b40 = 1;
  _DAT_5a144b4c = 1;
  _DAT_5a144b78 = 0x303033f;
  _DAT_5a144bb0 = 0x303033f;
  _DAT_5a144b48 = 7;
  _DAT_5a144b10 = 0;
  _DAT_5a144b18 = 0;
  _DAT_5a144b1c = 0;
  DAT_5a144b21 = 0;
  _DAT_5a144b68 = 0x7ff;
  _DAT_5a144ba0 = 0x7ff;
  _DAT_5a144b5c = 0x2361b1;
  _DAT_5a144b94 = 0x2361b1;
  _DAT_5a144bd4 = 1;
  _DAT_5a144bd8 = 1;
  _DAT_5a144b24 = &DAT_5a13f17c;
  _DAT_5a144b28 = &DAT_5a13f18c;
  _DAT_5a144b2c = &DAT_5a13f1a0;
  _DAT_5a144b30 = 2;
  _DAT_5a144b34 = 0xad51;
  _DAT_5a144b44 = 0x10;
  _DAT_5a144b54 = 0x38;
  _DAT_5a144b58 = 3;
  _DAT_5a144b64 = 0x1fff;
  _DAT_5a144b70 = 0xc528a;
  _DAT_5a144b74 = 0xcdd;
  _DAT_5a144b7c = 0xcf;
  _DAT_5a144b80 = 0x1f;
  _DAT_5a144b84 = 0;
  _DAT_5a144b88 = 0;
  _DAT_5a144b8c = 0x38;
  _DAT_5a144b90 = 0x73;
  _DAT_5a144b98 = 0xff;
  _DAT_5a144b9c = 0x1fff;
  _DAT_5a144ba4 = 0xff;
  _DAT_5a144ba8 = 0xc528a;
  _DAT_5a144bac = 0xcdd;
  _DAT_5a144bb4 = 0xcf;
  _DAT_5a144bb8 = 0x1f;
  _DAT_5a144bbc = 0;
  _DAT_5a144bc0 = 0;
  _DAT_5a144bc4 = 0xd00;
  _DAT_5a144bc8 = 0x600;
  _DAT_5a144bcc = 0;
  _DAT_5a144bd0 = 0x10000;
  _DAT_5a144bdc = 0x800;
  _DAT_5a144be0 = 0x800;
  _DAT_5a144be4 = 0;
  _DAT_5a144be8 = 0;
  _DAT_5a144bec = 0;
  _DAT_5a144bf0 = 0;
  _DAT_5a144bf4 = 0x2000;
  _DAT_5a144bf8 = 0x800;
  _DAT_5a144bfc = 0x10;
  _DAT_5a144c20 = 8;
  _DAT_5a144c24 = 8;
  _DAT_5a144c2c = 6;
                    /* WARNING: Read-only address (ram,0x5a144c04) is written */
                    /* WARNING: Read-only address (ram,0x5a144c08) is written */
                    /* WARNING: Read-only address (ram,0x5a144c0c) is written */
  _DAT_5a144c00 = _DAT_5a140230;
  _UNK_5a144c04 = _UNK_5a140234;
  _UNK_5a144c08 = _UNK_5a140238;
  _UNK_5a144c0c = _UNK_5a14023c;
  _DAT_5a144c10 = 0;
  _DAT_5a144c14 = 0xff;
  _DAT_5a144c18 = 0x80008;
  _DAT_5a144c1c = 0xfeffff;
  _DAT_5a144c28 = 0x49800000;
  _DAT_5a144c2e = 4;
  _DAT_5a144c30 = 0x3f;
  _DAT_5a144c34 = 0;
  _DAT_5a144c22 = _DAT_5a144c20;
  func_0x5a1d25cc(&DAT_5a144c36,0,0x162);
  _DAT_5a144db8 = 1;
  _DAT_5a144d98 = 0;
  _DAT_5a144da0 = 0;
  _DAT_5a144d9c = 0;
  _DAT_5a144da4 = 0;
  _DAT_5a144da8 = 0;
  _DAT_5a144dac = 0;
  _DAT_5a144db0 = 0;
  _DAT_5a144db4 = 0;
  func_0x5a1d25cc(&DAT_5a144dbc,0,0x274);
  _DAT_5a145050 = 1;
  _DAT_5a145030 = 0;
  _DAT_5a145034 = 0;
  _DAT_5a145038 = 0;
  _DAT_5a14503c = 0;
  _DAT_5a145040 = 0;
  _DAT_5a145044 = 0;
  _DAT_5a145048 = 0;
  _DAT_5a14504c = 0;
  func_0x5a1d25cc(&DAT_5a145054,0,0x274);
  _DAT_5a1452c8 = 0;
  _DAT_5a1452cc = 0;
  _DAT_5a1452d0 = 0;
  _DAT_5a1452d4 = 0;
  DAT_5a1452d8 = DAT_5a13d170;
  DAT_5a1452dc = DAT_5a13d174;
  DAT_5a1452e0 = DAT_5a13d178;
  DAT_5a1452e4 = DAT_5a13d17c;
  DAT_5a1452e8 = 0;
  DAT_5a1452e9 = 1;
  _DAT_5a1452ec = &DAT_5a13f1c0;
  _DAT_5a1452f0 = &DAT_5a13f1d4;
  _DAT_5a1452f4 = &DAT_5a13f1e8;
  _DAT_5a1452f8 = 2;
  _DAT_5a1452fc = 0xbbef1;
  _DAT_5a145300 = 8;
  _DAT_5a145318 = 8;
  _DAT_5a145328 = 0xff;
  _DAT_5a14532c = 0x1fff;
  _DAT_5a145330 = 0x1fff;
  _DAT_5a145334 = 0xff;
  _DAT_5a145340 = 0x703073f;
  _DAT_5a145378 = 0x703073f;
  _DAT_5a145384 = 0;
  _DAT_5a145388 = 0;
  _DAT_5a145394 = 0;
  _DAT_5a145304 = 1;
  _DAT_5a145308 = 1;
  _DAT_5a145314 = 1;
  _DAT_5a1453a4 = 0x800;
  _DAT_5a1453a8 = 0x800;
  _DAT_5a1453c0 = 0x800;
  _DAT_5a145324 = 0x3361b1;
  _DAT_5a14535c = 0x3361b1;
  _DAT_5a145348 = 0x1f;
  _DAT_5a145380 = 0x1f;
  _DAT_5a1453e8 = 8;
  _DAT_5a1453ec = 8;
  _DAT_5a145364 = 0x1fff;
  _DAT_5a145368 = 0x1fff;
  _DAT_5a145344 = 0xcf;
  _DAT_5a14537c = 0xcf;
  _DAT_5a1453f4 = 6;
  _DAT_5a14530c = 0x10;
  _DAT_5a145310 = 0xf;
  _DAT_5a14531c = 0x38;
  _DAT_5a145320 = 3;
  _DAT_5a145338 = 0xc528a;
  _DAT_5a14533c = 0xcdd;
  _DAT_5a14534c = 0;
  _DAT_5a145350 = 0;
  _DAT_5a145354 = 0x38;
  _DAT_5a145358 = 0x73;
  _DAT_5a145360 = 0xff;
  _DAT_5a14536c = 0xff;
  _DAT_5a145370 = 0xc528a;
  _DAT_5a145374 = 0xcdd;
  _DAT_5a14538c = 0xd00;
  _DAT_5a145390 = 0x600;
  _DAT_5a145398 = 0x10000;
  _DAT_5a14539c = 1;
  _DAT_5a1453a0 = 1;
  _DAT_5a1453ac = 0;
  _DAT_5a1453b0 = 0;
  _DAT_5a1453b4 = 0;
  _DAT_5a1453b8 = 0;
  _DAT_5a1453bc = 0x2000;
  _DAT_5a1453c4 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1453cc) is written */
                    /* WARNING: Read-only address (ram,0x5a1453d0) is written */
                    /* WARNING: Read-only address (ram,0x5a1453d4) is written */
  _DAT_5a1453c8 = _DAT_5a140230;
  _UNK_5a1453cc = _UNK_5a140234;
  _UNK_5a1453d0 = _UNK_5a140238;
  _UNK_5a1453d4 = _UNK_5a14023c;
  _DAT_5a1453d8 = 0;
  _DAT_5a1453dc = 0xff;
  _DAT_5a1453e0 = 0x80008;
  _DAT_5a1453e4 = 0xfeffff;
  _DAT_5a1453f0 = 0x49800000;
  _DAT_5a1453f6 = 4;
  _DAT_5a1453f8 = 0x3f;
  DAT_5a1453fc = 1;
  DAT_5a1453fd = 1;
  _DAT_5a1453ea = _DAT_5a1453e8;
  func_0x5a1d25cc(&DAT_5a1453fe,0,0x162);
  return;
}



/* ===== 5a178db9  FUN_5a178db9  size=2707 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a178db9(void)

{
  DAT_5a145560 = DAT_5a13d130;
  DAT_5a145564 = DAT_5a13d134;
  DAT_5a145568 = DAT_5a13d138;
  DAT_5a14556c = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a145696,0,0x162);
  DAT_5a1457f8 = DAT_5a13d140;
  DAT_5a1457fc = DAT_5a13d144;
  DAT_5a145800 = DAT_5a13d148;
  DAT_5a145804 = DAT_5a13d14c;
  DAT_5a145808 = DAT_5a13d140;
  DAT_5a14580c = DAT_5a13d144;
  DAT_5a145810 = DAT_5a13d148;
  DAT_5a145814 = DAT_5a13d14c;
  DAT_5a145818 = 1;
  _DAT_5a145830 = 8;
  _DAT_5a145834 = 1;
  _DAT_5a145838 = 1;
  _DAT_5a145844 = 1;
  _DAT_5a145848 = 8;
  _DAT_5a145858 = 0xff;
  _DAT_5a145860 = 0x7ff;
  _DAT_5a145864 = 0xff;
  _DAT_5a14586c = 0xcdd;
  _DAT_5a145898 = 0x7ff;
  _DAT_5a1458a4 = 0xcdd;
  DAT_5a145819 = 0;
  _DAT_5a14581c = &DAT_5a13f0f0;
  _DAT_5a145820 = &DAT_5a13f100;
  _DAT_5a145824 = &DAT_5a13f114;
  _DAT_5a145828 = 2;
  _DAT_5a14582c = 0xad51;
  _DAT_5a14583c = 0x10;
  _DAT_5a145840 = 7;
  _DAT_5a14584c = 0x38;
  _DAT_5a145850 = 3;
  _DAT_5a145854 = 0x2361b1;
  _DAT_5a14585c = 0x1fff;
  _DAT_5a145868 = 0xc528a;
  _DAT_5a145870 = 0x303033f;
  _DAT_5a145874 = 0xcf;
  _DAT_5a145878 = 0x1f;
  _DAT_5a14587c = 0;
  _DAT_5a145880 = 0;
  _DAT_5a145884 = 0x38;
  _DAT_5a145888 = 0x73;
  _DAT_5a14588c = 0x2361b1;
  _DAT_5a145890 = 0xff;
  _DAT_5a145894 = 0x1fff;
  _DAT_5a14589c = 0xff;
  _DAT_5a1458a0 = 0xc528a;
  _DAT_5a1458a8 = 0x303033f;
  _DAT_5a1458ac = 0xcf;
  _DAT_5a1458b0 = 0x1f;
  _DAT_5a1458b4 = 0;
  _DAT_5a1458b8 = 0;
  _DAT_5a1458cc = 1;
  _DAT_5a1458d0 = 1;
  _DAT_5a1458d4 = 0x800;
  _DAT_5a1458d8 = 0x800;
  _DAT_5a1458f0 = 0x800;
  _DAT_5a145918 = 8;
  _DAT_5a14591c = 8;
  _DAT_5a145924 = 6;
  _DAT_5a1458bc = 0xd00;
  _DAT_5a1458c0 = 0x600;
  _DAT_5a1458c4 = 0;
  _DAT_5a1458c8 = 0x10000;
  _DAT_5a1458dc = 0;
  _DAT_5a1458e0 = 0;
  _DAT_5a1458e4 = 0;
  _DAT_5a1458e8 = 0;
  _DAT_5a1458ec = 0x2000;
  _DAT_5a1458f4 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1458fc) is written */
                    /* WARNING: Read-only address (ram,0x5a145900) is written */
                    /* WARNING: Read-only address (ram,0x5a145904) is written */
  _DAT_5a1458f8 = _DAT_5a140230;
  _UNK_5a1458fc = _UNK_5a140234;
  _UNK_5a145900 = _UNK_5a140238;
  _UNK_5a145904 = _UNK_5a14023c;
  _DAT_5a145908 = 0;
  _DAT_5a14590c = 0xff;
  _DAT_5a145910 = 0x80008;
  _DAT_5a145914 = 0xfeffff;
  _DAT_5a145920 = 0x49800000;
  _DAT_5a145926 = 4;
  _DAT_5a145928 = 0x3f;
  _DAT_5a14592c = 0;
  _DAT_5a14591a = _DAT_5a145918;
  func_0x5a1d25cc(&DAT_5a14592e,0,0x162);
  DAT_5a145a90 = DAT_5a13d150;
  DAT_5a145a94 = DAT_5a13d154;
  DAT_5a145a98 = DAT_5a13d158;
  DAT_5a145a9c = DAT_5a13d15c;
  DAT_5a145aa0 = DAT_5a13d150;
  DAT_5a145aa4 = DAT_5a13d154;
  DAT_5a145aa8 = DAT_5a13d158;
  DAT_5a145aac = DAT_5a13d15c;
  _DAT_5a145ac8 = 8;
  _DAT_5a145ae0 = 8;
  _DAT_5a145acc = 1;
  _DAT_5a145ad0 = 1;
  _DAT_5a145adc = 1;
  _DAT_5a145ab0 = 0;
  _DAT_5a145ab4 = &DAT_5a13f134;
  _DAT_5a145ab8 = &DAT_5a13f144;
  _DAT_5a145abc = &DAT_5a13f154;
  _DAT_5a145ac0 = 2;
  _DAT_5a145ac4 = 0xabef1;
  _DAT_5a145ad4 = 0x10;
  _DAT_5a145ad8 = 0xf;
  _DAT_5a145ae4 = 0x38;
  _DAT_5a145ae8 = 3;
  _DAT_5a145aec = 0x3361b1;
  _DAT_5a145af0 = 0xff;
  _DAT_5a145af4 = 0x1fff;
  _DAT_5a145af8 = 0x1fff;
  _DAT_5a145b08 = 0x703073f;
  _DAT_5a145b40 = 0x703073f;
  _DAT_5a145afc = 0xff;
  _DAT_5a145b64 = 1;
  _DAT_5a145b68 = 1;
  _DAT_5a145b6c = 0x800;
  _DAT_5a145b70 = 0x800;
  _DAT_5a145b88 = 0x800;
  _DAT_5a145bb0 = 8;
  _DAT_5a145bb4 = 8;
  _DAT_5a145bbc = 6;
  _DAT_5a145b24 = 0x3361b1;
  _DAT_5a145b04 = 0x1cdd;
  _DAT_5a145b3c = 0x1cdd;
  _DAT_5a145b2c = 0x1fff;
  _DAT_5a145b30 = 0x1fff;
  _DAT_5a145b00 = 0xc528a;
  _DAT_5a145b0c = 0xcf;
  _DAT_5a145b10 = 0x1f;
  _DAT_5a145b14 = 0;
  _DAT_5a145b18 = 0;
  _DAT_5a145b1c = 0x38;
  _DAT_5a145b20 = 0x73;
  _DAT_5a145b28 = 0xff;
  _DAT_5a145b34 = 0xff;
  _DAT_5a145b38 = 0xc528a;
  _DAT_5a145b44 = 0xcf;
  _DAT_5a145b48 = 0x1f;
  _DAT_5a145b4c = 0;
  _DAT_5a145b50 = 0;
  _DAT_5a145b54 = 0xd00;
  _DAT_5a145b58 = 0x700;
  _DAT_5a145b5c = 0;
  _DAT_5a145b60 = 0x10000;
  _DAT_5a145b74 = 0;
  _DAT_5a145b78 = 0;
  _DAT_5a145b7c = 0;
  _DAT_5a145b80 = 0;
  _DAT_5a145b84 = 0x2000;
  _DAT_5a145b8c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a145b94) is written */
                    /* WARNING: Read-only address (ram,0x5a145b98) is written */
                    /* WARNING: Read-only address (ram,0x5a145b9c) is written */
  _DAT_5a145b90 = _DAT_5a140230;
  _UNK_5a145b94 = _UNK_5a140234;
  _UNK_5a145b98 = _UNK_5a140238;
  _UNK_5a145b9c = _UNK_5a14023c;
  _DAT_5a145ba0 = 0;
  _DAT_5a145ba4 = 0xff;
  _DAT_5a145ba8 = 0x80008;
  _DAT_5a145bac = 0xfeffff;
  _DAT_5a145bb8 = 0x49800000;
  _DAT_5a145bbe = 4;
  _DAT_5a145bc0 = 0x3f;
  _DAT_5a145bc4 = 0;
  _DAT_5a145bb2 = _DAT_5a145bb0;
  func_0x5a1d25cc(&DAT_5a145bc6,0,0x162);
  DAT_5a145d28 = DAT_5a13d160;
  DAT_5a145d2c = DAT_5a13d164;
  DAT_5a145d30 = DAT_5a13d168;
  DAT_5a145d34 = DAT_5a13d16c;
  _DAT_5a145d3c = 0;
  _DAT_5a145d38 = 0;
  DAT_5a145d48 = 1;
  _DAT_5a145d64 = 1;
  _DAT_5a145d68 = 1;
  _DAT_5a145d74 = 1;
  _DAT_5a145d40 = 0;
  _DAT_5a145d44 = 0;
  DAT_5a145d49 = 0;
  _DAT_5a145d88 = 0xff;
  _DAT_5a145d94 = 0xff;
  _DAT_5a145d60 = 8;
  _DAT_5a145d78 = 8;
  _DAT_5a145da0 = 0x303033f;
  _DAT_5a145dd8 = 0x303033f;
  _DAT_5a145d9c = 0xcdd;
  _DAT_5a145dd4 = 0xcdd;
  _DAT_5a145d84 = 0x2361b1;
  _DAT_5a145dbc = 0x2361b1;
  _DAT_5a145dfc = 1;
  _DAT_5a145e00 = 1;
  _DAT_5a145d4c = &DAT_5a13f17c;
  _DAT_5a145d50 = &DAT_5a13f18c;
  _DAT_5a145d54 = &DAT_5a13f1a0;
  _DAT_5a145d58 = 2;
  _DAT_5a145d5c = 0xad51;
  _DAT_5a145d6c = 0x10;
  _DAT_5a145d70 = 7;
  _DAT_5a145d7c = 0x38;
  _DAT_5a145d80 = 3;
  _DAT_5a145d8c = 0x1fff;
  _DAT_5a145d90 = 0x7ff;
  _DAT_5a145d98 = 0xc528a;
  _DAT_5a145da4 = 0xcf;
  _DAT_5a145da8 = 0x1f;
  _DAT_5a145dac = 0;
  _DAT_5a145db0 = 0;
  _DAT_5a145db4 = 0x38;
  _DAT_5a145db8 = 0x73;
  _DAT_5a145dc0 = 0xff;
  _DAT_5a145dc4 = 0x1fff;
  _DAT_5a145dc8 = 0x7ff;
  _DAT_5a145dcc = 0xff;
  _DAT_5a145dd0 = 0xc528a;
  _DAT_5a145ddc = 0xcf;
  _DAT_5a145de0 = 0x1f;
  _DAT_5a145de4 = 0;
  _DAT_5a145de8 = 0;
  _DAT_5a145dec = 0xd00;
  _DAT_5a145df0 = 0x600;
  _DAT_5a145df4 = 0;
  _DAT_5a145df8 = 0x10000;
  _DAT_5a145e04 = 0x800;
  _DAT_5a145e08 = 0x800;
  _DAT_5a145e0c = 0;
  _DAT_5a145e10 = 0;
  _DAT_5a145e14 = 0;
  _DAT_5a145e18 = 0;
  _DAT_5a145e1c = 0x2000;
  _DAT_5a145e20 = 0x800;
  _DAT_5a145e24 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a145e2c) is written */
                    /* WARNING: Read-only address (ram,0x5a145e30) is written */
                    /* WARNING: Read-only address (ram,0x5a145e34) is written */
  _DAT_5a145e28 = _DAT_5a140230;
  _UNK_5a145e2c = _UNK_5a140234;
  _UNK_5a145e30 = _UNK_5a140238;
  _UNK_5a145e34 = _UNK_5a14023c;
  _DAT_5a145e38 = 0;
  _DAT_5a145e3c = 0xff;
  _DAT_5a145e48 = 8;
  _DAT_5a145e4c = 8;
  _DAT_5a145e54 = 6;
  _DAT_5a145e40 = 0x80008;
  _DAT_5a145e44 = 0xfeffff;
  _DAT_5a145e50 = 0x49800000;
  _DAT_5a145e56 = 4;
  _DAT_5a145e58 = 0x3f;
  _DAT_5a145e5c = 0;
  _DAT_5a145e4a = _DAT_5a145e48;
  func_0x5a1d25cc(&DAT_5a145e5e,0,0x162);
  _DAT_5a145fe0 = 1;
  _DAT_5a145fc0 = 0;
  _DAT_5a145fc8 = 0;
  _DAT_5a145fc4 = 0;
  _DAT_5a145fcc = 0;
  _DAT_5a145fd0 = 0;
  _DAT_5a145fd4 = 0;
  _DAT_5a145fd8 = 0;
  _DAT_5a145fdc = 0;
  func_0x5a1d25cc(&DAT_5a145fe4,0,0x274);
  _DAT_5a146278 = 1;
  _DAT_5a146258 = 0;
  _DAT_5a14625c = 0;
  _DAT_5a146260 = 0;
  _DAT_5a146264 = 0;
  _DAT_5a146268 = 0;
  _DAT_5a14626c = 0;
  _DAT_5a146270 = 0;
  _DAT_5a146274 = 0;
  func_0x5a1d25cc(&DAT_5a14627c,0,0x274);
  _DAT_5a1464f0 = 0;
  _DAT_5a1464f8 = 0;
  _DAT_5a1464f4 = 0;
  _DAT_5a1464fc = 0;
  DAT_5a146500 = DAT_5a13d170;
  DAT_5a146504 = DAT_5a13d174;
  DAT_5a146508 = DAT_5a13d178;
  DAT_5a14650c = DAT_5a13d17c;
  DAT_5a146510 = 0;
  DAT_5a146511 = 1;
  _DAT_5a146514 = &DAT_5a13f1c0;
  _DAT_5a146518 = &DAT_5a13f1d4;
  _DAT_5a14651c = &DAT_5a13f1e8;
  _DAT_5a146520 = 2;
  _DAT_5a146524 = 0xbbef1;
  _DAT_5a146528 = 8;
  _DAT_5a14652c = 1;
  _DAT_5a146530 = 1;
  _DAT_5a146534 = 0x10;
  _DAT_5a146538 = 0xf;
  _DAT_5a14653c = 1;
  _DAT_5a146554 = 0x1fff;
  _DAT_5a146558 = 0x1fff;
  _DAT_5a146540 = 8;
  _DAT_5a146568 = 0x703073f;
  _DAT_5a1465a0 = 0x703073f;
  _DAT_5a146550 = 0xff;
  _DAT_5a14655c = 0xff;
  _DAT_5a146564 = 0x1cdd;
  _DAT_5a14659c = 0x1cdd;
  _DAT_5a14654c = 0x3361b1;
  _DAT_5a1465c4 = 1;
  _DAT_5a1465c8 = 1;
  _DAT_5a1465cc = 0x800;
  _DAT_5a1465d0 = 0x800;
  _DAT_5a1465e8 = 0x800;
  _DAT_5a146610 = 8;
  _DAT_5a146614 = 8;
  _DAT_5a146584 = 0x3361b1;
  _DAT_5a14661c = 6;
  _DAT_5a14658c = 0x1fff;
  _DAT_5a146590 = 0x1fff;
  _DAT_5a146544 = 0x38;
  _DAT_5a146548 = 3;
  _DAT_5a146560 = 0xc528a;
  _DAT_5a14656c = 0xcf;
  _DAT_5a146570 = 0x1f;
  _DAT_5a146574 = 0;
  _DAT_5a146578 = 0;
  _DAT_5a14657c = 0x38;
  _DAT_5a146580 = 0x73;
  _DAT_5a146588 = 0xff;
  _DAT_5a146594 = 0xff;
  _DAT_5a146598 = 0xc528a;
  _DAT_5a1465a4 = 0xcf;
  _DAT_5a1465a8 = 0x1f;
  _DAT_5a1465ac = 0;
  _DAT_5a1465b0 = 0;
  _DAT_5a1465b4 = 0xd00;
  _DAT_5a1465b8 = 0x700;
  _DAT_5a1465bc = 0;
  _DAT_5a1465c0 = 0x10000;
  _DAT_5a1465d4 = 0;
  _DAT_5a1465d8 = 0;
  _DAT_5a1465dc = 0;
  _DAT_5a1465e0 = 0;
  _DAT_5a1465e4 = 0x2000;
  _DAT_5a1465ec = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1465f4) is written */
                    /* WARNING: Read-only address (ram,0x5a1465f8) is written */
                    /* WARNING: Read-only address (ram,0x5a1465fc) is written */
  _DAT_5a1465f0 = _DAT_5a140230;
  _UNK_5a1465f4 = _UNK_5a140234;
  _UNK_5a1465f8 = _UNK_5a140238;
  _UNK_5a1465fc = _UNK_5a14023c;
  _DAT_5a146600 = 0;
  _DAT_5a146604 = 0xff;
  _DAT_5a146608 = 0x80008;
  _DAT_5a14660c = 0xfeffff;
  _DAT_5a146618 = 0x49800000;
  _DAT_5a14661e = 4;
  _DAT_5a146620 = 0x3f;
  _DAT_5a146624 = 0;
  _DAT_5a146612 = _DAT_5a146610;
  func_0x5a1d25cc(&DAT_5a146626,0,0x162);
  return;
}



/* ===== 5a17984c  FUN_5a17984c  size=2699 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17984c(void)

{
  DAT_5a146788 = DAT_5a13d130;
  DAT_5a14678c = DAT_5a13d134;
  DAT_5a146790 = DAT_5a13d138;
  DAT_5a146794 = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a1468be,0,0x162);
  DAT_5a146a20 = DAT_5a13d140;
  DAT_5a146a24 = DAT_5a13d144;
  DAT_5a146a28 = DAT_5a13d148;
  DAT_5a146a2c = DAT_5a13d14c;
  DAT_5a146a30 = DAT_5a13d140;
  DAT_5a146a34 = DAT_5a13d144;
  DAT_5a146a38 = DAT_5a13d148;
  DAT_5a146a3c = DAT_5a13d14c;
  DAT_5a146a40 = 1;
  _DAT_5a146a5c = 1;
  _DAT_5a146a60 = 1;
  _DAT_5a146a6c = 1;
  _DAT_5a146a58 = 8;
  _DAT_5a146a70 = 8;
  _DAT_5a146a7c = 0x2361b1;
  _DAT_5a146a80 = 0xff;
  _DAT_5a146a8c = 0xff;
  _DAT_5a146ab4 = 0x2361b1;
  _DAT_5a146a94 = 0xcdd;
  _DAT_5a146acc = 0xcdd;
  DAT_5a146a41 = 0;
  _DAT_5a146a44 = &DAT_5a13f0f0;
  _DAT_5a146a48 = &DAT_5a13f100;
  _DAT_5a146a4c = &DAT_5a13f114;
  _DAT_5a146a50 = 2;
  _DAT_5a146a54 = 0xad51;
  _DAT_5a146a64 = 0x10;
  _DAT_5a146a68 = 7;
  _DAT_5a146a74 = 0x38;
  _DAT_5a146a78 = 3;
  _DAT_5a146a84 = 0x1fff;
  _DAT_5a146a88 = 0x7ff;
  _DAT_5a146a90 = 0xc528a;
  _DAT_5a146a98 = 0x303033f;
  _DAT_5a146a9c = 0xcf;
  _DAT_5a146aa0 = 0x1f;
  _DAT_5a146aa4 = 0;
  _DAT_5a146aa8 = 0;
  _DAT_5a146aac = 0x38;
  _DAT_5a146ab0 = 0x73;
  _DAT_5a146ab8 = 0xff;
  _DAT_5a146abc = 0x1fff;
  _DAT_5a146ac0 = 0x7ff;
  _DAT_5a146ac4 = 0xff;
  _DAT_5a146ac8 = 0xc528a;
  _DAT_5a146ad0 = 0x303033f;
  _DAT_5a146ad4 = 0xcf;
  _DAT_5a146ad8 = 0x1f;
  _DAT_5a146adc = 0;
  _DAT_5a146af4 = 1;
  _DAT_5a146af8 = 1;
  _DAT_5a146afc = 0x800;
  _DAT_5a146b00 = 0x800;
  _DAT_5a146b18 = 0x800;
  _DAT_5a146b40 = 8;
  _DAT_5a146b44 = 8;
  _DAT_5a146b4c = 6;
  _DAT_5a146ae0 = 0;
  _DAT_5a146ae4 = 0xd00;
  _DAT_5a146ae8 = 0x600;
  _DAT_5a146aec = 0;
  _DAT_5a146af0 = 0x10000;
  _DAT_5a146b04 = 0;
  _DAT_5a146b08 = 0;
  _DAT_5a146b0c = 0;
  _DAT_5a146b10 = 0;
  _DAT_5a146b14 = 0x2000;
  _DAT_5a146b1c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a146b24) is written */
                    /* WARNING: Read-only address (ram,0x5a146b28) is written */
                    /* WARNING: Read-only address (ram,0x5a146b2c) is written */
  _DAT_5a146b20 = _DAT_5a140230;
  _UNK_5a146b24 = _UNK_5a140234;
  _UNK_5a146b28 = _UNK_5a140238;
  _UNK_5a146b2c = _UNK_5a14023c;
  _DAT_5a146b30 = 0;
  _DAT_5a146b34 = 0xff;
  _DAT_5a146b38 = 0x80008;
  _DAT_5a146b3c = 0xfeffff;
  _DAT_5a146b48 = 0x49800000;
  _DAT_5a146b4e = 4;
  _DAT_5a146b50 = 0x3f;
  _DAT_5a146b54 = 0;
  _DAT_5a146b42 = _DAT_5a146b40;
  func_0x5a1d25cc(&DAT_5a146b56,0,0x162);
  DAT_5a146cb8 = DAT_5a13d150;
  DAT_5a146cbc = DAT_5a13d154;
  DAT_5a146cc0 = DAT_5a13d158;
  DAT_5a146cc4 = DAT_5a13d15c;
  DAT_5a146cc8 = DAT_5a13d150;
  DAT_5a146ccc = DAT_5a13d154;
  DAT_5a146cd0 = DAT_5a13d158;
  DAT_5a146cd4 = DAT_5a13d15c;
  _DAT_5a146cf0 = 8;
  _DAT_5a146d08 = 8;
  _DAT_5a146cf4 = 1;
  _DAT_5a146cf8 = 1;
  _DAT_5a146d04 = 1;
  _DAT_5a146cd8 = 0;
  _DAT_5a146cdc = &DAT_5a13f134;
  _DAT_5a146ce0 = &DAT_5a13f144;
  _DAT_5a146ce4 = &DAT_5a13f154;
  _DAT_5a146ce8 = 2;
  _DAT_5a146cec = 0xabef1;
  _DAT_5a146cfc = 0x10;
  _DAT_5a146d00 = 0xf;
  _DAT_5a146d0c = 0x38;
  _DAT_5a146d10 = 3;
  _DAT_5a146d14 = 0x3361b1;
  _DAT_5a146d18 = 0xff;
  _DAT_5a146d1c = 0x1fff;
  _DAT_5a146d20 = 0x1fff;
  _DAT_5a146d30 = 0x703073f;
  _DAT_5a146d68 = 0x703073f;
  _DAT_5a146d24 = 0xff;
  _DAT_5a146d8c = 1;
  _DAT_5a146d90 = 1;
  _DAT_5a146d94 = 0x800;
  _DAT_5a146d98 = 0x800;
  _DAT_5a146db0 = 0x800;
  _DAT_5a146dd8 = 8;
  _DAT_5a146ddc = 8;
  _DAT_5a146de4 = 6;
  _DAT_5a146d4c = 0x3361b1;
  _DAT_5a146d2c = 0x1cdd;
  _DAT_5a146d64 = 0x1cdd;
  _DAT_5a146d54 = 0x1fff;
  _DAT_5a146d58 = 0x1fff;
  _DAT_5a146d28 = 0xc528a;
  _DAT_5a146d34 = 0xcf;
  _DAT_5a146d38 = 0x1f;
  _DAT_5a146d3c = 0;
  _DAT_5a146d40 = 0;
  _DAT_5a146d44 = 0x38;
  _DAT_5a146d48 = 0x73;
  _DAT_5a146d50 = 0xff;
  _DAT_5a146d5c = 0xff;
  _DAT_5a146d60 = 0xc528a;
  _DAT_5a146d6c = 0xcf;
  _DAT_5a146d70 = 0x1f;
  _DAT_5a146d74 = 0;
  _DAT_5a146d78 = 0;
  _DAT_5a146d7c = 0xd00;
  _DAT_5a146d80 = 0x600;
  _DAT_5a146d84 = 0;
  _DAT_5a146d88 = 0x10000;
  _DAT_5a146d9c = 0;
  _DAT_5a146da0 = 0;
  _DAT_5a146da4 = 0;
  _DAT_5a146da8 = 0;
  _DAT_5a146dac = 0x2000;
  _DAT_5a146db4 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a146dbc) is written */
                    /* WARNING: Read-only address (ram,0x5a146dc0) is written */
                    /* WARNING: Read-only address (ram,0x5a146dc4) is written */
  _DAT_5a146db8 = _DAT_5a140230;
  _UNK_5a146dbc = _UNK_5a140234;
  _UNK_5a146dc0 = _UNK_5a140238;
  _UNK_5a146dc4 = _UNK_5a14023c;
  _DAT_5a146dc8 = 0;
  _DAT_5a146dcc = 0xff;
  _DAT_5a146dd0 = 0x80008;
  _DAT_5a146dd4 = 0xfeffff;
  _DAT_5a146de0 = 0x49800000;
  _DAT_5a146de6 = 4;
  _DAT_5a146de8 = 0x3f;
  _DAT_5a146dec = 0;
  _DAT_5a146dda = _DAT_5a146dd8;
  func_0x5a1d25cc(&DAT_5a146dee,0,0x162);
  DAT_5a146f50 = DAT_5a13d160;
  DAT_5a146f54 = DAT_5a13d164;
  DAT_5a146f58 = DAT_5a13d168;
  DAT_5a146f5c = DAT_5a13d16c;
  _DAT_5a146f64 = 0;
  _DAT_5a146f60 = 0;
  DAT_5a146f70 = 1;
  _DAT_5a146f8c = 1;
  _DAT_5a146f90 = 1;
  _DAT_5a146f9c = 1;
  _DAT_5a146f68 = 0;
  _DAT_5a146f6c = 0;
  DAT_5a146f71 = 0;
  _DAT_5a146fb0 = 0xff;
  _DAT_5a146fbc = 0xff;
  _DAT_5a146f88 = 8;
  _DAT_5a146fa0 = 8;
  _DAT_5a146fc8 = 0x303033f;
  _DAT_5a147000 = 0x303033f;
  _DAT_5a146fc4 = 0xcdd;
  _DAT_5a146ffc = 0xcdd;
  _DAT_5a146f98 = 7;
  _DAT_5a146fac = 0x2361b1;
  _DAT_5a146fe4 = 0x2361b1;
  _DAT_5a147024 = 1;
  _DAT_5a147028 = 1;
  _DAT_5a146f74 = &DAT_5a13f17c;
  _DAT_5a146f78 = &DAT_5a13f18c;
  _DAT_5a146f7c = &DAT_5a13f1a0;
  _DAT_5a146f80 = 2;
  _DAT_5a146f84 = 0xad51;
  _DAT_5a146f94 = 0x10;
  _DAT_5a146fa4 = 0x38;
  _DAT_5a146fa8 = 3;
  _DAT_5a146fb4 = 0x1fff;
  _DAT_5a146fb8 = 0x7ff;
  _DAT_5a146fc0 = 0xc528a;
  _DAT_5a146fcc = 0xcf;
  _DAT_5a146fd0 = 0x1f;
  _DAT_5a146fd4 = 0;
  _DAT_5a146fd8 = 0;
  _DAT_5a146fdc = 0x38;
  _DAT_5a146fe0 = 0x73;
  _DAT_5a146fe8 = 0xff;
  _DAT_5a146fec = 0x1fff;
  _DAT_5a146ff0 = 0x7ff;
  _DAT_5a146ff4 = 0xff;
  _DAT_5a146ff8 = 0xc528a;
  _DAT_5a147004 = 0xcf;
  _DAT_5a147008 = 0x1f;
  _DAT_5a14700c = 0;
  _DAT_5a147010 = 0;
  _DAT_5a147014 = 0xd00;
  _DAT_5a147018 = 0x600;
  _DAT_5a14701c = 0;
  _DAT_5a147020 = 0x10000;
  _DAT_5a14702c = 0x800;
  _DAT_5a147030 = 0x800;
  _DAT_5a147034 = 0;
  _DAT_5a147038 = 0;
  _DAT_5a14703c = 0;
  _DAT_5a147040 = 0;
  _DAT_5a147044 = 0x2000;
  _DAT_5a147048 = 0x800;
  _DAT_5a14704c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a147054) is written */
                    /* WARNING: Read-only address (ram,0x5a147058) is written */
                    /* WARNING: Read-only address (ram,0x5a14705c) is written */
  _DAT_5a147050 = _DAT_5a140230;
  _UNK_5a147054 = _UNK_5a140234;
  _UNK_5a147058 = _UNK_5a140238;
  _UNK_5a14705c = _UNK_5a14023c;
  _DAT_5a147060 = 0;
  _DAT_5a147070 = 8;
  _DAT_5a147074 = 8;
  _DAT_5a14707c = 6;
  _DAT_5a147064 = 0xff;
  _DAT_5a147068 = 0x80008;
  _DAT_5a14706c = 0xfeffff;
  _DAT_5a147078 = 0x49800000;
  _DAT_5a14707e = 4;
  _DAT_5a147080 = 0x3f;
  _DAT_5a147084 = 0;
  _DAT_5a147072 = _DAT_5a147070;
  func_0x5a1d25cc(&DAT_5a147086,0,0x162);
  _DAT_5a147208 = 1;
  _DAT_5a1471e8 = 0;
  _DAT_5a1471f0 = 0;
  _DAT_5a1471ec = 0;
  _DAT_5a1471f4 = 0;
  _DAT_5a1471f8 = 0;
  _DAT_5a1471fc = 0;
  _DAT_5a147200 = 0;
  _DAT_5a147204 = 0;
  func_0x5a1d25cc(&DAT_5a14720c,0,0x274);
  _DAT_5a1474a0 = 1;
  _DAT_5a147480 = 0;
  _DAT_5a147484 = 0;
  _DAT_5a147488 = 0;
  _DAT_5a14748c = 0;
  _DAT_5a147490 = 0;
  _DAT_5a147494 = 0;
  _DAT_5a147498 = 0;
  _DAT_5a14749c = 0;
  func_0x5a1d25cc(&DAT_5a1474a4,0,0x274);
  _DAT_5a147718 = 0;
  _DAT_5a147720 = 0;
  _DAT_5a14771c = 0;
  _DAT_5a147724 = 0;
  DAT_5a147728 = DAT_5a13d170;
  DAT_5a14772c = DAT_5a13d174;
  DAT_5a147730 = DAT_5a13d178;
  DAT_5a147734 = DAT_5a13d17c;
  DAT_5a147738 = 0;
  DAT_5a147739 = 1;
  _DAT_5a14773c = &DAT_5a13f1c0;
  _DAT_5a147740 = &DAT_5a13f1d4;
  _DAT_5a147744 = &DAT_5a13f1e8;
  _DAT_5a147748 = 2;
  _DAT_5a14774c = 0xbbef1;
  _DAT_5a147750 = 8;
  _DAT_5a147754 = 1;
  _DAT_5a147758 = 1;
  _DAT_5a14775c = 0x10;
  _DAT_5a147764 = 1;
  _DAT_5a147768 = 8;
  _DAT_5a14777c = 0x1fff;
  _DAT_5a147780 = 0x1fff;
  _DAT_5a147790 = 0x703073f;
  _DAT_5a1477c8 = 0x703073f;
  _DAT_5a147778 = 0xff;
  _DAT_5a147784 = 0xff;
  _DAT_5a14778c = 0x1cdd;
  _DAT_5a1477c4 = 0x1cdd;
  _DAT_5a147774 = 0x3361b1;
  _DAT_5a1477ec = 1;
  _DAT_5a1477f0 = 1;
  _DAT_5a1477f4 = 0x800;
  _DAT_5a1477f8 = 0x800;
  _DAT_5a147810 = 0x800;
  _DAT_5a147838 = 8;
  _DAT_5a14783c = 8;
  _DAT_5a1477ac = 0x3361b1;
  _DAT_5a1477b4 = 0x1fff;
  _DAT_5a1477b8 = 0x1fff;
  _DAT_5a147844 = 6;
  _DAT_5a147760 = 0xf;
  _DAT_5a14776c = 0x38;
  _DAT_5a147770 = 3;
  _DAT_5a147788 = 0xc528a;
  _DAT_5a147794 = 0xcf;
  _DAT_5a147798 = 0x1f;
  _DAT_5a14779c = 0;
  _DAT_5a1477a0 = 0;
  _DAT_5a1477a4 = 0x38;
  _DAT_5a1477a8 = 0x73;
  _DAT_5a1477b0 = 0xff;
  _DAT_5a1477bc = 0xff;
  _DAT_5a1477c0 = 0xc528a;
  _DAT_5a1477cc = 0xcf;
  _DAT_5a1477d0 = 0x1f;
  _DAT_5a1477d4 = 0;
  _DAT_5a1477d8 = 0;
  _DAT_5a1477dc = 0xd00;
  _DAT_5a1477e0 = 0x600;
  _DAT_5a1477e4 = 0;
  _DAT_5a1477e8 = 0x10000;
  _DAT_5a1477fc = 0;
  _DAT_5a147800 = 0;
  _DAT_5a147804 = 0;
  _DAT_5a147808 = 0;
  _DAT_5a14780c = 0x2000;
  _DAT_5a147814 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a14781c) is written */
                    /* WARNING: Read-only address (ram,0x5a147820) is written */
                    /* WARNING: Read-only address (ram,0x5a147824) is written */
  _DAT_5a147818 = _DAT_5a140230;
  _UNK_5a14781c = _UNK_5a140234;
  _UNK_5a147820 = _UNK_5a140238;
  _UNK_5a147824 = _UNK_5a14023c;
  _DAT_5a147828 = 0;
  _DAT_5a14782c = 0xff;
  _DAT_5a147830 = 0x80008;
  _DAT_5a147834 = 0xfeffff;
  _DAT_5a147840 = 0x49800000;
  _DAT_5a147846 = 4;
  _DAT_5a147848 = 0x3f;
  _DAT_5a14784c = 0;
  _DAT_5a14783a = _DAT_5a147838;
  func_0x5a1d25cc(&DAT_5a14784e,0,0x162);
  return;
}



/* ===== 5a17a2d7  FUN_5a17a2d7  size=2722 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17a2d7(void)

{
  DAT_5a1479b0 = DAT_5a13d130;
  DAT_5a1479b4 = DAT_5a13d134;
  DAT_5a1479b8 = DAT_5a13d138;
  DAT_5a1479bc = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a147ae6,0,0x162);
  DAT_5a147c48 = DAT_5a13d140;
  DAT_5a147c4c = DAT_5a13d144;
  DAT_5a147c50 = DAT_5a13d148;
  DAT_5a147c54 = DAT_5a13d14c;
  DAT_5a147c58 = DAT_5a13d140;
  DAT_5a147c5c = DAT_5a13d144;
  DAT_5a147c60 = DAT_5a13d148;
  DAT_5a147c64 = DAT_5a13d14c;
  _DAT_5a147c80 = 8;
  _DAT_5a147c98 = 8;
  DAT_5a147c68 = 1;
  _DAT_5a147c84 = 1;
  _DAT_5a147c88 = 1;
  _DAT_5a147c94 = 1;
  _DAT_5a147ca4 = 0x2361b1;
  _DAT_5a147ca8 = 0xff;
  _DAT_5a147cb4 = 0xff;
  _DAT_5a147cdc = 0x2361b1;
  _DAT_5a147cbc = 0xcdd;
  _DAT_5a147cf4 = 0xcdd;
  DAT_5a147c69 = 0;
  _DAT_5a147c6c = &DAT_5a13f0f0;
  _DAT_5a147c70 = &DAT_5a13f100;
  _DAT_5a147c74 = &DAT_5a13f114;
  _DAT_5a147c78 = 2;
  _DAT_5a147c7c = 0xad51;
  _DAT_5a147c8c = 0x10;
  _DAT_5a147c90 = 7;
  _DAT_5a147c9c = 0x38;
  _DAT_5a147ca0 = 3;
  _DAT_5a147cac = 0x1fff;
  _DAT_5a147cb0 = 0x7ff;
  _DAT_5a147cb8 = 0xc528a;
  _DAT_5a147cc0 = 0x303033f;
  _DAT_5a147cc4 = 0xcf;
  _DAT_5a147cc8 = 0x1f;
  _DAT_5a147ccc = 0;
  _DAT_5a147cd0 = 0;
  _DAT_5a147cd4 = 0x38;
  _DAT_5a147cd8 = 0x73;
  _DAT_5a147ce0 = 0xff;
  _DAT_5a147ce4 = 0x1fff;
  _DAT_5a147ce8 = 0x7ff;
  _DAT_5a147cec = 0xff;
  _DAT_5a147cf0 = 0xc528a;
  _DAT_5a147cf8 = 0x303033f;
  _DAT_5a147cfc = 0xcf;
  _DAT_5a147d00 = 0x1f;
  _DAT_5a147d04 = 0;
  _DAT_5a147d1c = 1;
  _DAT_5a147d20 = 1;
  _DAT_5a147d24 = 0x800;
  _DAT_5a147d28 = 0x800;
  _DAT_5a147d40 = 0x800;
  _DAT_5a147d68 = 8;
  _DAT_5a147d6c = 8;
  _DAT_5a147d74 = 6;
  _DAT_5a147d08 = 0;
  _DAT_5a147d0c = 0xd00;
  _DAT_5a147d10 = 0x600;
  _DAT_5a147d14 = 0;
  _DAT_5a147d18 = 0x10000;
  _DAT_5a147d2c = 0;
  _DAT_5a147d30 = 0;
  _DAT_5a147d34 = 0;
  _DAT_5a147d38 = 0;
  _DAT_5a147d3c = 0x2000;
  _DAT_5a147d44 = 0x10;
                    /* WARNING: Read-only address (ram,0x5a147d4c) is written */
                    /* WARNING: Read-only address (ram,0x5a147d50) is written */
                    /* WARNING: Read-only address (ram,0x5a147d54) is written */
  _DAT_5a147d48 = _DAT_5a140230;
  _UNK_5a147d4c = _UNK_5a140234;
  _UNK_5a147d50 = _UNK_5a140238;
  _UNK_5a147d54 = _UNK_5a14023c;
  _DAT_5a147d58 = 0;
  _DAT_5a147d5c = 0xff;
  _DAT_5a147d60 = 0x80008;
  _DAT_5a147d64 = 0xfeffff;
  _DAT_5a147d70 = 0x49800000;
  _DAT_5a147d76 = 4;
  _DAT_5a147d78 = 0x3f;
  _DAT_5a147d7c = 0;
  _DAT_5a147d6a = _DAT_5a147d68;
  func_0x5a1d25cc(&DAT_5a147d7e,0,0x162);
  DAT_5a147ee0 = DAT_5a13d150;
  DAT_5a147ee4 = DAT_5a13d154;
  DAT_5a147ee8 = DAT_5a13d158;
  DAT_5a147eec = DAT_5a13d15c;
  DAT_5a147ef0 = DAT_5a13d150;
  DAT_5a147ef4 = DAT_5a13d154;
  DAT_5a147ef8 = DAT_5a13d158;
  DAT_5a147efc = DAT_5a13d15c;
  _DAT_5a147f1c = 1;
  _DAT_5a147f20 = 1;
  _DAT_5a147f2c = 1;
  _DAT_5a147f18 = 8;
  _DAT_5a147f30 = 8;
  _DAT_5a147f00 = 0;
  _DAT_5a147f04 = &DAT_5a13f134;
  _DAT_5a147f08 = &DAT_5a13f144;
  _DAT_5a147f0c = &DAT_5a13f154;
  _DAT_5a147f10 = 2;
  _DAT_5a147f14 = 0xabef1;
  _DAT_5a147f24 = 0x10;
  _DAT_5a147f28 = 0xf;
  _DAT_5a147f34 = 0x38;
  _DAT_5a147f38 = 3;
  _DAT_5a147f3c = 0x3361b1;
  _DAT_5a147f40 = 0xff;
  _DAT_5a147f44 = 0x1fff;
  _DAT_5a147f48 = 0x1fff;
  _DAT_5a147f58 = 0x703073f;
  _DAT_5a147f90 = 0x703073f;
  _DAT_5a147f9c = 0;
  _DAT_5a147fa0 = 0;
  _DAT_5a147fac = 0;
  _DAT_5a147fbc = 0x800;
  _DAT_5a147fc0 = 0x800;
  _DAT_5a147fd8 = 0x800;
  _DAT_5a148000 = 8;
  _DAT_5a148004 = 8;
  _DAT_5a147f4c = 0xff;
  _DAT_5a14800c = 6;
  _DAT_5a147f74 = 0x3361b1;
  _DAT_5a147f54 = 0x1cdd;
  _DAT_5a147f60 = 0x1f;
  _DAT_5a147f8c = 0x1cdd;
  _DAT_5a147f98 = 0x1f;
  _DAT_5a147f7c = 0x1fff;
  _DAT_5a147f80 = 0x1fff;
  _DAT_5a147f50 = 0xc528a;
  _DAT_5a147f5c = 0xcf;
  _DAT_5a147f64 = 0;
  _DAT_5a147f68 = 0;
  _DAT_5a147f6c = 0x38;
  _DAT_5a147f70 = 0x73;
  _DAT_5a147f78 = 0xff;
  _DAT_5a147f84 = 0xff;
  _DAT_5a147f88 = 0xc528a;
  _DAT_5a147f94 = 0xcf;
  _DAT_5a147fa4 = 0xd00;
  _DAT_5a147fa8 = 0x600;
  _DAT_5a147fb0 = 0x10000;
  _DAT_5a147fb4 = 1;
  _DAT_5a147fb8 = 1;
  _DAT_5a147fc4 = 0;
  _DAT_5a147fc8 = 0;
  _DAT_5a147fcc = 0;
  _DAT_5a147fd0 = 0;
  _DAT_5a147fd4 = 0x2000;
  _DAT_5a147fdc = 0x10;
                    /* WARNING: Read-only address (ram,0x5a147fe4) is written */
                    /* WARNING: Read-only address (ram,0x5a147fe8) is written */
                    /* WARNING: Read-only address (ram,0x5a147fec) is written */
  _DAT_5a147fe0 = _DAT_5a140230;
  _UNK_5a147fe4 = _UNK_5a140234;
  _UNK_5a147fe8 = _UNK_5a140238;
  _UNK_5a147fec = _UNK_5a14023c;
  _DAT_5a147ff0 = 0;
  _DAT_5a147ff4 = 0xff;
  _DAT_5a147ff8 = 0x80008;
  _DAT_5a147ffc = 0xfeffff;
  _DAT_5a148008 = 0x49800000;
  _DAT_5a14800e = 4;
  _DAT_5a148010 = 0x3f;
  DAT_5a148014 = 0;
  DAT_5a148015 = 1;
  _DAT_5a148002 = _DAT_5a148000;
  func_0x5a1d25cc(&DAT_5a148016,0,0x162);
  DAT_5a148178 = DAT_5a13d160;
  DAT_5a14817c = DAT_5a13d164;
  DAT_5a148180 = DAT_5a13d168;
  DAT_5a148184 = DAT_5a13d16c;
  _DAT_5a14818c = 0;
  _DAT_5a1481b0 = 8;
  _DAT_5a1481c8 = 8;
  DAT_5a148198 = 1;
  _DAT_5a1481d8 = 0xff;
  _DAT_5a1481e4 = 0xff;
  _DAT_5a1481b4 = 1;
  _DAT_5a1481b8 = 1;
  _DAT_5a1481c4 = 1;
  _DAT_5a1481f0 = 0x303033f;
  _DAT_5a148228 = 0x303033f;
  _DAT_5a148188 = 0;
  _DAT_5a148190 = 0;
  _DAT_5a148194 = 0;
  DAT_5a148199 = 0;
  _DAT_5a1481ec = 0xcdd;
  _DAT_5a148224 = 0xcdd;
  _DAT_5a1481c0 = 7;
  _DAT_5a1481d4 = 0x2361b1;
  _DAT_5a14820c = 0x2361b1;
  _DAT_5a14824c = 1;
  _DAT_5a148250 = 1;
  _DAT_5a14819c = &DAT_5a13f17c;
  _DAT_5a1481a0 = &DAT_5a13f18c;
  _DAT_5a1481a4 = &DAT_5a13f1a0;
  _DAT_5a1481a8 = 2;
  _DAT_5a1481ac = 0xad51;
  _DAT_5a1481bc = 0x10;
  _DAT_5a1481cc = 0x38;
  _DAT_5a1481d0 = 3;
  _DAT_5a1481dc = 0x1fff;
  _DAT_5a1481e0 = 0x7ff;
  _DAT_5a1481e8 = 0xc528a;
  _DAT_5a1481f4 = 0xcf;
  _DAT_5a1481f8 = 0x1f;
  _DAT_5a1481fc = 0;
  _DAT_5a148200 = 0;
  _DAT_5a148204 = 0x38;
  _DAT_5a148208 = 0x73;
  _DAT_5a148210 = 0xff;
  _DAT_5a148214 = 0x1fff;
  _DAT_5a148218 = 0x7ff;
  _DAT_5a14821c = 0xff;
  _DAT_5a148220 = 0xc528a;
  _DAT_5a14822c = 0xcf;
  _DAT_5a148230 = 0x1f;
  _DAT_5a148234 = 0;
  _DAT_5a148238 = 0;
  _DAT_5a14823c = 0xd00;
  _DAT_5a148240 = 0x600;
  _DAT_5a148244 = 0;
  _DAT_5a148248 = 0x10000;
  _DAT_5a148254 = 0x800;
  _DAT_5a148258 = 0x800;
  _DAT_5a14825c = 0;
  _DAT_5a148260 = 0;
  _DAT_5a148264 = 0;
  _DAT_5a148268 = 0;
  _DAT_5a14826c = 0x2000;
  _DAT_5a148270 = 0x800;
  _DAT_5a148274 = 0x10;
  _DAT_5a148298 = 8;
  _DAT_5a14829c = 8;
  _DAT_5a1482a4 = 6;
                    /* WARNING: Read-only address (ram,0x5a14827c) is written */
                    /* WARNING: Read-only address (ram,0x5a148280) is written */
                    /* WARNING: Read-only address (ram,0x5a148284) is written */
  _DAT_5a148278 = _DAT_5a140230;
  _UNK_5a14827c = _UNK_5a140234;
  _UNK_5a148280 = _UNK_5a140238;
  _UNK_5a148284 = _UNK_5a14023c;
  _DAT_5a148288 = 0;
  _DAT_5a14828c = 0xff;
  _DAT_5a148290 = 0x80008;
  _DAT_5a148294 = 0xfeffff;
  _DAT_5a1482a0 = 0x49800000;
  _DAT_5a1482a6 = 4;
  _DAT_5a1482a8 = 0x3f;
  _DAT_5a1482ac = 0;
  _DAT_5a14829a = _DAT_5a148298;
  func_0x5a1d25cc(&DAT_5a1482ae,0,0x162);
  _DAT_5a148430 = 1;
  _DAT_5a148410 = 0;
  _DAT_5a148418 = 0;
  _DAT_5a148414 = 0;
  _DAT_5a14841c = 0;
  _DAT_5a148420 = 0;
  _DAT_5a148424 = 0;
  _DAT_5a148428 = 0;
  _DAT_5a14842c = 0;
  func_0x5a1d25cc(&DAT_5a148434,0,0x274);
  _DAT_5a1486c8 = 1;
  _DAT_5a1486a8 = 0;
  _DAT_5a1486ac = 0;
  _DAT_5a1486b0 = 0;
  _DAT_5a1486b4 = 0;
  _DAT_5a1486b8 = 0;
  _DAT_5a1486bc = 0;
  _DAT_5a1486c0 = 0;
  _DAT_5a1486c4 = 0;
  func_0x5a1d25cc(&DAT_5a1486cc,0,0x274);
  _DAT_5a148940 = 0;
  _DAT_5a148944 = 0;
  _DAT_5a148948 = 0;
  _DAT_5a14894c = 0;
  DAT_5a148950 = DAT_5a13d170;
  DAT_5a148954 = DAT_5a13d174;
  DAT_5a148958 = DAT_5a13d178;
  DAT_5a14895c = DAT_5a13d17c;
  DAT_5a148960 = 0;
  DAT_5a148961 = 1;
  _DAT_5a148964 = &DAT_5a13f1c0;
  _DAT_5a148968 = &DAT_5a13f1d4;
  _DAT_5a14896c = &DAT_5a13f1e8;
  _DAT_5a148970 = 2;
  _DAT_5a148974 = 0xbbef1;
  _DAT_5a148978 = 8;
  _DAT_5a148990 = 8;
  _DAT_5a14897c = 1;
  _DAT_5a1489a4 = 0x1fff;
  _DAT_5a1489a8 = 0x1fff;
  _DAT_5a1489b8 = 0x703073f;
  _DAT_5a1489f0 = 0x703073f;
  _DAT_5a148980 = 1;
  _DAT_5a14898c = 1;
  _DAT_5a1489fc = 0;
  _DAT_5a148a00 = 0;
  _DAT_5a148a0c = 0;
  _DAT_5a1489a0 = 0xff;
  _DAT_5a1489ac = 0xff;
  _DAT_5a148a1c = 0x800;
  _DAT_5a148a20 = 0x800;
  _DAT_5a148a38 = 0x800;
  _DAT_5a14899c = 0x3361b1;
  _DAT_5a1489b4 = 0x1cdd;
  _DAT_5a1489d4 = 0x3361b1;
  _DAT_5a1489ec = 0x1cdd;
  _DAT_5a148a60 = 8;
  _DAT_5a148a64 = 8;
  _DAT_5a1489c0 = 0x1f;
  _DAT_5a1489dc = 0x1fff;
  _DAT_5a1489e0 = 0x1fff;
  _DAT_5a1489f8 = 0x1f;
  _DAT_5a148a6c = 6;
  _DAT_5a148984 = 0x10;
  _DAT_5a148988 = 0xf;
  _DAT_5a148994 = 0x38;
  _DAT_5a148998 = 3;
  _DAT_5a1489b0 = 0xc528a;
  _DAT_5a1489bc = 0xcf;
  _DAT_5a1489c4 = 0;
  _DAT_5a1489c8 = 0;
  _DAT_5a1489cc = 0x38;
  _DAT_5a1489d0 = 0x73;
  _DAT_5a1489d8 = 0xff;
  _DAT_5a1489e4 = 0xff;
  _DAT_5a1489e8 = 0xc528a;
  _DAT_5a1489f4 = 0xcf;
  _DAT_5a148a04 = 0xd00;
  _DAT_5a148a08 = 0x600;
  _DAT_5a148a10 = 0x10000;
  _DAT_5a148a14 = 1;
  _DAT_5a148a18 = 1;
  _DAT_5a148a24 = 0;
  _DAT_5a148a28 = 0;
  _DAT_5a148a2c = 0;
  _DAT_5a148a30 = 0;
  _DAT_5a148a34 = 0x2000;
  _DAT_5a148a3c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a148a44) is written */
                    /* WARNING: Read-only address (ram,0x5a148a48) is written */
                    /* WARNING: Read-only address (ram,0x5a148a4c) is written */
  _DAT_5a148a40 = _DAT_5a140230;
  _UNK_5a148a44 = _UNK_5a140234;
  _UNK_5a148a48 = _UNK_5a140238;
  _UNK_5a148a4c = _UNK_5a14023c;
  _DAT_5a148a50 = 0;
  _DAT_5a148a54 = 0xff;
  _DAT_5a148a58 = 0x80008;
  _DAT_5a148a5c = 0xfeffff;
  _DAT_5a148a68 = 0x49800000;
  _DAT_5a148a6e = 4;
  _DAT_5a148a70 = 0x3f;
  DAT_5a148a74 = 0;
  DAT_5a148a75 = 1;
  _DAT_5a148a62 = _DAT_5a148a60;
  func_0x5a1d25cc(&DAT_5a148a76,0,0x162);
  return;
}



/* ===== 5a17ad79  FUN_5a17ad79  size=1603 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17ad79(void)

{
  DAT_5a148bd8 = DAT_5a13d130;
  DAT_5a148bdc = DAT_5a13d134;
  DAT_5a148be0 = DAT_5a13d138;
  DAT_5a148be4 = DAT_5a13d13c;
  func_0x5a1d25cc(&DAT_5a148d0e,0,0x162);
  DAT_5a148e70 = DAT_5a13d140;
  DAT_5a148e74 = DAT_5a13d144;
  DAT_5a148e78 = DAT_5a13d148;
  DAT_5a148e7c = DAT_5a13d14c;
  DAT_5a148e80 = DAT_5a13d140;
  DAT_5a148e84 = DAT_5a13d144;
  DAT_5a148e88 = DAT_5a13d148;
  DAT_5a148e8c = DAT_5a13d14c;
  _DAT_5a148ea8 = 8;
  _DAT_5a148ec0 = 8;
  DAT_5a148e90 = 1;
  _DAT_5a148eac = 1;
  _DAT_5a148eb0 = 1;
  _DAT_5a148ebc = 1;
  _DAT_5a148ed8 = 0x7ff;
  _DAT_5a148f10 = 0x7ff;
  _DAT_5a148ed0 = 0xff;
  _DAT_5a148edc = 0xff;
  _DAT_5a148eec = 0xcf;
  _DAT_5a148f24 = 0xcf;
  DAT_5a148e91 = 0;
  _DAT_5a148e94 = &DAT_5a13f0f0;
  _DAT_5a148e98 = &DAT_5a13f100;
  _DAT_5a148e9c = &DAT_5a13f114;
  _DAT_5a148ea0 = 2;
  _DAT_5a148ea4 = 0xad51;
  _DAT_5a148eb4 = 0x10;
  _DAT_5a148eb8 = 7;
  _DAT_5a148ec4 = 0x38;
  _DAT_5a148ec8 = 3;
  _DAT_5a148ecc = 0x2361b1;
  _DAT_5a148ed4 = 0x1fff;
  _DAT_5a148ee0 = 0xc528a;
  _DAT_5a148ee4 = 0xcdd;
  _DAT_5a148ee8 = 0x303033f;
  _DAT_5a148ef0 = 0x1f;
  _DAT_5a148ef4 = 0;
  _DAT_5a148ef8 = 0;
  _DAT_5a148efc = 0x38;
  _DAT_5a148f00 = 0x73;
  _DAT_5a148f04 = 0x2361b1;
  _DAT_5a148f08 = 0xff;
  _DAT_5a148f0c = 0x1fff;
  _DAT_5a148f14 = 0xff;
  _DAT_5a148f18 = 0xc528a;
  _DAT_5a148f1c = 0xcdd;
  _DAT_5a148f20 = 0x303033f;
  _DAT_5a148f28 = 0x1f;
  _DAT_5a148f2c = 0;
  _DAT_5a148f30 = 0;
  _DAT_5a148f44 = 1;
  _DAT_5a148f48 = 1;
  _DAT_5a148f4c = 0x800;
  _DAT_5a148f50 = 0x800;
  _DAT_5a148f68 = 0x800;
  _DAT_5a148f90 = 8;
  _DAT_5a148f94 = 8;
  _DAT_5a148f9c = 6;
  _DAT_5a148f34 = 0xd00;
  _DAT_5a148f38 = 0x600;
  _DAT_5a148f3c = 0;
  _DAT_5a148f40 = 0x10000;
  _DAT_5a148f54 = 0;
  _DAT_5a148f58 = 0;
  _DAT_5a148f5c = 0;
  _DAT_5a148f60 = 0;
  _DAT_5a148f64 = 0x2000;
  _DAT_5a148f6c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a148f74) is written */
                    /* WARNING: Read-only address (ram,0x5a148f78) is written */
                    /* WARNING: Read-only address (ram,0x5a148f7c) is written */
  _DAT_5a148f70 = _DAT_5a140230;
  _UNK_5a148f74 = _UNK_5a140234;
  _UNK_5a148f78 = _UNK_5a140238;
  _UNK_5a148f7c = _UNK_5a14023c;
  _DAT_5a148f80 = 0;
  _DAT_5a148f84 = 0xff;
  _DAT_5a148f88 = 0x80008;
  _DAT_5a148f8c = 0xfeffff;
  _DAT_5a148f98 = 0x49800000;
  _DAT_5a148f9e = 4;
  _DAT_5a148fa0 = 0x3f;
  _DAT_5a148fa4 = 0;
  _DAT_5a148f92 = _DAT_5a148f90;
  func_0x5a1d25cc(&DAT_5a148fa6,0,0x162);
  _DAT_5a149108 = 0;
  _DAT_5a14910c = 0;
  _DAT_5a149110 = 0;
  _DAT_5a149114 = 0;
  _DAT_5a149118 = 0;
  _DAT_5a14911c = 0;
  _DAT_5a149120 = 0;
  _DAT_5a149124 = 0;
  _DAT_5a149128 = 0;
  func_0x5a1d25cc(&DAT_5a14912c,0,0x274);
  DAT_5a1493a0 = DAT_5a13d160;
  DAT_5a1493a4 = DAT_5a13d164;
  DAT_5a1493a8 = DAT_5a13d168;
  DAT_5a1493ac = DAT_5a13d16c;
  _DAT_5a1493b0 = 0;
  _DAT_5a1493b4 = 0;
  _DAT_5a1493b8 = 0;
  _DAT_5a1493bc = 0;
  DAT_5a1493c0 = 1;
  DAT_5a1493c1 = 0;
  _DAT_5a1493c4 = &DAT_5a13f17c;
  _DAT_5a1493c8 = &DAT_5a13f18c;
  _DAT_5a1493cc = &DAT_5a13f1a0;
  _DAT_5a1493d0 = 2;
  _DAT_5a1493d4 = 0xad51;
  _DAT_5a1493d8 = 8;
  _DAT_5a1493f0 = 8;
  _DAT_5a149400 = 0xff;
  _DAT_5a14940c = 0xff;
  _DAT_5a1493dc = 1;
  _DAT_5a1493e0 = 1;
  _DAT_5a1493ec = 1;
  _DAT_5a149420 = 0x1f;
  _DAT_5a149458 = 0x1f;
  _DAT_5a14941c = 0xcf;
  _DAT_5a149454 = 0xcf;
  _DAT_5a1493e4 = 0x10;
  _DAT_5a149474 = 1;
  _DAT_5a149478 = 1;
  _DAT_5a14947c = 0x800;
  _DAT_5a149480 = 0x800;
  _DAT_5a149498 = 0x800;
  _DAT_5a1494c0 = 8;
  _DAT_5a1494c4 = 8;
  _DAT_5a1494cc = 6;
  _DAT_5a1493e8 = 7;
  _DAT_5a1493f4 = 0x38;
  _DAT_5a1493f8 = 3;
  _DAT_5a1493fc = 0x2361b1;
  _DAT_5a149404 = 0x1fff;
  _DAT_5a149408 = 0x7ff;
  _DAT_5a149410 = 0xc528a;
  _DAT_5a149414 = 0xcdd;
  _DAT_5a149418 = 0x303033f;
  _DAT_5a149424 = 0;
  _DAT_5a149428 = 0;
  _DAT_5a14942c = 0x38;
  _DAT_5a149430 = 0x73;
  _DAT_5a149434 = 0x2361b1;
  _DAT_5a149438 = 0xff;
  _DAT_5a14943c = 0x1fff;
  _DAT_5a149440 = 0x7ff;
  _DAT_5a149444 = 0xff;
  _DAT_5a149448 = 0xc528a;
  _DAT_5a14944c = 0xcdd;
  _DAT_5a149450 = 0x303033f;
  _DAT_5a14945c = 0;
  _DAT_5a149460 = 0;
  _DAT_5a149464 = 0xd00;
  _DAT_5a149468 = 0x600;
  _DAT_5a14946c = 0;
  _DAT_5a149470 = 0x10000;
  _DAT_5a149484 = 0;
  _DAT_5a149488 = 0;
  _DAT_5a14948c = 0;
  _DAT_5a149490 = 0;
  _DAT_5a149494 = 0x2000;
  _DAT_5a14949c = 0x10;
                    /* WARNING: Read-only address (ram,0x5a1494a4) is written */
                    /* WARNING: Read-only address (ram,0x5a1494a8) is written */
                    /* WARNING: Read-only address (ram,0x5a1494ac) is written */
  _DAT_5a1494a0 = _DAT_5a140230;
  _UNK_5a1494a4 = _UNK_5a140234;
  _UNK_5a1494a8 = _UNK_5a140238;
  _UNK_5a1494ac = _UNK_5a14023c;
  _DAT_5a1494b0 = 0;
  _DAT_5a1494b4 = 0xff;
  _DAT_5a1494b8 = 0x80008;
  _DAT_5a1494bc = 0xfeffff;
  _DAT_5a1494c8 = 0x49800000;
  _DAT_5a1494ce = 4;
  _DAT_5a1494d0 = 0x3f;
  _DAT_5a1494d4 = 0;
  _DAT_5a1494c2 = _DAT_5a1494c0;
  func_0x5a1d25cc(&DAT_5a1494d6,0,0x162);
  _DAT_5a149638 = 0;
  _DAT_5a149640 = 0;
  _DAT_5a14963c = 0;
  _DAT_5a149644 = 0;
  _DAT_5a149648 = 0;
  _DAT_5a14964c = 0;
  _DAT_5a149650 = 0;
  _DAT_5a149654 = 0;
  _DAT_5a149658 = 1;
  func_0x5a1d25cc(&DAT_5a14965c,0,0x274);
  _DAT_5a1498d0 = 0;
  _DAT_5a1498d4 = 0;
  _DAT_5a1498d8 = 0;
  _DAT_5a1498dc = 0;
  _DAT_5a1498e0 = 0;
  _DAT_5a1498e4 = 0;
  _DAT_5a1498e8 = 0;
  _DAT_5a1498ec = 0;
  _DAT_5a1498f0 = 1;
  func_0x5a1d25cc(&DAT_5a1498f4,0,0x274);
  _DAT_5a149b68 = 0;
  _DAT_5a149b70 = 0;
  _DAT_5a149b6c = 0;
  _DAT_5a149b74 = 0;
  _DAT_5a149b78 = 0;
  _DAT_5a149b7c = 0;
  _DAT_5a149b80 = 0;
  _DAT_5a149b84 = 0;
  _DAT_5a149b88 = 0x100;
  func_0x5a1d25cc(&DAT_5a149b8c,0,0x274);
  return;
}



/* ===== 5a17b3c0  FUN_5a17b3c0  size=30 ===== */

void __fastcall FUN_5a17b3c0(undefined4 *param_1)

{
  func_0x5a1d2392(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x5a1d2392(0);
  return;
}



/* ===== 5a17b3de  FUN_5a17b3de  size=248 ===== */

byte __thiscall FUN_5a17b3de(void *this,int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  
  uVar2 = (**(code **)(*param_1 + 0x28))(&DAT_5a13d0b0);
  uVar8 = 0;
  while( true ) {
    if (uVar2 <= uVar8) {
      uVar2 = 0;
      bVar7 = 1;
      while( true ) {
        if (*(uint *)((int)this + 4) <= uVar2) {
          return bVar7;
        }
        bVar1 = (**(code **)**(undefined4 **)(*(int *)this + uVar2 * 4))(param_2);
        bVar7 = bVar7 & bVar1;
        if (bVar7 == 0) break;
        uVar2 = uVar2 + 1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        (**(code **)(**(int **)(*(int *)this + -4 + uVar2 * 4) + 4))(param_2);
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(undefined4 *)this = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      return 0;
    }
    iVar3 = (**(code **)(*param_1 + 0x2c))(&DAT_5a13d0b0,uVar8);
    if (iVar3 == 0) break;
    iVar6 = *(int *)((int)this + 8);
    if (*(int *)((int)this + 4) == iVar6) {
      if (iVar6 == 0) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = iVar6 * 2;
      }
      uVar5 = (int)((ulonglong)uVar4 * 4);
      if ((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) {
        uVar5 = 0xffffffff;
      }
      iVar6 = func_0x5a1d2389(uVar5);
      if (iVar6 == 0) {
        return 0;
      }
      func_0x5a1d2600(iVar6,*(undefined4 *)this,*(int *)((int)this + 8) << 2);
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4;
    }
    *(int *)(*(int *)this + *(int *)((int)this + 4) * 4) = iVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    uVar8 = uVar8 + 1;
  }
  return 0;
}



/* ===== 5a17b4d6  FUN_5a17b4d6  size=466 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_5a17b4d6(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  float fVar6;
  double dVar7;
  undefined8 uVar8;
  float fStack_c;
  
  iVar1 = func_0x5a1d2389(0x1004);
  *param_1 = iVar1;
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = func_0x5a1d2389(0x1004);
    uVar3 = 0;
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = func_0x5a1d2389(0x1004);
      param_1[2] = iVar1;
      if (iVar1 != 0) {
        iVar1 = func_0x5a1d2389(0x1004);
        param_1[3] = iVar1;
        if (iVar1 != 0) {
          iVar1 = func_0x5a1d2389(0x1004);
          param_1[4] = iVar1;
          if (iVar1 != 0) {
            uVar2 = 0;
            fStack_c = DAT_5a14003c;
            do {
              dVar7 = (double)((float)((double)(int)uVar2 +
                                      (double)(&DAT_5a1401f0)[-((int)uVar2 >> 0x1f)]) *
                              _DAT_5a140008);
              uVar8 = 0;
              dVar4 = DAT_5a140068;
              func_0x5a1d2070();
              fVar6 = (float)dVar4;
              auVar5._8_4_ = (int)uVar8;
              auVar5._0_8_ = dVar7;
              auVar5._12_4_ = (int)((ulonglong)uVar8 >> 0x20);
              func_0x5a1d2070();
              *(float *)(*param_1 + uVar2 * 4) = (float)auVar5._0_8_ / fVar6;
              dVar4 = DAT_5a140068;
              func_0x5a1d2120();
              *(float *)(param_1[1] + uVar2 * 4) = (float)dVar4;
              *(float *)(param_1[2] + uVar2 * 4) = fStack_c;
              fStack_c = fStack_c + fStack_c;
              uVar2 = uVar2 + 1;
            } while (uVar2 < 0x401);
            fStack_c = DAT_5a14003c;
            do {
              dVar4 = DAT_5a140070;
              func_0x5a1d2120();
              fVar6 = DAT_5a14003c;
              *(float *)(param_1[3] + uVar3 * 4) = DAT_5a14003c / (float)dVar4;
              iVar1 = param_1[4];
              fVar6 = fVar6 / fStack_c;
              fStack_c = fStack_c * _DAT_5a140078;
              *(float *)(iVar1 + uVar3 * 4) = fVar6;
              uVar3 = uVar3 + 1;
            } while (uVar3 < 0x401);
            return CONCAT31((int3)((uint)iVar1 >> 8),1);
          }
          func_0x5a1d2392(param_1[3]);
          param_1[3] = 0;
        }
        func_0x5a1d2392(param_1[2]);
        param_1[2] = 0;
      }
      func_0x5a1d2392(param_1[1]);
      param_1[1] = 0;
    }
    uVar3 = func_0x5a1d2392(*param_1);
    *param_1 = 0;
  }
                    /* WARNING: Read-only address (ram,0x5a140008) is written */
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
                    /* WARNING: Read-only address (ram,0x5a140068) is written */
                    /* WARNING: Read-only address (ram,0x5a140070) is written */
                    /* WARNING: Read-only address (ram,0x5a140078) is written */
  return uVar3 & 0xffffff00;
}



/* ===== 5a17b6a8  FUN_5a17b6a8  size=125 ===== */

undefined4 * __fastcall FUN_5a17b6a8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0xe;
  *param_1 = 0;
  puVar2 = param_1 + 0x163;
  param_1[1] = 0;
  do {
    FUN_5a189305(puVar2);
    puVar2 = puVar2 + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x273] = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  puVar2 = param_1 + 0x28c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x293] = 0;
  param_1[0x294] = 0;
  param_1[0x295] = 0;
  *(undefined2 *)(param_1 + 0x296) = 0;
  return param_1;
}



/* ===== 5a17b725  FUN_5a17b725  size=571 ===== */

undefined4 * __thiscall
FUN_5a17b725(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined **)this = &DAT_5a13d2f8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x28) = param_4;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0x1000000;
  *(undefined1 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  uVar1 = func_0x5a1d2389(0xc00);
  *(undefined4 *)((int)this + 0x16c) = uVar1;
  *(undefined4 *)((int)this + 0x170) = 0x10;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x210) = 7;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined1 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x904) = 0;
  *(undefined4 *)((int)this + 0x908) = 0;
  *(undefined1 *)((int)this + 0x90c) = 0;
  puVar3 = (undefined4 *)((int)this + 0x910);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)((int)this + 0x930) = 0;
  *(undefined1 *)((int)this + 0x932) = 1;
  *(undefined4 *)((int)this + 0x934) = 0xff;
  *(undefined4 *)((int)this + 0x938) = 0xff;
  *(undefined4 *)((int)this + 0x93c) = 0;
  uVar1 = func_0x5a1d2389(0x6000);
  *(undefined4 *)((int)this + 0x940) = uVar1;
  *(undefined4 *)((int)this + 0x944) = 0x80;
  *(undefined4 *)((int)this + 0x948) = 0;
  *(undefined1 *)((int)this + 0x94c) = param_7;
  FUN_5a189305((undefined4 *)((int)this + 0x964));
  *(undefined4 *)((int)this + 0x9a4) = 0;
  *(int *)((int)this + 0x9c0) = (int)this + 800;
  *(int *)((int)this + 0x9c4) = (int)this + 0x324;
  *(undefined4 *)((int)this + 0x9a8) = 0;
  *(undefined4 *)((int)this + 0x9ac) = 0;
  *(undefined4 *)((int)this + 0x9b0) = 0;
  *(undefined4 *)((int)this + 0x9b4) = 0;
  *(undefined4 *)((int)this + 0x9b8) = 0;
  *(undefined4 *)((int)this + 0x9bc) = 0;
  *(int *)((int)this + 0x9c8) = (int)this + 0x328;
  *(undefined4 *)((int)this + 0x9cc) = 0;
  *(undefined2 *)((int)this + 0x9d9) = 0;
  *(undefined1 *)((int)this + 0x9db) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  func_0x5a1b1f06();
  *(undefined4 *)((int)this + 0x8f4) = 0;
  *(undefined4 *)((int)this + 0x8f8) = 0;
  *(undefined4 *)((int)this + 0x8fc) = 0;
  *(undefined4 *)((int)this + 0x900) = 0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x950) = *param_2;
  *(undefined4 *)((int)this + 0x954) = param_2[1];
  *(undefined4 *)((int)this + 0x958) = param_2[2];
  *(undefined4 *)((int)this + 0x95c) = param_2[3];
  *(undefined4 *)((int)this + 0x960) = param_2[4];
  *(undefined4 *)((int)this + 0x34) = param_5;
  *(undefined4 *)((int)this + 0x38) = param_6;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  return this;
}



/* ===== 5a17b960  FUN_5a17b960  size=113 ===== */

void __fastcall FUN_5a17b960(undefined4 *param_1)

{
  *param_1 = &DAT_5a13d2f8;
  FUN_5a17ea40((int)param_1);
  func_0x5a1d2392(param_1[0x26b]);
  param_1[0x26d] = 0;
  FUN_5a17eaa3((int)param_1);
  func_0x5a1d2392(param_1[0x250]);
  func_0x5a1d2392(param_1[0x85]);
  func_0x5a1d2392(param_1[0x5e]);
  func_0x5a1d2392(param_1[0x5b]);
  FUN_5a17de57(param_1 + 0x57);
  FUN_5a17de57(param_1 + 0x53);
  return;
}



/* ===== 5a17b9d1  FUN_5a17b9d1  size=30 ===== */

void __fastcall FUN_5a17b9d1(int param_1)

{
  func_0x5a1d2397(*(undefined4 *)(*(int *)(param_1 + 0x9cc) + -4));
  *(undefined4 *)(param_1 + 0x9cc) = 0;
  return;
}



/* ===== 5a17b9ef  FUN_5a17b9ef  size=96 ===== */

int __thiscall FUN_5a17b9ef(void *this,int param_1)

{
  int iVar1;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x7dc);
  if ((param_1 != 1) || (iStack_8 = 1, *(char *)(*(int *)((int)this + 0xc) + 0x7eb) == '\0')) {
    if (iVar1 == 0x100) {
      iStack_8 = 1;
    }
    else {
      if (iVar1 != 0x200) {
        if (iVar1 == 0x300) {
          return param_1;
        }
        if (iVar1 != 0x400) {
          if (iVar1 == 0x500) {
            return param_1;
          }
          if (0x10 < (byte)iVar1) {
            return param_1;
          }
          if (iVar1 == 0) {
            return param_1;
          }
          return 5;
        }
      }
      iStack_8 = 2;
    }
  }
  return iStack_8;
}



/* ===== 5a17ba4f  FUN_5a17ba4f  size=96 ===== */

int __thiscall FUN_5a17ba4f(void *this,int param_1)

{
  int iVar1;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x7dc);
  if ((param_1 != 1) || (iStack_8 = 1, *(char *)(*(int *)((int)this + 0xc) + 0x7eb) == '\0')) {
    if (iVar1 == 0x100) {
      iStack_8 = 1;
    }
    else {
      if (iVar1 != 0x200) {
        if (iVar1 == 0x300) {
          return param_1;
        }
        if (iVar1 != 0x400) {
          if (iVar1 == 0x500) {
            return param_1;
          }
          if (0x10 < (byte)iVar1) {
            return param_1;
          }
          if (iVar1 == 0) {
            return param_1;
          }
          return 3;
        }
      }
      iStack_8 = 2;
    }
  }
  return iStack_8;
}



/* ===== 5a17baaf  FUN_5a17baaf  size=74 ===== */

undefined4 __thiscall FUN_5a17baaf(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x7dc);
  if (*(int *)(*(int *)((int)this + 0xc) + 0x7e0) == 1) {
    param_1 = 1;
  }
  else if ((iVar1 == 0x100) || (iVar1 == 0x500)) {
    uStack_8 = 2;
    param_1 = uStack_8;
  }
  else if ((iVar1 == 0x300) || (iVar1 == 0x400)) {
    uStack_8 = 3;
    param_1 = uStack_8;
  }
  return param_1;
}



/* ===== 5a17baf9  FUN_5a17baf9  size=39 ===== */

undefined4 __thiscall FUN_5a17baf9(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x933);
  uVar2 = 0;
  if (((iVar1 != 0) && (uVar2 = 1, iVar1 == 1)) &&
     (*(int *)(*(int *)((int)this + 0xc) + 0x92f) != 0)) {
    uVar2 = param_1;
  }
  return uVar2;
}



/* ===== 5a17bb20  FUN_5a17bb20  size=209 ===== */

void __thiscall FUN_5a17bb20(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + param_1 * 4 + 0x290) == param_2) {
    return;
  }
  if (param_1 == 0x13) {
    if (param_2 == 0xc) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x50))(0x13,5);
      param_2 = 6;
    }
    else {
      pcVar3 = *(code **)(**(int **)((int)this + 0x14) + 0x50);
      if (param_2 != 0xd) {
        (*pcVar3)(0x13,param_2);
        if ((*(int *)((int)this + 0x2dc) != 0xc) && (*(int *)((int)this + 0x2dc) != 0xd)) {
          return;
        }
        iVar2 = *(int *)((int)this + 0x2e0);
        param_2 = iVar2;
        goto joined_r0x5a17bbd9;
      }
      (*pcVar3)(0x13,6);
      param_2 = 5;
    }
  }
  else {
    if (param_1 != 0x14) {
      if (param_1 == 0x1a) {
        piVar1 = *(int **)((int)this + 0x14);
        uVar4 = FUN_5a17baf9(this,param_2);
        (**(code **)(*piVar1 + 0x50))(0x1a,uVar4);
        *(undefined1 *)((int)this + 0xff) = 1;
        return;
      }
      if (param_1 == 0x88) {
        return;
      }
      goto LAB_5a17bbe3;
    }
    if (param_2 == 0xc) {
      return;
    }
    if (param_2 == 0xd) {
      return;
    }
    iVar2 = *(int *)((int)this + 0x2dc);
joined_r0x5a17bbd9:
    if (iVar2 == 0xc) {
      return;
    }
    if (iVar2 == 0xd) {
      return;
    }
  }
  param_1 = 0x14;
LAB_5a17bbe3:
  (**(code **)(**(int **)((int)this + 0x14) + 0x50))(param_1,param_2);
  return;
}



/* ===== 5a17bbf1  FUN_5a17bbf1  size=236 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_5a17bbf1(void *this,uint param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar3 = param_1 * 0x19 + param_2;
  if (*(char *)((int)this + 0x224) == '\0') {
    if (*(int *)((int)this + uVar3 * 4 + 0x4f4) != param_3) {
      if ((((param_2 == 1) || (param_2 == 2)) || (param_2 == 4)) || (param_2 == 5)) {
        *(uint *)((int)this + 0x934) = *(uint *)((int)this + 0x934) | 1 << (param_1 & 0x1f);
      }
      else {
        FUN_5a17bcdd(this,param_1,param_2,param_3);
      }
      *(int *)((int)this + uVar3 * 4 + 0x4f4) = param_3;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    *(int *)(iVar1 + 0x26c + uVar3 * 4) = param_3;
    pbVar2 = (byte *)(iVar1 + 0xa30 + (uVar3 >> 5) * 4 + ((int)(uVar3 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar3 & 7);
  }
  return;
}



/* ===== 5a17bcdd  FUN_5a17bcdd  size=139 ===== */

void __thiscall FUN_5a17bcdd(void *this,undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0x10) {
    FUN_5a17b9ef(this,param_3);
  }
  else if (param_2 == 0x11) {
    FUN_5a17ba4f(this,param_3);
  }
  else if (param_2 == 0x12) {
    FUN_5a17baaf(this,param_3);
  }
  else if ((param_2 != 0x15) && (9 < param_2 - 0xcU)) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x54))(param_1,param_2,param_3);
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x5a17bd61 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_5a0e617d + (uint)(byte)(&DAT_5a0e6175)[param_2] * 4))();
  return;
}



/* ===== 5a17bdd3  FUN_5a17bdd3  size=389 ===== */

void __fastcall FUN_5a17bdd3(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0x934) & 0xff;
  uVar1 = 0;
  bVar6 = local_10 != 0;
  if (bVar6) {
    for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  while (bVar6) {
    pbVar2 = (byte *)((int)&local_10 + ((int)uVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
    local_8 = uVar1 & 0xff;
    iVar3 = local_8 * 100;
    local_c = *(int *)(param_1 + 0x4f8 + iVar3);
    if ((((&DAT_5a13d300)[local_c * 3] == '\0') || (*(int *)(param_1 + 0x4fc + iVar3) != 2)) &&
       (((&DAT_5a13d301)[local_c * 3] == '\0' || (*(int *)(param_1 + 0x500 + iVar3) != 2)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    iVar5 = *(int *)(param_1 + 0x4fc + iVar3);
    if ((bVar6) && (*(char *)(param_1 + 0x8f4 + local_8) == '\0')) {
      local_c = 2;
      iVar5 = 1;
    }
    iVar4 = local_8 * 0x1c;
    if (local_c != *(int *)(param_1 + 0x818 + iVar4)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,1,local_c);
      *(int *)(param_1 + 0x818 + iVar4) = local_c;
    }
    if (iVar5 != *(int *)(param_1 + 0x81c + iVar4)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,2,iVar5);
      *(int *)(param_1 + 0x81c + iVar4) = iVar5;
    }
    local_c = *(int *)(param_1 + 0x504 + iVar3);
    iVar5 = local_c * 3;
    if ((((&DAT_5a13d300)[iVar5] == '\0') || (*(int *)(param_1 + iVar3 + 0x508) != 2)) &&
       (((&DAT_5a13d301)[iVar5] == '\0' || (*(int *)(param_1 + 0x50c + iVar3) != 2)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    iVar3 = *(int *)(param_1 + iVar3 + 0x508);
    if ((bVar6) && (*(char *)(param_1 + 0x8f4 + local_8) == '\0')) {
      local_c = 2;
      iVar3 = 1;
    }
    if (local_c != *(int *)(param_1 + 0x824 + iVar4)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,4,local_c);
      *(int *)(param_1 + 0x824 + iVar4) = local_c;
    }
    if (iVar3 != *(int *)(param_1 + 0x828 + iVar4)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,5,iVar3);
      *(int *)(param_1 + 0x828 + iVar4) = iVar3;
    }
    uVar1 = 0;
    bVar6 = local_10 != 0;
    if (bVar6) {
      for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
  }
  *(undefined4 *)(param_1 + 0x934) = 0;
  return;
}



/* ===== 5a17bf58  FUN_5a17bf58  size=201 ===== */

void __fastcall FUN_5a17bf58(int param_1)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  
  (**(code **)**(undefined4 **)(param_1 + 0x18))();
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))();
  }
  cVar4 = '\0';
  uVar3 = 0;
  bVar6 = *(uint *)(param_1 + 0x93c) != 0;
  if (bVar6) {
    for (; (*(uint *)(param_1 + 0x93c) >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  uVar5 = 0;
  if (bVar6) {
    pbVar2 = (byte *)(param_1 + 0x93c + ((int)uVar3 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    for (; uVar3 != 0xffffffff; uVar3 = uVar5 + uVar3) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x5c))
                (uVar3,uVar3 * 0x40 + *(int *)(param_1 + 0x9cc));
      while( true ) {
        puVar1 = (uint *)(param_1 + 0x93c + (uVar5 >> 5) * 4);
        uVar3 = 0;
        bVar6 = *puVar1 != 0;
        if (bVar6) {
          for (; (*puVar1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        if (bVar6) break;
        uVar5 = uVar5 + 0x20;
        if (0xd < uVar5) goto LAB_5a17bfca;
      }
      pbVar2 = (byte *)(param_1 + 0x93c + (uVar5 >> 5) * 4 + ((int)uVar3 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    }
  }
LAB_5a17bfca:
  if (*(char *)(param_1 + 0x932) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x34))(*(undefined4 *)(param_1 + 0x210));
    *(undefined1 *)(param_1 + 0x932) = 0;
  }
  if (((*(char *)(param_1 + 0x225) != '\0') || (*(char *)(param_1 + 0x228) != '\0')) &&
     (*(char *)(param_1 + 0x227) != '\0')) {
    cVar4 = '\x01';
  }
  if (cVar4 != *(char *)(param_1 + 0x226)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x38))(cVar4);
    *(char *)(param_1 + 0x226) = cVar4;
  }
  return;
}



/* ===== 5a17c021  FUN_5a17c021  size=412 ===== */

uint __thiscall FUN_5a17c021(void *this,int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_58;
  uint local_54;
  uint local_50;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  uint *local_8;
  
  iVar6 = *(int *)(*param_1 + 4);
  local_8 = (uint *)(iVar6 + 100);
  *(undefined1 *)((int)this + 0xfc) = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = param_2[1];
    if ((*(uint *)(iVar1 + 100) < *local_8) || (*(uint *)(iVar1 + 0x68) < *(uint *)(iVar6 + 0x68)))
    {
      param_2 = (int *)0x0;
    }
    else {
      *(undefined1 *)((int)this + 0xfc) = *(undefined1 *)(iVar1 + 0x7d);
    }
  }
  local_28 = *(int *)(*(int *)(*param_1 + 4) + 0x50);
  if (param_1[1] == 0) {
    local_24 = 0;
  }
  else {
    local_24 = *(undefined4 *)(*(int *)(param_1[1] + 4) + 0x50);
  }
  if (param_1[2] == 0) {
    local_20 = 0;
  }
  else {
    local_20 = *(undefined4 *)(*(int *)(param_1[2] + 4) + 0x50);
  }
  if (param_1[3] == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(*(int *)(param_1[3] + 4) + 0x50);
  }
  if (param_2 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(param_2[1] + 0x50);
  }
  local_c = this;
  uVar5 = (**(code **)(**(int **)((int)this + 0x14) + 0x48))(&local_28,uVar7);
  if ((char)uVar5 == '\0') {
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    if (param_2 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      cVar4 = (**(code **)(*param_2 + 4))(local_28);
      if (cVar4 == '\0') {
        (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
      }
      iVar6 = (**(code **)(*param_2 + 8))(local_28,*(undefined4 *)(param_2[1] + 0x50));
    }
    iVar1 = local_28;
    local_58 = local_28;
    func_0x5a1d25cc(&local_54,0,0x2c);
    puVar3 = local_8;
    pvVar2 = local_c;
    if (iVar1 == 0) {
      local_54 = 0;
      local_50 = 0;
    }
    else {
      local_54 = local_8[2];
      local_50 = local_8[3];
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    if (iVar6 != 0) {
      iVar1 = param_2[1];
      local_18 = iVar6;
      if (iVar6 == *(int *)(iVar1 + 0x50)) {
        local_14 = *(undefined4 *)(iVar1 + 0x6c);
        local_10 = *(undefined4 *)(iVar1 + 0x70);
      }
    }
    uVar7 = (**(code **)(**(int **)((int)local_c + 0x14) + 0x4c))(1,local_8[4],&local_58,&local_18);
    uVar5 = CONCAT31((int3)((uint)uVar7 >> 8),1);
    *(uint *)((int)pvVar2 + 0xf4) = puVar3[2];
    *(uint *)((int)pvVar2 + 0xf8) = puVar3[3];
    *(undefined1 *)((int)pvVar2 + 0xfd) = *(undefined1 *)(*(int *)(*param_1 + 4) + 0x7e);
    *(undefined2 *)((int)pvVar2 + 0xfe) = 0x100;
  }
  return uVar5;
}



/* ===== 5a17c1bd  FUN_5a17c1bd  size=212 ===== */

void __fastcall FUN_5a17c1bd(int param_1)

{
  int *this;
  uint uVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0x14c));
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0x15c));
  *(undefined4 *)(param_1 + 0x15c) = 0;
  this = (int *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  local_8 = 8;
  if (*(uint *)(param_1 + 0x17c) < 9) {
    do {
      if (*(int *)(*this + uVar1 * 4) != -1) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x6c))(uVar1,0);
        *(undefined4 *)(*this + uVar1 * 4) = 0xffffffff;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
  }
  else {
    do {
      if (*(int *)(*this + uVar1 * 4) != -1) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x6c))(uVar1,0);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
    func_0x5a1d2392(*this);
    *this = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    do {
      local_c = -1;
      FUN_5a17dd55(this,&local_c);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



/* ===== 5a17c291  FUN_5a17c291  size=100 ===== */

void __thiscall FUN_5a17c291(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)(*(int *)((int)this + 0x178) + uVar2 * 4) == -1) {
      *(uint *)(*(int *)((int)this + 0x178) + uVar2 * 4) = param_1;
      iVar1 = FUN_5a17de71((void *)((int)this + 0x14c),&param_1);
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x68))(uVar2,iVar1);
      }
      (**(code **)(**(int **)((int)this + 0x14) + 0x6c))(uVar2,1);
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  if (uVar2 == 8) {
    FUN_5a17dd55((void *)((int)this + 0x178),&param_1);
  }
  return;
}



/* ===== 5a17c2f5  FUN_5a17c2f5  size=199 ===== */

void __thiscall FUN_5a17c2f5(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  iVar1 = *(int *)((int)this + 0x178);
  while (*(uint *)(iVar1 + uVar4 * 4) != param_1) {
    uVar4 = uVar4 + 1;
    if (7 < uVar4) {
      if ((uVar4 == 8) && (uVar4 = *(uint *)((int)this + 0x17c), 8 < uVar4)) {
        uVar5 = 8;
        do {
          if (*(uint *)(*(int *)((int)this + 0x178) + uVar5 * 4) == param_1) {
            if (uVar4 <= uVar5) {
              return;
            }
            while (uVar5 = uVar5 + 1, uVar5 < uVar4) {
              *(undefined4 *)(*(int *)((int)this + 0x178) + -4 + uVar5 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x178) + uVar5 * 4);
              uVar4 = *(uint *)((int)this + 0x17c);
            }
            *(uint *)((int)this + 0x17c) = uVar4 - 1;
            return;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
      return;
    }
  }
  if (*(uint *)((int)this + 0x17c) < 9) {
    *(undefined4 *)(iVar1 + uVar4 * 4) = 0xffffffff;
    (**(code **)(**(int **)((int)this + 0x14) + 0x6c))(uVar4,0);
    return;
  }
  uVar3 = 0xffffffff;
  if (*(int *)((int)this + 0x17c) != 0) {
    iVar2 = *(int *)((int)this + 0x17c) + -1;
    *(int *)((int)this + 0x17c) = iVar2;
    uVar3 = *(undefined4 *)(iVar1 + iVar2 * 4);
  }
  *(undefined4 *)(iVar1 + uVar4 * 4) = uVar3;
  iVar1 = FUN_5a17de71((void *)((int)this + 0x14c),&param_1);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x68))(uVar4,iVar1);
  return;
}



/* ===== 5a17c3bc  FUN_5a17c3bc  size=66 ===== */

void __thiscall FUN_5a17c3bc(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x17c) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0x178) + uVar1 * 4) == param_1) {
        if (uVar1 == 0xffffffff) {
          return;
        }
        if (7 < (int)uVar1) {
          return;
        }
        (**(code **)(**(int **)((int)this + 0x14) + 0x68))(uVar1,param_2);
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 0x17c));
  }
  return;
}



/* ===== 5a17c3fe  FUN_5a17c3fe  size=253 ===== */

uint __fastcall FUN_5a17c3fe(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar2 = 0;
  uVar6 = 0xffffffff;
  if (*(uint *)(param_1 + 0x218) == 0) {
LAB_5a17c42e:
    if (uVar6 != 0xffffffff) goto LAB_5a17c4b2;
  }
  else {
    do {
      uVar6 = uVar2;
      if (*(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) == 0) goto LAB_5a17c42e;
      uVar2 = uVar2 + 1;
      uVar6 = 0xffffffff;
    } while (uVar2 < *(uint *)(param_1 + 0x218));
  }
  piVar1 = (int *)(param_1 + 0x214);
  iVar4 = *(int *)(param_1 + 0x21c);
  if (*(int *)(param_1 + 0x218) == iVar4) {
    if (iVar4 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = iVar4 * 2;
    }
    uVar3 = (int)((ulonglong)uVar2 * 4);
    if ((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) {
      uVar3 = 0xffffffff;
    }
    iVar4 = func_0x5a1d2389(uVar3);
    if (iVar4 != 0) {
      func_0x5a1d2600(iVar4,*piVar1,*(int *)(param_1 + 0x21c) << 2);
      func_0x5a1d2392(*piVar1);
      *piVar1 = iVar4;
      *(uint *)(param_1 + 0x21c) = uVar2;
      goto LAB_5a17c48b;
    }
  }
  else {
LAB_5a17c48b:
    *(undefined4 *)(*piVar1 + *(int *)(param_1 + 0x218) * 4) = 0;
    *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
    uVar6 = *(int *)(param_1 + 0x218) - 1;
  }
  if (uVar6 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_5a17c4b2:
  puVar5 = (undefined4 *)func_0x5a1d2355(0xa5c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_5a17b6a8(puVar5);
  }
  *(undefined4 **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = puVar5;
  iVar4 = *(int *)(param_1 + 0x214);
  if (*(int *)(iVar4 + uVar6 * 4) == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    func_0x5a1d25cc(*(undefined4 *)(iVar4 + uVar6 * 4),0,0xa5c);
  }
  return uVar6;
}



/* ===== 5a17c4fb  FUN_5a17c4fb  size=148 ===== */

void __thiscall FUN_5a17c4fb(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
  func_0x5a1d236c(*(undefined4 *)(*(int *)(*(int *)((int)this + 0x214) + param_1 * 4) + 4),0);
  iVar1 = *(int *)(*(int *)((int)this + 0x214) + param_1 * 4);
  if (iVar1 != 0) {
    FUN_5a17de57((undefined4 *)(iVar1 + 0x9cc));
    func_0x5a1d236c(iVar1,0xa5c);
  }
  if (param_1 == *(int *)((int)this + 0x218) - 1U) {
    uVar2 = *(uint *)((int)this + 0x218);
    if (param_1 < uVar2) {
      while (param_1 = param_1 + 1, param_1 < uVar2) {
        *(undefined4 *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x214) + param_1 * 4);
        uVar2 = *(uint *)((int)this + 0x218);
      }
      *(uint *)((int)this + 0x218) = uVar2 - 1;
    }
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x214) + param_1 * 4) = 0;
  }
  return;
}



/* ===== 5a17c58f  FUN_5a17c58f  size=152 ===== */

undefined4 __fastcall FUN_5a17c58f(void *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  
  func_0x5a1d25cc((int)param_1 + 0x230,0,0x60);
  uVar2 = func_0x5a1d25cc((int)param_1 + 0x290,0,0x264);
  if (*(int *)((int)param_1 + 4) != 0) {
    uVar3 = 0;
    do {
      uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 4 + uVar3 * 8);
      *(undefined4 *)((int)param_1 + uVar3 * 4 + 0x290) = uVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x99);
  }
  uVar3 = 1;
LAB_5a17c5df:
  do {
    if ((&UNK_5a13dd28)[uVar3] != '\0') {
      pcVar1 = *(code **)(**(int **)((int)param_1 + 0x14) + 0x50);
      if (uVar3 == 0x1a) {
        uVar2 = FUN_5a17baf9(param_1,*(undefined4 *)((int)param_1 + uVar3 * 4 + 0x290));
        uVar2 = (*pcVar1)(0x1a,uVar2);
        uVar3 = 0x1b;
        goto LAB_5a17c5df;
      }
      uVar2 = (*pcVar1)(uVar3);
    }
    uVar3 = uVar3 + 1;
    if (0x98 < uVar3) {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  } while( true );
}



/* ===== 5a17c627  FUN_5a17c627  size=162 ===== */

void __fastcall FUN_5a17c627(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  func_0x5a1d25cc((int)param_1 + 0x4f4,0,800);
  if (*(int *)((int)param_1 + 8) != 0) {
    uVar3 = 0;
    do {
      uVar4 = 0;
      do {
        iVar2 = 4;
        if (uVar4 != 0) {
          iVar2 = 8;
        }
        uVar1 = *(undefined4 *)(uVar3 * 0xc + iVar2 + *(int *)((int)param_1 + 8));
        *(undefined4 *)((int)param_1 + uVar4 * 100 + uVar3 * 4 + 0x4f4) = uVar1;
        if (uVar3 < 7) {
          *(undefined4 *)((int)param_1 + uVar4 * 0x1c + uVar3 * 4 + 0x814) = uVar1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x19);
  }
  uVar3 = 0;
  do {
    uVar4 = 1;
    do {
      FUN_5a17bcdd(param_1,uVar3,uVar4,*(int *)((int)param_1 + uVar4 * 4 + uVar3 * 100 + 0x4f4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x19);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  return;
}



/* ===== 5a17c774  FUN_5a17c774  size=337 ===== */

void __fastcall FUN_5a17c774(int param_1)

{
  undefined4 *this;
  int iVar1;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x184) = 3;
  this = (undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  local_8 = param_1;
  func_0x5a1d2392(*this);
  *this = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  iVar1 = 8;
  do {
    local_8 = -1;
    FUN_5a17dd55(this,&local_8);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_5a17c1bd(param_1);
  return;
}



/* ===== 5a17c916  FUN_5a17c916  size=199 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_5a17c916(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort in_FPUControlWord;
  uint local_c;
  uint *local_8;
  
  uVar2 = 0x80070057;
  if ((param_1 != (int *)0x0) && (uVar2 = 0x88760836, *(char *)((int)this + 0x224) != '\0')) {
    local_8 = &local_c;
    local_c = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_c = (uint)in_FPUControlWord;
    }
    *param_1 = *(int *)((int)this + 0x220) + 1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4) + 4) = 0
    ;
    iVar1 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    (**(code **)(**(int **)((int)this + 0x14) + 0x80))(iVar1,*(undefined4 *)(iVar1 + 4));
    *(undefined1 *)((int)this + 0x224) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 5a17c9dd  FUN_5a17c9dd  size=894 ===== */

uint __thiscall FUN_5a17c9dd(void *this,int param_1,int *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  bool bVar12;
  uint local_a4;
  undefined *local_a0;
  uint local_9c;
  void *local_98;
  void *local_94;
  int local_90;
  uint local_8c;
  void *local_88;
  int local_84;
  void *local_80;
  uint local_7c;
  uint local_78 [27];
  undefined1 local_c;
  undefined1 local_b;
  
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (((param_1 != 1) && (param_1 != 2)) && (param_1 != 3)) {
    return 0x80070057;
  }
  if (*(char *)((int)this + 0x224) != '\0') {
    return 0x88760835;
  }
  local_98 = this;
  local_7c = FUN_5a17c3fe((int)this);
  if (local_7c == 0xffffffff) {
    return 0x8007000e;
  }
  bVar12 = param_1 != 3;
  local_90 = *(int *)(*(int *)((int)this + 0x214) + local_7c * 4);
  puVar3 = (undefined4 *)&DAT_5a13f220;
  if (bVar12) {
    puVar3 = &DAT_5a13f280;
  }
  local_8c = 0x28;
  if (!bVar12) {
    local_8c = 0x18;
  }
  local_a0 = &DAT_5a13f320;
  if (bVar12) {
    local_a0 = &DAT_5a13f328;
  }
  local_94 = (void *)0x18;
  if (!bVar12) {
    local_94 = (void *)2;
  }
  local_9c = 0;
  uVar9 = 0;
  if (param_1 == 1) {
    do {
      if (*(char *)(*(int *)((int)this + 4) + uVar9 * 8) != '\0') {
        *(undefined4 *)(local_90 + 8 + uVar9 * 4) = *(undefined4 *)((int)this + uVar9 * 4 + 0x290);
        pbVar2 = (byte *)(local_90 + 0xa1c + (uVar9 >> 5) * 4 + ((int)(uVar9 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar9 & 7);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x99);
    uVar9 = 0;
    do {
      local_a4 = 0;
      uVar6 = local_a4;
      do {
        if (*(char *)(uVar9 * 0xc + *(int *)((int)this + 8)) != '\0') {
          *(undefined4 *)(local_90 + uVar9 * 4 + 0x26c + uVar6 * 100) =
               *(undefined4 *)((int)this + uVar6 * 100 + uVar9 * 4 + 0x4f4);
          uVar1 = uVar6 * 0x19 + uVar9;
          pbVar2 = (byte *)(local_90 + 0xa30 + (uVar1 >> 5) * 4 + ((int)(uVar1 & 0x1f) >> 3));
          *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 8);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x19);
    puVar3 = (undefined4 *)((int)this + 0x104);
    puVar10 = (undefined4 *)(local_90 + 0x90c);
    for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)(local_90 + 0xa59) = 1;
  }
  else {
    do {
      *(undefined4 *)(local_90 + 8 + puVar3[uVar9] * 4) =
           *(undefined4 *)((int)this + puVar3[uVar9] * 4 + 0x290);
      uVar6 = puVar3[uVar9];
      pbVar2 = (byte *)(local_90 + 0xa1c + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
      *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_8c);
    local_a4 = 0;
    do {
      local_84 = local_a4 * 0x19;
      local_8c = 0;
      local_80 = (void *)((int)this + local_a4 * 100);
      local_88 = (void *)(local_90 + local_a4 * 100);
      uVar9 = 0;
      do {
        *(undefined4 *)((int)local_88 + *(int *)(local_a0 + uVar9 * 4) * 4 + 0x26c) =
             *(undefined4 *)((int)local_80 + *(int *)(local_a0 + uVar9 * 4) * 4 + 0x4f4);
        uVar6 = *(int *)(local_a0 + uVar9 * 4) + local_84;
        pbVar2 = (byte *)(local_90 + 0xa30 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_94);
      local_a4 = local_a4 + 1;
      this = local_98;
    } while (local_a4 < 8);
    uVar9 = 0;
    if (param_1 != 3) goto LAB_5a17cd36;
  }
  puVar7 = (uint *)0x0;
  local_a0 = (undefined *)0x0;
  pvVar8 = local_98;
  if (*(int *)((int)local_98 + 0x154) != 0) {
    local_88 = (void *)(local_90 + 0x9cc);
    local_94 = (void *)((int)local_98 + 0x178);
    puVar5 = puVar7;
    if (*(int *)((int)local_98 + 0x154) == 0) goto LAB_5a17cc3d;
    do {
      puVar5 = (uint *)((int)local_a0 * 0x78 + *(int *)((int)pvVar8 + 0x150) + 8);
LAB_5a17cc3d:
      if (puVar5 != (uint *)0x0) {
        local_a4 = *puVar5;
        puVar11 = local_78;
        for (iVar4 = 0x1b; puVar5 = puVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar5;
          puVar11 = puVar11 + 1;
        }
        local_b = 1;
        uVar9 = FUN_5a17ddc6(local_94,(int *)&local_a4);
        local_c = uVar9 != 0xffffffff;
        FUN_5a17df4a(local_88,&local_a4,local_78);
        pvVar8 = local_98;
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 < *(undefined **)((int)pvVar8 + 0x154));
  }
  local_94 = (void *)0x0;
  do {
    puVar3 = (undefined4 *)(*(int *)((int)pvVar8 + 0x9cc) + (int)puVar7 * 0x40);
    puVar10 = (undefined4 *)((int)puVar7 * 0x40 + 0x58c + local_90);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    pbVar2 = (byte *)(local_90 + 0xa4c + ((uint)puVar7 >> 5) * 4 + ((int)((uint)puVar7 & 0x1f) >> 3)
                     );
    *pbVar2 = *pbVar2 | '\x01' << ((uint)puVar7 & 7);
    puVar7 = (uint *)((int)puVar7 + 1);
    pvVar8 = local_98;
    uVar6 = local_9c;
  } while (puVar7 < (uint *)0xe);
  do {
    *(undefined4 *)(local_90 + 0x96c + uVar6 * 0x10) =
         *(undefined4 *)((int)local_98 + uVar6 * 0x10 + 0x230);
    *(undefined4 *)(local_90 + 0x970 + uVar6 * 0x10) =
         *(undefined4 *)((int)local_98 + uVar6 * 0x10 + 0x234);
    *(undefined4 *)(local_90 + 0x974 + uVar6 * 0x10) =
         *(undefined4 *)((int)local_98 + uVar6 * 0x10 + 0x238);
    *(undefined4 *)(local_90 + 0x978 + uVar6 * 0x10) =
         *(undefined4 *)((int)local_98 + uVar6 * 0x10 + 0x23c);
    pbVar2 = (byte *)(local_90 + 0xa54 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
    uVar6 = uVar6 + 1;
    uVar9 = local_8c;
  } while (uVar6 < 6);
LAB_5a17cd36:
  local_8c = uVar9;
  uVar9 = local_9c;
  *(uint *)(local_90 + 4) = local_9c;
  (**(code **)(**(int **)((int)local_98 + 0x14) + 0x80))(local_90,local_9c);
  *param_2 = local_84 + 1;
  return uVar9;
}



/* ===== 5a17cd5b  FUN_5a17cd5b  size=1048 ===== */

undefined4 __thiscall FUN_5a17cd5b(void *this,uint param_1)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_b8;
  uint local_b4;
  char cStack_ad;
  uint local_ac;
  uint *local_a8;
  void *local_a4;
  uint uStack_a0;
  uint local_9c;
  int local_98;
  uint *local_94;
  float afStack_90 [35];
  
  uVar6 = 0x88760835;
  local_a4 = this;
  if (((*(char *)((int)this + 0x224) == '\0') && (uVar6 = 0x88760834, param_1 != 0)) &&
     (param_1 <= *(uint *)((int)this + 0x218))) {
    iVar8 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4);
    local_98 = iVar8;
    if (iVar8 != 0) {
      local_b8 = *(uint *)(iVar8 + 0xa30);
      local_b4 = 0;
      while( true ) {
        uVar7 = 0;
        if (local_b8 != 0) {
          for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        if (local_b8 != 0) goto LAB_5a17ce7e;
        local_b4 = local_b4 + 0x20;
        if (199 < local_b4) break;
        local_b8 = *(uint *)(iVar8 + 0xa30 + (local_b4 >> 5) * 4);
      }
      goto LAB_5a17ce92;
    }
  }
  return uVar6;
LAB_5a17ce7e:
  while( true ) {
    pbVar1 = (byte *)((int)&local_b8 + ((int)uVar7 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
    iVar4 = uVar7 + local_b4;
    if (iVar4 == -1) break;
    local_ac = iVar4 / 0x19;
    iVar4 = iVar4 % 0x19;
    iVar3 = local_ac * 0x19 + iVar4;
    local_a8 = *(uint **)(iVar8 + 0x26c + iVar3 * 4);
    *(uint **)((int)this + iVar3 * 4 + 0x4f4) = local_a8;
    if (((iVar4 == 1) || (iVar4 == 2)) || ((iVar4 == 4 || (iVar4 == 5)))) {
      *(uint *)((int)this + 0x934) = *(uint *)((int)this + 0x934) | 1 << (local_ac & 0x1f);
    }
    else {
      FUN_5a17bcdd(this,local_ac,iVar4,(int)local_a8);
    }
    uVar7 = 0;
    if (local_b8 != 0) {
      for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_b8 == 0) {
      do {
        local_b4 = local_b4 + 0x20;
        if (199 < local_b4) goto LAB_5a17ce92;
        local_b8 = ((uint *)(iVar8 + 0xa30))[local_b4 >> 5];
        uVar7 = 0;
        if (local_b8 != 0) {
          for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      } while (local_b8 == 0);
    }
  }
LAB_5a17ce92:
  local_b8 = *(uint *)(iVar8 + 0xa4c);
  local_b4 = 0;
  while( true ) {
    uVar7 = 0;
    if (local_b8 != 0) {
      for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    iVar4 = iVar8;
    if (local_b8 != 0) break;
    local_b4 = local_b4 + 0x20;
    if (0xd < local_b4) goto LAB_5a17cf2f;
    local_b8 = *(uint *)(iVar8 + 0xa4c + (local_b4 >> 5) * 4);
  }
  pbVar1 = (byte *)((int)&local_b8 + ((int)uVar7 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
  uVar7 = local_b4 + uVar7;
  if (uVar7 != 0xffffffff) {
    do {
      FUN_5a17d692(this,uVar7,(undefined4 *)(uVar7 * 0x40 + iVar8 + 0x58c));
      uVar7 = 0;
      if (local_b8 != 0) {
        for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      if (local_b8 == 0) {
        do {
          local_b4 = local_b4 + 0x20;
          iVar4 = local_98;
          if (0xd < local_b4) goto LAB_5a17cf2f;
          local_b8 = ((uint *)(iVar8 + 0xa4c))[local_b4 >> 5];
          uVar7 = 0;
          if (local_b8 != 0) {
            for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
            }
          }
        } while (local_b8 == 0);
      }
      pbVar1 = (byte *)((int)&local_b8 + ((int)uVar7 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
      uVar7 = uVar7 + local_b4;
      iVar4 = local_98;
    } while (uVar7 != 0xffffffff);
  }
LAB_5a17cf2f:
  pvVar2 = local_a4;
  if (*(char *)(iVar4 + 0xa59) != '\0') {
    puVar9 = (undefined4 *)(iVar4 + 0x90c);
    puVar10 = (undefined4 *)((int)this + 0x104);
    for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    (**(code **)(**(int **)((int)local_a4 + 0x14) + 100))((undefined4 *)((int)this + 0x104));
    this = pvVar2;
    iVar4 = local_98;
  }
  local_ac = 0;
  if (*(int *)(iVar4 + 0x9d4) != 0) {
    if (*(int *)(iVar4 + 0x9d4) == 0) goto LAB_5a17d046;
    do {
      local_94 = (uint *)((local_ac << 7 | 8) + *(int *)(iVar4 + 0x9d0));
      if (local_94 != (uint *)0x0) {
        uStack_a0 = *local_94;
        local_a8 = local_94 + 1;
        local_9c = uStack_a0;
        if (*(char *)((int)local_94 + 0x71) != '\0') {
          FUN_5a17deab((void *)((int)this + 0x14c),&uStack_a0,local_a8);
          pfVar5 = FUN_5a17eac8(afStack_90,(int *)local_a8);
          FUN_5a17ddef((void *)((int)this + 0x15c),&uStack_a0,pfVar5);
        }
        cStack_ad = (char)local_94[0x1c];
        uVar7 = FUN_5a17ddc6((void *)((int)this + 0x178),(int *)&uStack_a0);
        if (uVar7 == 0xffffffff) {
          if (cStack_ad != '\0') {
            FUN_5a17c291(this,local_9c);
          }
        }
        else if (cStack_ad == '\0') {
          FUN_5a17c2f5(this,local_9c);
        }
        else if (*(char *)((int)local_94 + 0x71) != '\0') {
          FUN_5a17c3bc(this,local_9c,local_a8);
        }
      }
LAB_5a17d046:
      local_ac = local_ac + 1;
    } while (local_ac < *(uint *)(iVar4 + 0x9d4));
  }
  pvVar2 = local_a4;
  if (*(char *)(iVar4 + 0xa58) != '\0') {
    puVar9 = (undefined4 *)(iVar4 + 0x954);
    puVar10 = (undefined4 *)((int)this + 0x2c);
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    (**(code **)(**(int **)((int)local_a4 + 0x14) + 0x44))((undefined4 *)((int)this + 0x2c));
    this = pvVar2;
    iVar4 = local_98;
  }
  local_b8 = *(uint *)(iVar4 + 0xa54);
  local_b4 = 0;
  while( true ) {
    uVar7 = 0;
    if (local_b8 != 0) {
      for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_b8 != 0) break;
    local_b4 = local_b4 + 0x20;
    if (5 < local_b4) {
      return 0;
    }
    local_b8 = *(uint *)(iVar4 + 0xa54 + (local_b4 >> 5) * 4);
  }
  pbVar1 = (byte *)((int)&local_b8 + ((int)uVar7 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
  local_a4 = (void *)(local_b4 + uVar7);
  do {
    if (local_a4 == (void *)0xffffffff) {
      return 0;
    }
    iVar8 = (int)local_a4 * 0x10;
    *(undefined4 *)((int)this + iVar8 + 0x230) = *(undefined4 *)(iVar4 + 0x96c + iVar8);
    *(undefined4 *)((int)this + iVar8 + 0x234) = *(undefined4 *)(iVar4 + 0x970 + iVar8);
    *(undefined4 *)((int)this + iVar8 + 0x238) = *(undefined4 *)(iVar4 + 0x974 + iVar8);
    *(undefined4 *)((int)this + iVar8 + 0x23c) = *(undefined4 *)(iVar4 + 0x978 + iVar8);
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(local_a4,iVar8 + 0x230 + (int)this);
    uVar7 = 0;
    if (local_b8 != 0) {
      for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_b8 == 0) {
      do {
        local_b4 = local_b4 + 0x20;
        if (5 < local_b4) {
          return 0;
        }
        local_b8 = ((uint *)(iVar4 + 0xa54))[local_b4 >> 5];
        uVar7 = 0;
        if (local_b8 != 0) {
          for (; (local_b8 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      } while (local_b8 == 0);
    }
    pbVar1 = (byte *)((int)&local_b8 + ((int)uVar7 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar7 & 7));
    local_a4 = (void *)(local_b4 + uVar7);
  } while( true );
}



/* ===== 5a17d173  FUN_5a17d173  size=872 ===== */

undefined4 __thiscall FUN_5a17d173(void *this,uint param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  void *local_14;
  void *local_10;
  uint local_c;
  void *local_8;
  
  uVar6 = 0x88760835;
  local_8 = this;
  if ((((*(char *)((int)this + 0x224) != '\0') || (uVar6 = 0x88760834, param_1 == 0)) ||
      (*(uint *)((int)this + 0x218) < param_1)) ||
     (iVar1 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4), iVar1 == 0)) {
    return uVar6;
  }
  local_24 = *(uint *)(iVar1 + 0xa1c);
  local_20 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 != 0) break;
    local_20 = local_20 + 0x20;
    if (0x98 < local_20) goto LAB_5a17d244;
    local_24 = *(uint *)(iVar1 + 0xa1c + (local_20 >> 5) * 4);
  }
  pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = uVar5 + local_20;
  while (iVar3 != -1) {
    *(undefined4 *)(iVar1 + 8 + iVar3 * 4) = *(undefined4 *)((int)this + iVar3 * 4 + 0x290);
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 == 0) {
      do {
        local_20 = local_20 + 0x20;
        if (0x98 < local_20) goto LAB_5a17d244;
        local_24 = ((uint *)(iVar1 + 0xa1c))[local_20 >> 5];
        uVar5 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_24 == 0);
    }
    pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = local_20 + uVar5;
  }
LAB_5a17d244:
  local_24 = *(uint *)(iVar1 + 0xa30);
  local_20 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 != 0) goto LAB_5a17d2bd;
    local_20 = local_20 + 0x20;
    if (199 < local_20) break;
    local_24 = *(uint *)(iVar1 + 0xa30 + (local_20 >> 5) * 4);
  }
LAB_5a17d2cc:
  local_24 = *(uint *)(iVar1 + 0xa4c);
  local_20 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 != 0) break;
    local_20 = local_20 + 0x20;
    if (0xd < local_20) goto LAB_5a17d35a;
    local_24 = *(uint *)(iVar1 + 0xa4c + (local_20 >> 5) * 4);
  }
  pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = local_20 + uVar5;
  while (iVar3 != -1) {
    puVar9 = (undefined4 *)(*(int *)((int)this + 0x9cc) + iVar3 * 0x40);
    puVar10 = (undefined4 *)(iVar1 + 0x58c + iVar3 * 0x40);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 == 0) {
      do {
        local_20 = local_20 + 0x20;
        if (0xd < local_20) goto LAB_5a17d35a;
        local_24 = ((uint *)(iVar1 + 0xa4c))[local_20 >> 5];
        uVar5 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_24 == 0);
    }
    pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = uVar5 + local_20;
  }
LAB_5a17d35a:
  if (*(char *)(iVar1 + 0xa59) != '\0') {
    puVar9 = (undefined4 *)((int)this + 0x104);
    puVar10 = (undefined4 *)(iVar1 + 0x90c);
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_c = 0;
  if (*(int *)(iVar1 + 0x9d4) != 0) {
    local_10 = (void *)((int)this + 0x14c);
    local_14 = (void *)((int)this + 0x178);
    uVar5 = 0;
    if (*(int *)(iVar1 + 0x9d4) == 0) goto LAB_5a17d3f0;
    do {
      uVar5 = local_c;
      puVar8 = (uint *)((local_c << 7 | 8) + *(int *)(iVar1 + 0x9d0));
      if (puVar8 != (uint *)0x0) {
        local_1c = puVar8 + 1;
        param_1 = *puVar8;
        local_18 = (uint *)FUN_5a17de71(local_10,&param_1);
        if (local_18 != (uint *)0x0) {
          uVar4 = FUN_5a17ddc6(local_14,(int *)&param_1);
          *(bool *)(puVar8 + 0x1c) = uVar4 != 0xffffffff;
          if (*(char *)((int)puVar8 + 0x71) != '\0') {
            puVar8 = local_18;
            for (iVar3 = 0x1b; uVar5 = local_c, iVar3 != 0; iVar3 = iVar3 + -1) {
              *local_1c = *puVar8;
              puVar8 = puVar8 + 1;
              local_1c = local_1c + 1;
            }
          }
        }
      }
LAB_5a17d3f0:
      local_c = uVar5 + 1;
    } while (uVar5 + 1 < *(uint *)(iVar1 + 0x9d4));
  }
  if (*(char *)(iVar1 + 0xa58) != '\0') {
    puVar9 = (undefined4 *)((int)local_8 + 0x2c);
    puVar10 = (undefined4 *)(iVar1 + 0x954);
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_24 = *(uint *)(iVar1 + 0xa54);
  local_20 = 0;
  while( true ) {
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 != 0) break;
    local_20 = local_20 + 0x20;
    if (5 < local_20) {
      return 0;
    }
    local_24 = *(uint *)(iVar1 + 0xa54 + (local_20 >> 5) * 4);
  }
  pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
  iVar3 = local_20 + uVar5;
  do {
    if (iVar3 == -1) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x96c + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x230);
    *(undefined4 *)(iVar1 + 0x970 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x234);
    *(undefined4 *)(iVar1 + 0x974 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x238);
    *(undefined4 *)(iVar1 + 0x978 + iVar3 * 0x10) =
         *(undefined4 *)((int)local_8 + iVar3 * 0x10 + 0x23c);
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    if (local_24 == 0) {
      do {
        local_20 = local_20 + 0x20;
        if (5 < local_20) {
          return 0;
        }
        local_24 = ((uint *)(iVar1 + 0xa54))[local_20 >> 5];
        uVar5 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_24 == 0);
    }
    pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = local_20 + uVar5;
  } while( true );
LAB_5a17d2bd:
  while( true ) {
    pbVar2 = (byte *)((int)&local_24 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    iVar3 = uVar5 + local_20;
    if (iVar3 == -1) break;
    iVar3 = (iVar3 / 0x19) * 0x19 + iVar3 % 0x19;
    *(undefined4 *)(iVar1 + 0x26c + iVar3 * 4) = *(undefined4 *)((int)local_8 + iVar3 * 4 + 0x4f4);
    uVar5 = 0;
    if (local_24 != 0) {
      for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    this = local_8;
    if (local_24 == 0) {
      do {
        local_20 = local_20 + 0x20;
        if (199 < local_20) goto LAB_5a17d2cc;
        local_24 = ((uint *)(iVar1 + 0xa30))[local_20 >> 5];
        uVar5 = 0;
        if (local_24 != 0) {
          for (; (local_24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
      } while (local_24 == 0);
    }
  }
  goto LAB_5a17d2cc;
}



/* ===== 5a17d4db  FUN_5a17d4db  size=164 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_5a17d4db(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if ((param_1 < 6) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = *(undefined4 *)((int)this + (param_1 + 0x23) * 0x10);
    param_2[1] = *(undefined4 *)((int)this + param_1 * 0x10 + 0x234);
    param_2[2] = *(undefined4 *)((int)this + param_1 * 0x10 + 0x238);
    param_2[3] = *(undefined4 *)((int)this + param_1 * 0x10 + 0x23c);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 5a17d57f  FUN_5a17d57f  size=275 ===== */

void __thiscall FUN_5a17d57f(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 local_48 [17];
  
  if (9 < (int)param_1) {
    uVar1 = param_1 - 10;
    pbVar3 = (byte *)((int)this + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 0x910);
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar1 & 7));
  }
  if (param_1 == 1) {
    iVar2 = **(int **)((int)this + 0x14);
    puVar5 = FUN_5a189390((void *)(*(int *)((int)this + 0x9cc) + 0x40),local_48,(int)this + 0x964);
    (**(code **)(iVar2 + 0x5c))(1,puVar5);
    iVar2 = *(int *)((int)this + 0x9cc);
    if ((((*(float *)(iVar2 + 0x70) == 0.0) && (*(float *)(iVar2 + 0x74) == 0.0)) &&
        (*(float *)(iVar2 + 0x78) == 0.0)) && (*(float *)(iVar2 + 0x7c) == DAT_5a14003c)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)((int)this + 0x225) = uVar4;
  }
  else {
    pbVar3 = (byte *)((int)this + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4 + 0x93c);
    *pbVar3 = *pbVar3 | '\x01' << (param_1 & 7);
    if (param_1 == 0) {
      *(undefined4 *)((int)this + 0x904) = 0;
      *(undefined2 *)((int)this + 0x908) = 0;
      goto LAB_5a17d67f;
    }
    if (param_1 != 1) {
      if (param_1 != 10) {
        return;
      }
      *(undefined1 *)((int)this + 0x904) = 0;
      *(undefined2 *)((int)this + 0x906) = 0;
      *(undefined1 *)((int)this + 0x229) = 0;
      goto LAB_5a17d67f;
    }
  }
  *(undefined2 *)((int)this + 0x906) = 0;
  *(undefined1 *)((int)this + 0x905) = 0;
LAB_5a17d67f:
  *(undefined1 *)((int)this + 0x90a) = 0;
  *(undefined1 *)((int)this + 0x90c) = 0;
                    /* WARNING: Read-only address (ram,0x5a14003c) is written */
  return;
}



/* ===== 5a17d692  FUN_5a17d692  size=45 ===== */

void __thiscall FUN_5a17d692(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x9cc) + param_1 * 0x40);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_5a17d57f(this,param_1);
  return;
}



/* ===== 5a17d6bf  FUN_5a17d6bf  size=187 ===== */

void __thiscall FUN_5a17d6bf(void *this,uint param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int extraout_EDX;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  if (*(char *)((int)this + 0x224) == '\0') {
    FUN_5a189326((void *)(*(int *)((int)this + 0x9cc) + param_1 * 0x40),param_2);
    FUN_5a17d57f(this,param_1);
  }
  else {
    FUN_5a189326((void *)(param_1 * 0x40 + 0x58c +
                         *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4)),
                 param_2);
    pbVar1 = (byte *)(extraout_EDX + 0xa4c + (param_1 >> 5) * 4 + ((int)(param_1 & 0x1f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7);
  }
  return;
}



/* ===== 5a17d77a  FUN_5a17d77a  size=145 ===== */

void __thiscall FUN_5a17d77a(void *this,uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  ushort in_FPUControlWord;
  float local_50 [16];
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  this_00 = (undefined4 *)(*(int *)((int)this + 0x9cc) + param_1 * 0x40);
  puVar1 = (undefined4 *)FUN_5a1893b4(this_00,local_50,param_2);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *this_00 = *puVar1;
    puVar1 = puVar1 + 1;
    this_00 = this_00 + 1;
  }
  FUN_5a17d57f(this,param_1);
  return;
}



/* ===== 5a17d80b  FUN_5a17d80b  size=138 ===== */

uint __thiscall FUN_5a17d80b(void *this,int param_1,int *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_14 [4];
  
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[0] = param_1;
  uVar2 = FUN_5a17c021(this,local_14,param_2);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    *(int *)((int)this + 0x18) = param_1;
    *(int **)((int)this + 0x28) = param_2;
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar1 + 0x68);
    uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x44))((undefined4 *)((int)this + 0x2c));
    if (param_4 != '\0') {
      uVar2 = (uint)(*(int *)((int)this + 0x28) != 0);
      if (*(uint *)((int)this + 0x2ac) != uVar2) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x50))(7,uVar2);
      }
      *(uint *)((int)this + 0x2ac) = uVar2;
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}



/* ===== 5a17d948  FUN_5a17d948  size=152 ===== */

void __thiscall
FUN_5a17d948(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (*(char *)((int)this + 0x224) == '\0') {
    *(undefined4 *)((int)this + 0x2c) = param_1;
    *(undefined4 *)((int)this + 0x30) = param_2;
    *(undefined4 *)((int)this + 0x3c) = param_5;
    *(undefined4 *)((int)this + 0x34) = param_3;
    *(undefined4 *)((int)this + 0x38) = param_4;
    *(undefined4 *)((int)this + 0x40) = param_6;
    (**(code **)(**(int **)((int)this + 0x14) + 0x44))((undefined4 *)((int)this + 0x2c));
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    *(undefined4 *)(iVar1 + 0x954) = param_1;
    *(undefined4 *)(iVar1 + 0x958) = param_2;
    *(undefined4 *)(iVar1 + 0x964) = param_5;
    *(undefined4 *)(iVar1 + 0x95c) = param_3;
    *(undefined4 *)(iVar1 + 0x960) = param_4;
    *(undefined4 *)(iVar1 + 0x968) = param_6;
    *(undefined1 *)(iVar1 + 0xa58) = 1;
  }
  return;
}



/* ===== 5a17d9e0  FUN_5a17d9e0  size=81 ===== */

void __thiscall FUN_5a17d9e0(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0x12;
  if (*(char *)((int)this + 0x224) == '\0') {
    puVar3 = (undefined4 *)((int)this + 0x104);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(**(int **)((int)this + 0x14) + 100))((undefined4 *)((int)this + 0x104));
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    *(undefined1 *)(iVar1 + 0xa59) = 1;
    puVar3 = (undefined4 *)(iVar1 + 0x90c);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* ===== 5a17db89  FUN_5a17db89  size=250 ===== */

void __thiscall FUN_5a17db89(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  if (*(char *)((int)this + 0x224) == '\0') {
    puVar3 = (undefined4 *)((param_1 + 0x23) * 0x10 + (int)this);
    *puVar3 = *param_2;
    *(undefined4 *)((int)this + param_1 * 0x10 + 0x234) = param_2[1];
    *(undefined4 *)((int)this + param_1 * 0x10 + 0x238) = param_2[2];
    *(undefined4 *)((int)this + param_1 * 0x10 + 0x23c) = param_2[3];
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(param_1,puVar3);
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    *(undefined4 *)(iVar1 + 0x96c + param_1 * 0x10) = *param_2;
    *(undefined4 *)(iVar1 + (param_1 + 0x97) * 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x974 + param_1 * 0x10) = param_2[2];
    *(undefined4 *)(iVar1 + 0x978 + param_1 * 0x10) = param_2[3];
    pbVar2 = (byte *)(iVar1 + 0xa54 + (param_1 >> 5) * 4 + ((int)(param_1 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (param_1 & 7);
  }
  return;
}



/* ===== 5a17dc83  FUN_5a17dc83  size=210 ===== */

void __fastcall FUN_5a17dc83(void *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)param_1 + 0xc);
  if (*(char *)(iVar3 + 0x7e9) != *(char *)(iVar3 + 0x5d1)) {
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x3c))(*(char *)(iVar3 + 0x5d1));
    *(undefined1 *)(*(int *)((int)param_1 + 0xc) + 0x7e9) = *(undefined1 *)(iVar3 + 0x5d1);
  }
  iVar1 = *(int *)((int)param_1 + 0xc);
  if (((*(int *)(iVar1 + 0x7dc) != *(int *)(iVar3 + 0x5c4)) ||
      (*(char *)(iVar1 + 0x7eb) != *(char *)(iVar3 + 0x5d3))) ||
     (*(int *)(iVar1 + 0x7e0) != *(int *)(iVar3 + 0x5c8))) {
    *(int *)(iVar1 + 0x7dc) = *(int *)(iVar3 + 0x5c4);
    uVar2 = 0;
    *(undefined1 *)(*(int *)((int)param_1 + 0xc) + 0x7eb) = *(undefined1 *)(iVar3 + 0x5d3);
    *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x7e0) = *(undefined4 *)(iVar3 + 0x5c8);
    do {
      iVar3 = uVar2 * 100;
      FUN_5a17bcdd(param_1,uVar2,0x10,*(int *)((int)param_1 + iVar3 + 0x534));
      FUN_5a17bcdd(param_1,uVar2,0x11,*(int *)((int)param_1 + iVar3 + 0x538));
      FUN_5a17bcdd(param_1,uVar2,0x12,*(int *)((int)param_1 + iVar3 + 0x53c));
      FUN_5a17bcdd(param_1,uVar2,0x15,*(int *)((int)param_1 + iVar3 + 0x548));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 8);
  }
  return;
}



/* ===== 5a17dd55  FUN_5a17dd55  size=113 ===== */

undefined4 __thiscall FUN_5a17dd55(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar2) {
    if (iVar2 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = iVar2 * 2;
    }
    uVar1 = (int)((ulonglong)uVar3 * 4);
    if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = func_0x5a1d2389(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x5a1d2600(iVar2,*(undefined4 *)this,*(int *)((int)this + 8) << 2);
    func_0x5a1d2392(*(undefined4 *)this);
    *(int *)this = iVar2;
    *(uint *)((int)this + 8) = uVar3;
  }
  uVar1 = *param_1;
  *(undefined4 *)(*(int *)this + *(int *)((int)this + 4) * 4) = uVar1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* ===== 5a17ddc6  FUN_5a17ddc6  size=41 ===== */

uint __thiscall FUN_5a17ddc6(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)this + 4) != 0) {
    do {
      if (*(int *)(*(int *)this + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 4));
  }
  return 0xffffffff;
}



/* ===== 5a17ddef  FUN_5a17ddef  size=104 ===== */

int __thiscall FUN_5a17ddef(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a17e152(this,uVar1,0);
  iVar4 = uVar3 * 0xa0;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar4 + iVar2) != uVar1)) ||
     (*(int *)(iVar4 + 4 + iVar2) != 0)) {
    FUN_5a17e059(this,uVar3,uVar1,0,param_1,param_2);
  }
  else {
    puVar6 = (undefined4 *)(iVar2 + 0x20 + iVar4);
    for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return *(int *)((int)this + 4) + iVar4 + 0x10;
}



/* ===== 5a17de57  FUN_5a17de57  size=26 ===== */

void __fastcall FUN_5a17de57(undefined4 *param_1)

{
  func_0x5a1d2392(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 5a17de71  FUN_5a17de71  size=58 ===== */

int __thiscall FUN_5a17de71(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a17e27f(this,uVar1,0);
  if (uVar3 != *(uint *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4);
    iVar4 = uVar3 * 0x78;
    if ((*(uint *)(iVar4 + iVar2) == uVar1) && (*(int *)(iVar4 + 4 + iVar2) == 0)) {
      return iVar4 + 0xc + iVar2;
    }
  }
  return 0;
}



/* ===== 5a17deab  FUN_5a17deab  size=101 ===== */

int __thiscall FUN_5a17deab(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a17e27f(this,uVar1,0);
  iVar4 = uVar3 * 0x78;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar4 + iVar2) != uVar1)) ||
     (*(int *)(iVar4 + 4 + iVar2) != 0)) {
    FUN_5a17e1a6(this,uVar3,uVar1,0,param_1,param_2);
  }
  else {
    puVar6 = (undefined4 *)(iVar2 + 0xc + iVar4);
    for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return *(int *)((int)this + 4) + iVar4 + 8;
}



/* ===== 5a17df10  FUN_5a17df10  size=58 ===== */

int __thiscall FUN_5a17df10(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a17e3ac(this,uVar1,0);
  if (uVar3 != *(uint *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4);
    iVar4 = uVar3 * 0x80;
    if ((*(uint *)(iVar4 + iVar2) == uVar1) && (*(int *)(iVar4 + 4 + iVar2) == 0)) {
      return iVar4 + 0xc + iVar2;
    }
  }
  return 0;
}



/* ===== 5a17df4a  FUN_5a17df4a  size=110 ===== */

int __thiscall FUN_5a17df4a(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar1 = *param_1;
  uVar3 = FUN_5a17e3ac(this,uVar1,0);
  iVar5 = uVar3 * 0x80;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar5 + iVar2) != uVar1)) ||
     (*(int *)(iVar5 + 4 + iVar2) != 0)) {
    FUN_5a17e2d0(this,uVar3,uVar1,0,param_1,param_2);
  }
  else {
    puVar6 = (undefined4 *)(iVar2 + 0xc + iVar5);
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return *(int *)((int)this + 4) + iVar5 + 8;
}



/* ===== 5a17dfb8  FUN_5a17dfb8  size=161 ===== */

undefined4 * __fastcall FUN_5a17dfb8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0xe;
  local_8 = 0xe;
  puVar1 = param_1;
  do {
    FUN_5a189305(puVar1);
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0xe0;
  do {
    FUN_5a189305(puVar1);
    puVar1 = puVar1 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_5a189305(param_1 + 0x1c0);
  FUN_5a189305(param_1 + 0x1d0);
  FUN_5a189305(param_1 + 0x1e0);
  FUN_5a189305(param_1 + 0x1f0);
  FUN_5a189305(param_1 + 0x200);
  FUN_5a189305(param_1 + 0x210);
  FUN_5a189305(param_1 + 0x220);
  FUN_5a189305(param_1 + 0x230);
  FUN_5a189305(param_1 + 0x240);
  return param_1;
}



/* ===== 5a17e059  FUN_5a17e059  size=249 ===== */

void __thiscall
FUN_5a17e059(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar5 = *(int *)((int)this + 0xc);
  if (iVar5 == *(int *)((int)this + 8)) {
    if (iVar5 == 0) {
      iVar5 = 0x10;
    }
    else {
      iVar5 = iVar5 * 2;
    }
    iVar1 = func_0x5a1d2389(iVar5 * 0xa0 + 0xf);
    if (iVar1 != 0) {
      uVar6 = 0;
      uVar3 = iVar1 + 0xfU & 0xfffffff0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          iVar2 = uVar6 * 0xa0;
          uVar6 = uVar6 + 1;
          puVar7 = (undefined4 *)(*(int *)((int)this + 4) + iVar2);
          puVar8 = (undefined4 *)(iVar2 + uVar3);
          for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar6 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = uVar3;
      *(int *)((int)this + 0xc) = iVar5;
    }
  }
  uVar3 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar3) {
    while (param_1 < uVar3) {
      puVar8 = (undefined4 *)(uVar3 * 0xa0 + *(int *)((int)this + 4));
      uVar3 = uVar3 - 1;
      puVar7 = puVar8 + -0x28;
      for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar1 = param_1 * 0xa0;
    *(undefined4 *)(iVar1 + 0x10 + *(int *)((int)this + 4)) = *param_4;
    puVar7 = (undefined4 *)(*(int *)((int)this + 4) + 0x20 + iVar1);
    for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *param_5;
      param_5 = param_5 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar5 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar1 + iVar5) = param_2;
    *(undefined4 *)(iVar1 + 4 + iVar5) = param_3;
  }
  return;
}



/* ===== 5a17e152  FUN_5a17e152  size=84 ===== */

uint __thiscall FUN_5a17e152(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0xa0);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0xa0);
      if (uVar2 < param_2) {
LAB_5a17e194:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a17e194;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a17e1a6  FUN_5a17e1a6  size=217 ===== */

void __thiscall
FUN_5a17e1a6(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (iVar3 == *(int *)((int)this + 8)) {
    if (iVar3 == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    iVar1 = func_0x5a1d2389(iVar3 * 0x78);
    if (iVar1 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x78);
          puVar6 = (undefined4 *)(iVar1 + uVar4 * 0x78);
          for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar3;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar6 = (undefined4 *)(uVar4 * 0x78 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar5 = puVar6 + -0x1e;
      for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar1 = param_1 * 0x78;
    *(undefined4 *)(iVar1 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0xc + iVar1);
    for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_5;
      param_5 = param_5 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar1 + iVar3) = param_2;
    *(undefined4 *)(iVar1 + 4 + iVar3) = param_3;
  }
  return;
}



/* ===== 5a17e27f  FUN_5a17e27f  size=81 ===== */

uint __thiscall FUN_5a17e27f(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x78);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x78);
      if (uVar2 < param_2) {
LAB_5a17e2be:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a17e2be;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a17e2d0  FUN_5a17e2d0  size=220 ===== */

void __thiscall
FUN_5a17e2d0(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (iVar3 == *(int *)((int)this + 8)) {
    if (iVar3 == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    iVar1 = func_0x5a1d2389(iVar3 << 7);
    if (iVar1 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x80);
          puVar6 = (undefined4 *)(iVar1 + uVar4 * 0x80);
          for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      func_0x5a1d2392(*(undefined4 *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar3;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar6 = (undefined4 *)(uVar4 * 0x80 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar5 = puVar6 + -0x20;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar1 = param_1 * 0x80;
    *(undefined4 *)(iVar1 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0xc + iVar1);
    for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_5;
      param_5 = param_5 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar1 + iVar3) = param_2;
    *(undefined4 *)(iVar1 + 4 + iVar3) = param_3;
  }
  return;
}



/* ===== 5a17e3ac  FUN_5a17e3ac  size=83 ===== */

uint __thiscall FUN_5a17e3ac(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    uVar4 = *(uint *)((int)this + 8);
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(*(int *)((int)this + 4) + uVar3 * 0x80);
      uVar2 = *(uint *)(*(int *)((int)this + 4) + 4 + uVar3 * 0x80);
      if (uVar2 < param_2) {
LAB_5a17e3ed:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_5a17e3ed;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 5a17e3ff  FUN_5a17e3ff  size=647 ===== */

void __thiscall
FUN_5a17e3ff(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_10c [256];
  void *local_c;
  uint local_8;
  
  local_c = this;
  (**(code **)**(undefined4 **)((int)this + 0x18))();
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (param_2 != 0) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    do {
      if (param_1 == 0) {
        return;
      }
      local_8 = param_1;
      if (0x10 < param_1) {
        local_8 = 0x10;
      }
      iVar6 = 0;
      uVar7 = local_8;
      if (local_8 != 0) {
        do {
          iVar4 = (*DAT_5a13d084)(local_10c + iVar6 * 0x10,param_2,param_7);
          pvVar3 = local_c;
          iVar5 = iVar6 + 1;
          if (iVar4 == 0) {
            iVar5 = iVar6;
          }
          param_2 = param_2 + 0x10;
          uVar7 = uVar7 - 1;
          iVar6 = iVar5;
        } while (uVar7 != 0);
        if (iVar5 != 0) {
          (**(code **)(**(int **)((int)local_c + 0x14) + 0x18))
                    (iVar5,local_10c,param_3,param_4,param_5,param_6,param_8);
          if ((*(char *)((int)pvVar3 + 0x9d9) == '\0') &&
             (*(char *)(*(int *)((int)pvVar3 + 0xc) + 0x75e) == '\0')) {
            bVar2 = false;
            if (*(char *)((int)pvVar3 + 0xfd) != '\0') goto LAB_5a17e4dc;
          }
          else {
            bVar2 = true;
LAB_5a17e4dc:
            (**(code **)(**(int **)((int)pvVar3 + 0x14) + 0x14))();
            (**(code **)(**(int **)((int)pvVar3 + 0x18) + 0x14))
                      (*(undefined4 *)((int)pvVar3 + 0xf4),*(undefined4 *)((int)pvVar3 + 0xf8));
            if ((bVar2) &&
               ((**(code **)(**(int **)((int)pvVar3 + 0x18) + 0x14))
                          (*(undefined4 *)((int)pvVar3 + 0xf4),*(undefined4 *)((int)pvVar3 + 0xf8)),
               *(char *)(*(int *)((int)pvVar3 + 0xc) + 0x75f) != '\0')) {
              (*DAT_5a13d000)();
            }
          }
          if (*(char *)((int)pvVar3 + 0xfe) == '\0') {
            (**(code **)(**(int **)((int)pvVar3 + 0x18) + 0xc))();
            if (*(int **)((int)pvVar3 + 0x28) != (int *)0x0) {
              (**(code **)(**(int **)((int)pvVar3 + 0x28) + 0xc))();
            }
            *(undefined1 *)((int)pvVar3 + 0xfe) = 1;
          }
          if (*(char *)((int)pvVar3 + 0xff) != '\0') {
            if (*(int *)((int)pvVar3 + 0x2f8) != 0) {
              (**(code **)(**(int **)(*(int *)(*(int *)((int)pvVar3 + 0x18) + 4) + 0x50) + 0x20))
                        (*(undefined4 *)((int)pvVar3 + 0xf4),*(undefined4 *)((int)pvVar3 + 0xf8),1);
            }
            *(undefined1 *)((int)pvVar3 + 0xff) = 0;
          }
        }
      }
      param_1 = param_1 - local_8;
    } while( true );
  }
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x18))
            (1,param_7,param_3,param_4,param_5,param_6,param_8);
  if ((*(char *)((int)this + 0x9d9) == '\0') &&
     (*(char *)(*(int *)((int)this + 0xc) + 0x75e) == '\0')) {
    bVar2 = false;
    if (*(char *)((int)this + 0xfd) == '\0') goto LAB_5a17e626;
  }
  else {
    bVar2 = true;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
  (**(code **)(**(int **)((int)this + 0x18) + 0x14))
            (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8));
  if ((bVar2) &&
     ((**(code **)(**(int **)((int)this + 0x18) + 0x14))
                (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8)),
     *(char *)(*(int *)((int)this + 0xc) + 0x75f) != '\0')) {
    (*DAT_5a13d000)();
  }
LAB_5a17e626:
  if (*(char *)((int)this + 0xfe) == '\0') {
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))();
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))();
    }
    *(undefined1 *)((int)this + 0xfe) = 1;
  }
  if (*(char *)((int)this + 0xff) != '\0') {
    if (*(int *)((int)this + 0x2f8) != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x18) + 4) + 0x50) + 0x20))
                (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8),1);
    }
    *(undefined1 *)((int)this + 0xff) = 0;
  }
                    /* WARNING: Read-only address (ram,0x5a13d000) is written */
                    /* WARNING: Read-only address (ram,0x5a13d084) is written */
  return;
}



/* ===== 5a17e686  FUN_5a17e686  size=128 ===== */

undefined4 __fastcall FUN_5a17e686(int param_1)

{
  undefined4 uVar1;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  uVar1 = 0x887602f9;
  if (*(char *)(param_1 + 0x931) != '\0') {
    local_c = &local_10;
    local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
    local_10 = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_10 = (uint)in_FPUControlWord;
      local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
    uVar1 = 0;
    *(undefined1 *)(param_1 + 0x931) = 0;
  }
  return uVar1;
}



/* ===== 5a17e706  FUN_5a17e706  size=74 ===== */

void __thiscall FUN_5a17e706(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = param_1 - 10;
  iVar2 = (int)(uVar1 & 0x1f) >> 3;
  if ((*(byte *)((int)this + iVar2 + (uVar1 >> 5) * 4 + 0x910) >> (uVar1 & 7) & 1) == 0) {
    FUN_5a189529((float *)(param_1 * 0x40 + *(int *)((int)this + 0x9cc)),
                 (undefined4 *)((param_1 + 0xe) * 0x40 + *(int *)((int)this + 0x9cc)),'\x01');
    pbVar3 = (byte *)((int)this + iVar2 + (uVar1 >> 5) * 4 + 0x910);
    *pbVar3 = *pbVar3 | '\x01' << (uVar1 & 7);
  }
  return;
}



/* ===== 5a17e750  FUN_5a17e750  size=91 ===== */

void __fastcall FUN_5a17e750(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_84 [16];
  undefined4 local_44 [16];
  
  if (*(char *)(param_1 + 0x905) == '\0') {
    iVar3 = param_1 + 0x964;
    puVar2 = local_44;
    puVar1 = FUN_5a189390(*(void **)(param_1 + 0x9cc),local_84,
                          (int)*(void **)(param_1 + 0x9cc) + 0x40);
    puVar2 = FUN_5a189390(puVar1,puVar2,iVar3);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x780);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar1 = puVar1 + 1;
    }
    *(undefined1 *)(param_1 + 0x905) = 1;
  }
  return;
}



/* ===== 5a17e7ab  FUN_5a17e7ab  size=129 ===== */

void __fastcall FUN_5a17e7ab(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  if (*(char *)(param_1 + 0x906) == '\0') {
    if (*(char *)(param_1 + 0x904) == '\0') {
      iVar2 = *(int *)(param_1 + 0x9cc);
      puVar1 = FUN_5a189390((void *)(iVar2 + 0x280),local_44,iVar2);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x740);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined1 *)(param_1 + 0x904) = 1;
    }
    iVar2 = *(int *)(param_1 + 0x9cc);
    puVar1 = FUN_5a189390((void *)(iVar2 + 0x740),local_44,iVar2 + 0x40);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x7c0);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)(param_1 + 0x906) = 1;
  }
  return;
}



/* ===== 5a17e82c  FUN_5a17e82c  size=84 ===== */

void __fastcall FUN_5a17e82c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  if (*(char *)(param_1 + 0x907) == '\0') {
    FUN_5a17e7ab(param_1);
    puVar1 = FUN_5a189390((void *)(*(int *)(param_1 + 0x9cc) + 0x7c0),local_44,param_1 + 0x964);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x800);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)(param_1 + 0x907) = 1;
  }
  return;
}



/* ===== 5a17e880  FUN_5a17e880  size=59 ===== */

void __fastcall FUN_5a17e880(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x909) == '\0') {
    puVar2 = *(undefined4 **)(param_1 + 0x9cc);
    puVar3 = *(undefined4 **)(param_1 + 0x9cc) + 0x210;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_5a189438((float *)(*(int *)(param_1 + 0x9cc) + 0x840));
    *(undefined1 *)(param_1 + 0x909) = 1;
  }
  return;
}



/* ===== 5a17e8bb  FUN_5a17e8bb  size=93 ===== */

void __fastcall FUN_5a17e8bb(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x908) == '\0') {
    FUN_5a17e880(param_1);
    iVar1 = *(int *)(param_1 + 0x9cc);
    uVar2 = 0;
    do {
      uVar3 = 0;
      do {
        uVar4 = uVar3 + 1;
        *(undefined4 *)(iVar1 + 0x700 + uVar3 * 4 + uVar2 * 0x10) =
             *(undefined4 *)(iVar1 + 0x840 + uVar2 * 4 + uVar3 * 0x10);
        uVar3 = uVar4;
      } while (uVar4 < 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(undefined1 *)(param_1 + 0x908) = 1;
  }
  return;
}



/* ===== 5a17e918  FUN_5a17e918  size=76 ===== */

void __fastcall FUN_5a17e918(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0x90a) == '\0') {
    FUN_5a17e82c(param_1);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x800);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x9cc) + 0x880);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar1 = FUN_5a189438((float *)(*(int *)(param_1 + 0x9cc) + 0x880));
    *(undefined1 *)(param_1 + 0x90b) = uVar1;
    *(undefined1 *)(param_1 + 0x90a) = 1;
  }
  return;
}



/* ===== 5a17e964  FUN_5a17e964  size=95 ===== */

undefined1 __thiscall FUN_5a17e964(void *this,char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *extraout_EDX;
  undefined1 *extraout_EDX_00;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)((int)this + 0x22b);
  if (*(char *)((int)this + 0x229) != '\0') goto LAB_5a17e9ba;
  iVar1 = *(int *)((int)this + 0x9cc);
  if (param_1 == '\0') {
    FUN_5a17ee99((float *)(iVar1 + 0x280),(float *)(iVar1 + 0x900),(float *)(iVar1 + 0x8c0));
    puVar3 = extraout_EDX_00;
LAB_5a17e9b0:
    *puVar3 = 1;
  }
  else {
    *puVar3 = 0;
    uVar2 = FUN_5a17f070((float *)(iVar1 + 0x280),(float *)(iVar1 + 0x900));
    puVar3 = extraout_EDX;
    if ((char)uVar2 != '\0') goto LAB_5a17e9b0;
  }
  *(undefined1 *)((int)this + 0x229) = 1;
LAB_5a17e9ba:
  return *puVar3;
}



/* ===== 5a17e9c3  FUN_5a17e9c3  size=44 ===== */

undefined4 __fastcall FUN_5a17e9c3(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  while (((*(uint *)(param_1 + 0x520 + uVar1 * 100) & 0x30000) == 0 &&
         (*(char *)(param_1 + 0x554 + uVar1 * 100) == '\0'))) {
    uVar1 = uVar1 + 1;
    if (7 < uVar1) {
LAB_5a17e9eb:
      return CONCAT31((int3)(uVar1 >> 8),uVar2);
    }
  }
  uVar2 = 1;
  goto LAB_5a17e9eb;
}



/* ===== 5a17e9ef  FUN_5a17e9ef  size=81 ===== */

void __thiscall FUN_5a17e9ef(void *this,uint param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(uint *)((int)this + 0x9b0) < param_1) {
    FUN_5a17ea40((int)this);
    lVar1 = (ulonglong)(param_1 * 2 | 1) * 0x10;
    uVar2 = (int)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar3 = func_0x5a1d2389(uVar2);
    *(int *)((int)this + 0x9a8) = iVar3;
    if (iVar3 != 0) {
      *(uint *)((int)this + 0x9b0) = param_1;
      *(uint *)((int)this + 0x9a4) = iVar3 + 0xfU & 0xfffffff0;
    }
  }
  return;
}



/* ===== 5a17ea40  FUN_5a17ea40  size=37 ===== */

void __fastcall FUN_5a17ea40(int param_1)

{
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0x9a8));
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  *(undefined4 *)(param_1 + 0x9a4) = 0;
  *(undefined4 *)(param_1 + 0x9b0) = 0;
  return;
}



/* ===== 5a17ea65  FUN_5a17ea65  size=62 ===== */

bool __thiscall FUN_5a17ea65(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 * param_2;
  if (*(uint *)((int)this + 0x9bc) <= uVar2 && uVar2 - *(uint *)((int)this + 0x9bc) != 0) {
    FUN_5a17eaa3((int)this);
    *(uint *)((int)this + 0x9bc) = uVar2;
    iVar1 = func_0x5a1d2389(uVar2);
    *(int *)((int)this + 0x9b8) = iVar1;
  }
  return *(int *)((int)this + 0x9b8) != 0;
}



/* ===== 5a17eaa3  FUN_5a17eaa3  size=37 ===== */

void __fastcall FUN_5a17eaa3(int param_1)

{
  func_0x5a1d2392(*(undefined4 *)(param_1 + 0x9b8));
  *(undefined4 *)(param_1 + 0x9b8) = 0;
  *(undefined4 *)(param_1 + 0x9bc) = 0;
  return;
}



/* ===== 5a17eac8  FUN_5a17eac8  size=342 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_5a17eac8(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar3 = 0x40;
  if (*param_2 == 4) {
    iVar3 = 0x34;
  }
  fVar10 = (float)((uint)*(undefined8 *)(iVar3 + (int)param_2) & _DAT_5a140150);
  fVar11 = (float)((uint)((ulonglong)*(undefined8 *)(iVar3 + (int)param_2) >> 0x20) & _UNK_5a140154)
  ;
  fVar12 = (float)(*(uint *)(iVar3 + 8 + (int)param_2) & _UNK_5a140158);
  fVar1 = (float)param_2[0x16];
  auVar8._0_4_ = fVar10 * fVar10;
  auVar8._4_4_ = fVar11 * fVar11;
  auVar8._8_4_ = fVar12 * fVar12;
  auVar9._0_4_ = auVar8._0_4_ + auVar8._8_4_ + auVar8._4_4_;
  auVar9._4_8_ = auVar8._4_8_;
  auVar9._12_4_ = 0;
  fVar5 = (float)param_2[0x15];
  auVar9 = rsqrtss(auVar9,auVar9);
  fVar6 = auVar9._0_4_;
  fVar7 = (float)param_2[1];
  fVar2 = (float)param_2[2];
  param_1[4] = (float)param_2[0x17];
  param_1[5] = fVar1;
  param_1[6] = fVar5;
  param_1[7] = 0.0;
  fVar1 = (float)param_2[3];
  fVar5 = (float)param_2[9];
  *param_1 = fVar6 * fVar10;
  param_1[1] = fVar6 * fVar11;
  param_1[2] = fVar6 * fVar12;
  param_1[3] = fVar6 * 0.0;
  fVar6 = (float)param_2[4];
  fVar10 = (float)param_2[0xc];
  fVar11 = (float)param_2[10];
  param_1[8] = fVar1;
  param_1[9] = fVar2;
  param_1[10] = fVar7;
  param_1[0xb] = fVar6;
  fVar1 = (float)param_2[5];
  fVar7 = (float)param_2[8];
  fVar2 = (float)param_2[6];
  param_1[0xc] = (float)param_2[0xb];
  param_1[0xd] = fVar11;
  param_1[0xe] = fVar5;
  param_1[0xf] = fVar10;
  fVar5 = (float)param_2[0x19] * DAT_5a140028;
  param_1[0x10] = (float)param_2[7];
  param_1[0x11] = fVar2;
  param_1[0x12] = fVar1;
  param_1[0x13] = fVar7;
  fVar4 = (float10)func_0x5a1d2322(fVar5);
  fVar1 = (float)fVar4;
  param_1[0x18] = fVar1;
  param_1[0x19] = fVar1;
  param_1[0x1a] = fVar1;
  param_1[0x1b] = fVar1;
  fVar4 = (float10)func_0x5a1d2322((float)param_2[0x18] * DAT_5a140028);
  fVar5 = (float)fVar4;
  param_1[0x1c] = fVar5;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = fVar5;
  param_1[0x1f] = fVar5;
  fVar7 = fVar5 - fVar1;
  if (fVar5 - fVar1 <= 0.0) {
    fVar7 = DAT_5a14003c;
  }
  param_1[0x14] = fVar7;
  param_1[0x15] = fVar7;
  param_1[0x16] = fVar7;
  param_1[0x17] = fVar7;
  return param_1;
}



/* ===== 5a17ec1e  FUN_5a17ec1e  size=75 ===== */

void FUN_5a17ec1e(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  func_0x5a1d25cc(param_3,0,0xb4);
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      uVar2 = (uint)*(byte *)(param_1 + 0x9c + uVar1);
      if (uVar2 < 0xf) {
                    /* WARNING: Could not emulate address calculation at 0x5a17ec4e */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_5a0e9096 + (uint)(byte)(&DAT_5a0e909e)[uVar2] * 4))();
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}



/* ===== 5a17ecad  FUN_5a17ecad  size=289 ===== */

uint __thiscall FUN_5a17ecad(void *this,int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  uint local_8;
  
  uVar4 = param_2 & 0xfffff807;
  local_8 = 0;
  do {
    if ((param_2 & 8 << ((byte)local_8 & 0x1f) & 0x7f8) != 0) {
      iVar2 = local_8 * 100;
      local_c = 3;
      uVar3 = *(uint *)((int)this + iVar2 + 0x520) & 0xf0000;
      uVar1 = local_8;
      if (((uVar3 != 0x10000) && (uVar3 != 0x20000)) && (uVar3 != 0x30000)) {
        uVar1 = *(uint *)((int)this + iVar2 + 0x520) & 7;
        if (*(char *)(param_1 + 0x4c + uVar1 * 8) == -1) {
          uVar1 = 0xffffffff;
        }
        else {
          local_c = *(byte *)(param_1 + 0x4d + uVar1 * 8) - 1;
        }
      }
      uVar3 = *(uint *)((int)this + iVar2 + 0x554) & 0xff;
      iVar2 = local_c;
      if ((uVar3 != 0) && (iVar2 = uVar3 - 1, 4 < uVar3)) {
        iVar2 = local_c;
      }
      if (uVar1 != 0xffffffff) {
        uVar4 = iVar2 << ((byte)uVar1 * '\x02' + 0x12 & 0x1f) | 8 << ((byte)uVar1 & 0x1f) | uVar4;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 8);
  iVar2 = *(int *)((int)this + 0x4c0);
  uVar1 = uVar4 | 4;
  if (*(int *)((int)this + 0x304) == 0) {
    uVar1 = uVar4;
  }
  if ((((iVar2 == 1) || (iVar2 == 2)) || (uVar4 = uVar1, iVar2 == 3)) &&
     (uVar4 = uVar1 | 4, *(int *)((int)this + 0x300) == 0)) {
    uVar4 = uVar1;
  }
  return uVar4 | 0x40000000;
}



/* ===== 5a17edce  FUN_5a17edce  size=203 ===== */

void __thiscall FUN_5a17edce(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = 0;
  uVar4 = 0;
  do {
    iVar5 = uVar4 * 100;
    uVar1 = *(uint *)((int)this + iVar5 + 0x4f8) & 0x1f;
    if (uVar1 == 1) break;
    iVar3 = uVar1 * 3;
    if ((&DAT_5a13d300)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_5a13e618 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x4fc) & 0xf) * 8) * 4);
    }
    if ((&DAT_5a13d301)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_5a13e618 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x500) & 0xf) * 8) * 4);
    }
    iVar3 = (*(uint *)((int)this + iVar5 + 0x504) & 0x1f) * 3;
    if ((&DAT_5a13d300)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_5a13e618 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x508) & 0xf) * 8) * 4);
    }
    if ((&DAT_5a13d301)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_5a13e618 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x50c) & 0xf) * 8) * 4);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  if (uVar2 == 0) {
    uVar2 = 2;
  }
  FUN_5a17ecad(this,param_1,uVar2);
  return;
}



/* ===== 5a17ee99  FUN_5a17ee99  size=471 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a17ee99(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar10 = param_1[4];
  fVar11 = param_1[8];
  fVar12 = *param_1;
  fVar13 = param_1[1];
  fVar1 = param_1[9];
  fVar2 = param_1[6];
  fVar3 = param_1[5];
  auVar17._0_4_ = fVar12 * fVar12;
  auVar17._4_4_ = fVar10 * fVar10;
  auVar17._8_4_ = fVar11 * fVar11;
  fVar4 = param_1[10];
  fVar5 = param_1[2];
  auVar15._0_4_ = fVar13 * fVar13;
  auVar15._4_4_ = fVar3 * fVar3;
  auVar15._8_4_ = fVar1 * fVar1;
  auVar18._0_4_ = auVar17._0_4_ + auVar17._4_4_ + auVar17._8_4_;
  auVar18._4_8_ = auVar17._4_8_;
  auVar18._12_4_ = 0;
  auVar14._0_4_ = fVar5 * fVar5;
  auVar14._4_4_ = fVar2 * fVar2;
  auVar14._8_4_ = fVar4 * fVar4;
  auVar19 = rsqrtss(auVar18,auVar18);
  fVar22 = auVar19._0_4_;
  auVar16._0_4_ = auVar15._0_4_ + auVar15._4_4_ + auVar15._8_4_;
  auVar16._4_8_ = auVar15._4_8_;
  auVar16._12_4_ = 0;
  auVar19 = rsqrtss(auVar16,auVar16);
  fVar21 = auVar19._0_4_;
  auVar19._0_4_ = auVar14._0_4_ + auVar14._4_4_ + auVar14._8_4_;
  auVar19._4_8_ = auVar14._4_8_;
  auVar19._12_4_ = 0;
  auVar19 = rsqrtss(auVar19,auVar19);
  fVar20 = auVar19._0_4_;
  *param_3 = fVar22 * fVar12 * fVar22;
  param_3[1] = fVar22 * fVar10 * fVar22;
  param_3[2] = fVar22 * fVar11 * fVar22;
  param_3[3] = fVar22 * 0.0 * fVar22;
  param_3[4] = fVar21 * fVar13 * fVar21;
  param_3[5] = fVar21 * fVar3 * fVar21;
  param_3[6] = fVar21 * fVar1 * fVar21;
  param_3[7] = fVar21 * 0.0 * fVar21;
  param_3[8] = fVar20 * fVar5 * fVar20;
  param_3[9] = fVar20 * fVar2 * fVar20;
  param_3[10] = fVar20 * fVar4 * fVar20;
  param_3[0xb] = fVar20 * 0.0 * fVar20;
  uVar9 = _UNK_5a14029c;
  uVar8 = _UNK_5a140298;
  uVar7 = _UNK_5a140294;
  uVar6 = DAT_5a140290;
  fVar20 = param_3[1];
  fVar21 = param_3[2];
  fVar22 = param_3[3];
  if (0.0 <= ((fVar3 * fVar4 - fVar1 * fVar2) * fVar12 - (fVar4 * fVar13 - fVar1 * fVar5) * fVar10)
             + (fVar13 * fVar2 - fVar3 * fVar5) * fVar11) {
    *param_2 = *param_3;
    param_2[1] = fVar20;
    param_2[2] = fVar21;
    param_2[3] = fVar22;
    fVar10 = param_3[5];
    fVar11 = param_3[6];
    fVar12 = param_3[7];
    param_2[4] = param_3[4];
    param_2[5] = fVar10;
    param_2[6] = fVar11;
    param_2[7] = fVar12;
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xb];
  }
  else {
    fVar20 = (float)((uint)fVar20 ^ _UNK_5a140294);
    fVar21 = (float)((uint)fVar21 ^ _UNK_5a140298);
    fVar22 = (float)((uint)fVar22 ^ _UNK_5a14029c);
    *param_2 = (float)((uint)*param_3 ^ DAT_5a140290);
    param_2[1] = fVar20;
    param_2[2] = fVar21;
    param_2[3] = fVar22;
    fVar10 = param_3[5];
    fVar11 = param_3[6];
    fVar12 = param_3[7];
    param_2[4] = (float)((uint)param_3[4] ^ uVar6);
    param_2[5] = (float)((uint)fVar10 ^ uVar7);
    param_2[6] = (float)((uint)fVar11 ^ uVar8);
    param_2[7] = (float)((uint)fVar12 ^ uVar9);
    fVar10 = (float)((uint)param_3[8] ^ uVar6);
    fVar11 = (float)((uint)param_3[9] ^ uVar7);
    fVar12 = (float)((uint)param_3[10] ^ uVar8);
    fVar13 = (float)((uint)param_3[0xb] ^ uVar9);
  }
  param_2[8] = fVar10;
  param_2[9] = fVar11;
  param_2[10] = fVar12;
  param_2[0xb] = fVar13;
  return;
}



/* ===== 5a17f070  FUN_5a17f070  size=477 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_5a17f070(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined4 in_EAX;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  
  auVar17._4_4_ = -(uint)(_UNK_5a1401a4 == param_1[0xd]);
  auVar17._0_4_ = -(uint)(_DAT_5a1401a0 == param_1[0xc]);
  auVar17._8_4_ = -(uint)(_UNK_5a1401a8 == param_1[0xe]);
  auVar17._12_4_ = -(uint)(_UNK_5a1401ac == param_1[0xf]);
  uVar11 = movmskps(in_EAX,auVar17);
  if (uVar11 == 0xf) {
    fVar1 = param_1[8];
    fVar2 = *param_1;
    fVar3 = param_1[4];
    fVar4 = param_1[9];
    fVar5 = param_1[1];
    fVar6 = param_1[2];
    fVar7 = param_1[5];
    fVar8 = param_1[10];
    fVar9 = param_1[6];
    fVar13 = fVar6 * fVar2 + fVar9 * fVar3 + fVar8 * fVar1;
    fVar12 = fVar6 * fVar5 + fVar9 * fVar7 + fVar8 * fVar4;
    auVar15._4_4_ =
         -(uint)((float)(((uint)fVar13 & _UNK_5a140124 | (uint)(fVar7 * fVar3) & _UNK_5a1400e4 |
                         (uint)fVar12 & _UNK_5a140144) & _UNK_5a140264) < _UNK_5a140194);
    auVar15._0_4_ =
         -(uint)((float)(((uint)fVar13 & _DAT_5a140120 |
                          (uint)(fVar5 * fVar2 + fVar7 * fVar3 + fVar4 * fVar1) & _DAT_5a1400e0 |
                         (uint)fVar12 & _DAT_5a140140) & _DAT_5a140260) < _DAT_5a140190);
    auVar15._8_4_ =
         -(uint)((float)(((uint)fVar13 & _UNK_5a140128 | (uint)(fVar4 * fVar1) & _UNK_5a1400e8 |
                         (uint)fVar12 & _UNK_5a140148) & _UNK_5a140268) < _UNK_5a140198);
    auVar15._12_4_ =
         -(uint)((float)(((uint)fVar13 & _UNK_5a14012c | (uint)fVar12 & _UNK_5a14014c) &
                        _UNK_5a14026c) < _UNK_5a14019c);
    uVar11 = movmskps(0xf,auVar15);
    uVar11 = uVar11 & 7;
    if ((char)uVar11 == '\a') {
      auVar14._0_4_ = fVar2 * fVar2;
      auVar14._4_4_ = fVar3 * fVar3;
      auVar14._8_4_ = fVar1 * fVar1;
      auVar18._0_4_ = fVar5 * fVar5;
      auVar18._4_4_ = fVar7 * fVar7;
      auVar18._8_4_ = fVar4 * fVar4;
      auVar16._0_4_ = auVar14._0_4_ + auVar14._4_4_ + auVar14._8_4_;
      auVar16._4_8_ = auVar14._4_8_;
      auVar16._12_4_ = 0;
      auVar21._0_4_ = fVar6 * fVar6;
      auVar21._4_4_ = fVar9 * fVar9;
      auVar21._8_4_ = fVar8 * fVar8;
      auVar19._0_4_ = auVar18._0_4_ + auVar18._4_4_ + auVar18._8_4_;
      auVar19._4_8_ = auVar18._4_8_;
      auVar19._12_4_ = 0;
      auVar17 = rsqrtss(auVar16,auVar16);
      fVar12 = auVar17._0_4_;
      auVar17 = rsqrtss(auVar19,auVar19);
      fVar13 = auVar17._0_4_;
      auVar22._0_4_ = auVar21._0_4_ + auVar21._4_4_ + auVar21._8_4_;
      auVar22._4_8_ = auVar21._4_8_;
      auVar22._12_4_ = 0;
      auVar17 = rsqrtss(auVar22,auVar22);
      fVar20 = auVar17._0_4_;
      auVar10._4_4_ =
           -(uint)((float)((uint)(_UNK_5a1401b4 - fVar13) & _UNK_5a140264) < _UNK_5a140194);
      auVar10._0_4_ =
           -(uint)((float)((uint)(DAT_5a1401b0 - fVar12) & _DAT_5a140260) < _DAT_5a140190);
      auVar10._8_4_ =
           -(uint)((float)((uint)(_UNK_5a1401b8 - fVar20) & _UNK_5a140268) < _UNK_5a140198);
      auVar10._12_4_ = -(uint)((float)((uint)(_UNK_5a1401bc - 0.0) & _UNK_5a14026c) < _UNK_5a14019c)
      ;
      uVar11 = movmskps(uVar11,auVar10);
      uVar11 = uVar11 & 7;
      if ((char)uVar11 == '\a') {
        *param_2 = fVar12 * fVar2;
        param_2[1] = fVar12 * fVar3;
        param_2[2] = fVar12 * fVar1;
        param_2[3] = fVar12 * 0.0;
        param_2[4] = fVar13 * fVar5;
        param_2[5] = fVar13 * fVar7;
        param_2[6] = fVar13 * fVar4;
        param_2[7] = fVar13 * 0.0;
        param_2[8] = fVar20 * fVar6;
        param_2[9] = fVar20 * fVar9;
        param_2[10] = fVar20 * fVar8;
        param_2[0xb] = fVar20 * 0.0;
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x5a1400e0) is written */
                    /* WARNING: Read-only address (ram,0x5a1400e4) is written */
                    /* WARNING: Read-only address (ram,0x5a1400e8) is written */
                    /* WARNING: Read-only address (ram,0x5a140120) is written */
                    /* WARNING: Read-only address (ram,0x5a140124) is written */
                    /* WARNING: Read-only address (ram,0x5a140128) is written */
                    /* WARNING: Read-only address (ram,0x5a14012c) is written */
                    /* WARNING: Read-only address (ram,0x5a140140) is written */
                    /* WARNING: Read-only address (ram,0x5a140144) is written */
                    /* WARNING: Read-only address (ram,0x5a140148) is written */
                    /* WARNING: Read-only address (ram,0x5a14014c) is written */
                    /* WARNING: Read-only address (ram,0x5a140190) is written */
                    /* WARNING: Read-only address (ram,0x5a140194) is written */
                    /* WARNING: Read-only address (ram,0x5a140198) is written */
                    /* WARNING: Read-only address (ram,0x5a14019c) is written */
                    /* WARNING: Read-only address (ram,0x5a1401a0) is written */
                    /* WARNING: Read-only address (ram,0x5a1401a4) is written */
                    /* WARNING: Read-only address (ram,0x5a1401a8) is written */
                    /* WARNING: Read-only address (ram,0x5a1401ac) is written */
                    /* WARNING: Read-only address (ram,0x5a1401b0) is written */
                    /* WARNING: Read-only address (ram,0x5a1401b4) is written */
                    /* WARNING: Read-only address (ram,0x5a1401b8) is written */
                    /* WARNING: Read-only address (ram,0x5a1401bc) is written */
                    /* WARNING: Read-only address (ram,0x5a140260) is written */
                    /* WARNING: Read-only address (ram,0x5a140264) is written */
                    /* WARNING: Read-only address (ram,0x5a140268) is written */
                    /* WARNING: Read-only address (ram,0x5a14026c) is written */
  return uVar11 & 0xffffff00;
}



/* ===== 5a17f24d  FUN_5a17f24d  size=1910 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_5a17f24d(void *this,int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            int param_7,char param_8,byte param_9)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  bool bVar10;
  bool bVar11;
  uint *puVar12;
  char cVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 uVar16;
  int iVar17;
  void *this_00;
  uint *puVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint *puStack_198;
  uint *puStack_194;
  uint *puStack_190;
  int iStack_188;
  int iStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  int iStack_174;
  uint *puStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  uint *puStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int local_120;
  float *pfStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  uint uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 uStack_100;
  byte bStack_ff;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int iStack_e4;
  
  cVar13 = *(char *)(param_3 + 0x3c);
  cVar1 = *(char *)(param_3 + 0x44);
  if (((cVar13 == -1) && (cVar1 == -1)) || (bVar9 = true, (param_4 & 4) == 0)) {
    bVar9 = false;
  }
  iVar25 = *(int *)((int)this + 0x4c0);
  if ((((iVar25 == 1) || (iVar25 == 2)) || (iVar25 == 3)) && (*(int *)((int)this + 0x300) != 0)) {
    bVar19 = true;
    bVar11 = true;
  }
  else {
    bVar19 = false;
    bVar11 = false;
  }
  if ((cVar1 == -1) || (bVar10 = true, !bVar19)) {
    bVar10 = false;
  }
  bVar19 = false;
  uVar14 = 0;
  do {
    if ((*(int *)((int)this + uVar14 * 100 + 0x4f8) != 1) &&
       ((*(uint *)((int)this + uVar14 * 100 + 0x520) & 0x30000) != 0)) {
      bVar19 = true;
      break;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 8);
  if (bVar10 || bVar19) {
LAB_5a17f32c:
    bVar9 = true;
    FUN_5a17e9ef(this,param_6);
  }
  else {
    if (bVar9) {
      uVar14 = 0;
      if (*(uint *)((int)this + 0x17c) != 0) {
        do {
          if (*(int *)(*(int *)((int)this + 0x178) + uVar14 * 4) != -1) goto LAB_5a17f32c;
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)((int)this + 0x17c));
      }
    }
    bVar9 = false;
  }
  iVar25 = *(int *)(param_3 + 0xc);
  func_0x5a1d25cc(&local_120,0,0x40);
  iVar17 = param_5 * iVar25;
  if (*(char *)(param_3 + 0x14) != -1) {
    iStack_ec = iVar17 + (uint)*(byte *)(param_3 + 0x17) * 4 + param_2;
  }
  pfStack_11c = (float *)&DAT_5a13e608;
  uStack_103 = 2;
  iStack_114 = param_1[1];
  local_120 = iStack_114 * param_7 + *param_1;
  uStack_104 = (undefined1)param_1[2];
  if (param_1[9] != 0) {
    iStack_110 = param_1[10];
    pfStack_11c = (float *)(iStack_110 * param_7 + param_1[9]);
    uStack_103 = (undefined1)param_1[0xb];
  }
  if (param_1[3] != 0) {
    iStack_10c = param_1[4];
    iStack_118 = iStack_10c * param_7 + param_1[3];
    uStack_108 = (uint)*(byte *)((int)param_1 + 0x15);
    uStack_102 = (undefined1)param_1[5];
  }
  if (bVar9) {
    uStack_f0 = *(undefined4 *)((int)this + 0x9a4);
  }
  else {
    uStack_f0 = 0;
  }
  iStack_f4 = (int)this + 0x1f0;
  bStack_ff = (byte)(param_4 >> 3) & 1;
  uStack_101 = 1;
  uStack_100 = 1;
  iStack_e4 = iVar25;
  FUN_5a187355(this,&local_120,0,param_6);
  puStack_180 = (uint *)0x0;
  if (cVar1 != -1) {
    puStack_180 = (uint *)(iVar17 + (uint)*(byte *)(param_3 + 0x47) * 4 + param_2);
  }
  if ((DAT_5a14bbf4 & 1) == 0) {
    DAT_5a14bbf4 = DAT_5a14bbf4 | 1;
    _DAT_5a14bbf8 = *(uint *)((int)this + 0x9d4) | 0xff000000;
  }
  puStack_15c = (uint *)&DAT_5a14bbf8;
  iStack_174 = 0;
  if (param_1[0x12] != 0) {
    iStack_174 = param_1[0x13];
    puStack_15c = (uint *)(iStack_174 * param_7 + param_1[0x12]);
  }
  if (bVar10) {
    FUN_5a17fa88(this,*(int *)((int)this + 0x9a4),puStack_15c,iStack_174,param_6,puStack_180,
                 *(int *)(param_3 + 0xc));
  }
  bVar9 = true;
  if ((cVar13 == -1) && (cVar1 == -1)) goto LAB_5a17f95a;
  puStack_190 = (uint *)0x0;
  puStack_198 = (uint *)0x0;
  iStack_188 = 0;
  iStack_184 = 0;
  if (param_1[0xf] != 0) {
    iStack_188 = param_1[0x10];
    puStack_190 = (uint *)(iStack_188 * param_7 + param_1[0xf]);
  }
  if (param_1[0x12] != 0) {
    iStack_184 = param_1[0x13];
    puStack_198 = (uint *)(iStack_184 * param_7 + param_1[0x12]);
  }
  puStack_170 = (uint *)0x0;
  iVar25 = (int)(*(float *)((int)this + 0x11c) * _DAT_5a140210);
  iVar26 = (int)(*(float *)((int)this + 0x118) * _UNK_5a140214);
  iVar27 = (int)(*(float *)((int)this + 0x114) * _UNK_5a140218);
  iVar28 = (int)(*(float *)((int)this + 0x120) * _UNK_5a14021c);
  auVar20._4_4_ = iVar26;
  auVar20._0_4_ = iVar25;
  auVar20._8_4_ = iVar27;
  auVar20._12_4_ = iVar28;
  auVar21._4_4_ = iVar26;
  auVar21._0_4_ = iVar25;
  auVar21._8_4_ = iVar27;
  auVar21._12_4_ = iVar28;
  auVar21 = packssdw(auVar20,auVar21);
  sVar2 = auVar21._0_2_;
  sVar3 = auVar21._2_2_;
  sVar4 = auVar21._4_2_;
  sVar5 = auVar21._6_2_;
  uStack_148 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar21[0] -
                                          (0xff < sVar2))));
  fStack_12c = *(float *)((int)this + 0x108);
  iVar25 = (int)(*(float *)((int)this + 0x13c) * _DAT_5a140210);
  iVar26 = (int)(*(float *)((int)this + 0x138) * _UNK_5a140214);
  iVar27 = (int)(*(float *)((int)this + 0x134) * _UNK_5a140218);
  iVar28 = (int)(*(float *)((int)this + 0x140) * _UNK_5a14021c);
  fStack_130 = *(float *)((int)this + 0x10c);
  auVar22._4_4_ = iVar26;
  auVar22._0_4_ = iVar25;
  auVar22._8_4_ = iVar27;
  auVar22._12_4_ = iVar28;
  auVar6._4_4_ = iVar26;
  auVar6._0_4_ = iVar25;
  auVar6._8_4_ = iVar27;
  auVar6._12_4_ = iVar28;
  auVar21 = packssdw(auVar22,auVar6);
  sVar2 = auVar21._0_2_;
  sVar3 = auVar21._2_2_;
  sVar4 = auVar21._4_2_;
  sVar5 = auVar21._6_2_;
  uStack_144 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar21[0] -
                                          (0xff < sVar2))));
  fStack_124 = *(float *)((int)this + 0x110);
  fStack_128 = *(float *)((int)this + 0x104);
  fStack_13c = *(float *)((int)this + 0x128);
  fStack_140 = *(float *)((int)this + 300);
  auVar23._4_4_ = (int)(fStack_12c * _UNK_5a140214);
  auVar23._0_4_ = (int)(fStack_130 * _DAT_5a140210);
  auVar23._8_4_ = (int)(fStack_128 * _UNK_5a140218);
  auVar23._12_4_ = (int)(fStack_124 * _UNK_5a14021c);
  auVar7._4_4_ = (int)(fStack_12c * _UNK_5a140214);
  auVar7._0_4_ = (int)(fStack_130 * _DAT_5a140210);
  auVar7._8_4_ = (int)(fStack_128 * _UNK_5a140218);
  auVar7._12_4_ = (int)(fStack_124 * _UNK_5a14021c);
  auVar21 = packssdw(auVar23,auVar7);
  sVar2 = auVar21._0_2_;
  sVar3 = auVar21._2_2_;
  sVar4 = auVar21._4_2_;
  sVar5 = auVar21._6_2_;
  uStack_150 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar21[0] -
                                          (0xff < sVar2))));
  fStack_134 = *(float *)((int)this + 0x130);
  fStack_138 = *(float *)((int)this + 0x124);
  auVar24._4_4_ = (int)(fStack_13c * _UNK_5a140214);
  auVar24._0_4_ = (int)(fStack_140 * _DAT_5a140210);
  auVar24._8_4_ = (int)(fStack_138 * _UNK_5a140218);
  auVar24._12_4_ = (int)(fStack_134 * _UNK_5a14021c);
  auVar8._4_4_ = (int)(fStack_13c * _UNK_5a140214);
  auVar8._0_4_ = (int)(fStack_140 * _DAT_5a140210);
  auVar8._8_4_ = (int)(fStack_138 * _UNK_5a140218);
  auVar8._12_4_ = (int)(fStack_134 * _UNK_5a14021c);
  auVar21 = packssdw(auVar24,auVar8);
  sVar2 = auVar21._0_2_;
  sVar3 = auVar21._2_2_;
  sVar4 = auVar21._4_2_;
  sVar5 = auVar21._6_2_;
  uStack_14c = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar21[0] -
                                          (0xff < sVar2))));
  if (*(char *)(param_3 + 0x3c) != -1) {
    puStack_170 = (uint *)(iVar17 + (uint)*(byte *)(param_3 + 0x3f) * 4 + param_2);
  }
  bVar19 = true;
  if ((param_4 & 4) != 0) {
    iStack_168 = 0;
    iStack_16c = 0;
    iStack_160 = 0;
    iStack_164 = 0;
    puStack_194 = &uStack_148;
    puVar18 = &uStack_144;
    puStack_158 = &uStack_14c;
    puStack_154 = &uStack_150;
    if (*(int *)((int)this + 0x4c4) != 0) {
      puVar12 = &uStack_150;
      if (*(int *)((int)this + 0x4d4) == 1) {
        if (puStack_190 != (uint *)0x0) {
          puStack_154 = puStack_190;
          iVar25 = iStack_188;
LAB_5a17f740:
          iStack_168 = iVar25;
          puVar12 = puStack_154;
        }
      }
      else if ((*(int *)((int)this + 0x4d4) == 2) &&
              (iVar25 = iStack_184, puStack_154 = puStack_198, puStack_198 != (uint *)0x0))
      goto LAB_5a17f740;
      puStack_154 = puVar12;
      puVar12 = &uStack_14c;
      if (*(int *)((int)this + 0x4d8) == 1) {
        if (puStack_190 != (uint *)0x0) {
          puStack_158 = puStack_190;
          iVar25 = iStack_188;
LAB_5a17f772:
          iStack_16c = iVar25;
          puVar12 = puStack_158;
        }
      }
      else if ((*(int *)((int)this + 0x4d8) == 2) &&
              (iVar25 = iStack_184, puStack_158 = puStack_198, puStack_198 != (uint *)0x0))
      goto LAB_5a17f772;
      puStack_158 = puVar12;
      puVar12 = &uStack_148;
      if (*(int *)((int)this + 0x4dc) == 1) {
        if (puStack_190 != (uint *)0x0) {
          puStack_194 = puStack_190;
          iVar25 = iStack_188;
LAB_5a17f7a4:
          puVar12 = puStack_194;
          iStack_160 = iVar25;
        }
      }
      else if ((*(int *)((int)this + 0x4dc) == 2) &&
              (iVar25 = iStack_184, puStack_194 = puStack_198, puStack_198 != (uint *)0x0))
      goto LAB_5a17f7a4;
      puStack_194 = puVar12;
      if (*(int *)((int)this + 0x4e0) == 1) {
        if (puStack_190 != (uint *)0x0) {
          puStack_17c = puStack_190;
          iVar25 = iStack_188;
LAB_5a17f7d6:
          puVar18 = puStack_17c;
          iStack_164 = iVar25;
        }
      }
      else if ((*(int *)((int)this + 0x4e0) == 2) &&
              (iVar25 = iStack_184, puStack_17c = puStack_198, puStack_198 != (uint *)0x0))
      goto LAB_5a17f7d6;
    }
    puStack_17c = puVar18;
    if (bVar11) {
      puStack_15c = puStack_180;
      iStack_174 = *(int *)(param_3 + 0xc);
    }
    if (((param_1[3] == 0) && (*(int *)((int)this + 0x4cc) == 0)) &&
       (cVar13 = FUN_5a17e964(this,param_9 ^ 1), cVar13 != '\0')) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    pfVar15 = (float *)0x0;
    if (bVar9) {
      pfVar15 = pfStack_11c;
    }
    FUN_5a180df9(this,*(int *)((int)this + 0x9a4),pfVar15,iStack_110,puStack_194,puStack_17c,
                 puStack_154,puStack_158,puStack_15c,iStack_160,iStack_164,iStack_168,iStack_16c,
                 iStack_174,puStack_170,puStack_180,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xc),
                 param_6);
    bVar9 = false;
    bVar19 = *(int *)((int)this + 0x304) == 0;
  }
  if (param_8 == '\0') {
    if ((puStack_170 != (uint *)0x0) && (bVar9)) {
      puVar18 = (uint *)((int)this + 0x9d0);
      if (puStack_190 != (uint *)0x0) {
        puVar18 = puStack_190;
      }
      iVar25 = 0;
      if (puStack_190 != (uint *)0x0) {
        iVar25 = iStack_188;
      }
      if (param_6 != 0) {
        puStack_190 = (uint *)param_6;
        do {
          uVar14 = *puVar18;
          puVar18 = (uint *)((int)puVar18 + iVar25);
          *puStack_170 = uVar14;
          puStack_170 = (uint *)((int)puStack_170 + *(int *)(param_3 + 0xc));
          puStack_190 = (uint *)((int)puStack_190 - 1);
        } while (puStack_190 != (uint *)0x0);
      }
    }
    if (((puStack_180 != (uint *)0x0) && (!bVar11)) && (bVar19)) {
      puVar18 = (uint *)((int)this + 0x9d4);
      if (puStack_198 != (uint *)0x0) {
        puVar18 = puStack_198;
      }
      iVar25 = 0;
      if (puStack_198 != (uint *)0x0) {
        iVar25 = iStack_184;
      }
      if (param_6 != 0) {
        puStack_198 = (uint *)param_6;
        do {
          uVar14 = *puVar18;
          puVar18 = (uint *)((int)puVar18 + iVar25);
          *puStack_180 = uVar14;
          puStack_180 = (uint *)((int)puStack_180 + *(int *)(param_3 + 0xc));
          puStack_198 = (uint *)((int)puStack_198 - 1);
        } while (puStack_198 != (uint *)0x0);
      }
    }
  }
LAB_5a17f95a:
  iVar25 = *(int *)(param_3 + 0xc);
  iVar17 = iVar25 * param_5 + param_2;
  uVar16 = FUN_5a17e9c3((int)this);
  if ((char)uVar16 == '\0') {
    if (param_8 == '\0') {
      FUN_5a181bb3((int)param_1,param_3,iVar17,iVar25,param_6,param_7);
    }
  }
  else {
    FUN_5a181c0f(this_00,(int)param_1,param_3,*(int *)((int)this + 0x9a4),iVar17,iVar25,param_6,
                 param_7,param_8);
  }
  return;
}



/* ===== 5a17f9c3  FUN_5a17f9c3  size=197 ===== */

void __thiscall
FUN_5a17f9c3(void *this,int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_120 [2];
  int iStack_118;
  int iStack_114;
  int iStack_10c;
  uint uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_102;
  undefined1 uStack_101;
  byte bStack_100;
  byte bStack_ff;
  int iStack_f4;
  
  iVar1 = *(int *)(param_2 + 4);
  uVar3 = param_3 & 0xfffffff7;
  if (iVar1 == 0) {
    uVar3 = param_3;
  }
  func_0x5a1d25cc(local_120,0,0x40);
  iStack_114 = *(int *)(param_2 + 0xc);
  uStack_104 = 2;
  iVar2 = iStack_114 * param_4 + param_1;
  local_120[0] = iVar2 + (uint)*(byte *)(param_2 + 0x17) * 4;
  if (*(char *)(param_2 + 0x1c) != -1) {
    iStack_118 = iVar2 + (uint)*(byte *)(param_2 + 0x1f) * 4;
    uStack_108 = (uint)*(byte *)(param_2 + 0x1d);
    uStack_102 = *(undefined1 *)(param_2 + 0x20);
    iStack_10c = iStack_114;
  }
  iStack_f4 = (int)this + 0x1f0;
  bStack_100 = (byte)(uVar3 >> 1) & 1;
  bStack_ff = (byte)(uVar3 >> 3) & 1;
  uStack_101 = iVar1 != 0;
  FUN_5a187355(this,local_120,0,param_5);
  return;
}



/* ===== 5a17fa88  FUN_5a17fa88  size=4403 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_5a17fa88(void *this,int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,int param_6
            )

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  fVar19 = _DAT_5a140210;
  fVar12 = DAT_5a1401b0;
  iVar9 = *(int *)((int)this + 0x4c0);
  local_20 = param_5;
  if (*(int *)((int)this + 0x350) == 0) {
    if (iVar9 == 1) {
      local_14 = param_5;
      local_1c = param_2;
      local_20 = (uint *)0x0;
      fVar20 = **(float **)((int)this + 0x9c8);
      iVar9 = *(int *)((int)this + 0x9cc);
      pfVar7 = (float *)(iVar9 + 0x20);
      if (param_4 >> 1 != 0) {
        do {
          uVar6 = *param_2;
          uVar3 = *(uint *)((int)param_2 + param_3);
          param_2 = (uint *)((int)param_2 + param_3 * 2);
          pfVar2 = (float *)((int)local_20 * 0x40 + param_1);
          pfVar1 = (float *)((int)local_20 * 0x40 + 0x20 + param_1);
          fVar14 = (pfVar2[3] * *(float *)(iVar9 + 0x2c) + pfVar2[1] * *(float *)(iVar9 + 0x24) +
                   pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7) * fVar20;
          iVar10 = (int)fVar14;
          iVar8 = *(int *)((int)this + 0x960);
          fVar14 = *(float *)(*(int *)((int)this + 0x95c) +
                             (int)((fVar14 - (float)iVar10) * _DAT_5a1400d0) * 4);
          if (iVar10 < 0) {
            fVar14 = fVar14 / *(float *)(iVar8 + iVar10 * -4);
          }
          else {
            fVar14 = fVar14 * *(float *)(iVar8 + iVar10 * 4);
          }
          fVar21 = (pfVar1[3] * *(float *)(iVar9 + 0x2c) + pfVar1[1] * *(float *)(iVar9 + 0x24) +
                   pfVar1[2] * *(float *)(iVar9 + 0x28) + *pfVar1 * *pfVar7) * fVar20;
          iVar10 = (int)fVar21;
          fVar21 = *(float *)(*(int *)((int)this + 0x95c) +
                             (int)((fVar21 - (float)iVar10) * _DAT_5a1400d0) * 4);
          if (iVar10 < 0) {
            fVar21 = fVar21 / *(float *)(iVar8 + iVar10 * -4);
          }
          else {
            fVar21 = fVar21 * *(float *)(iVar8 + iVar10 * 4);
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar21 <= 0.0) {
            fVar21 = 0.0;
          }
          if (fVar12 <= fVar14) {
            fVar14 = fVar12;
          }
          if (fVar12 <= fVar21) {
            fVar21 = fVar12;
          }
          *local_14 = (int)(fVar14 * fVar19) << 0x18 | uVar6 & 0xffffff;
          *(uint *)((int)local_14 + param_6) = (int)(fVar21 * fVar19) << 0x18 | uVar3 & 0xffffff;
          local_14 = (uint *)((int)local_14 + param_6 * 2);
          local_20 = (uint *)((int)local_20 + 1);
          local_1c = param_2;
        } while (local_20 < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar2 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar20 = (pfVar2[3] * *(float *)(iVar9 + 0x2c) + pfVar2[1] * *(float *)(iVar9 + 0x24) +
               pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7) * fVar20;
      iVar9 = (int)fVar20;
      fVar20 = *(float *)(*(int *)((int)this + 0x95c) +
                         (int)((fVar20 - (float)iVar9) * _DAT_5a1400d0) * 4);
      if (iVar9 < 0) {
        fVar20 = fVar20 / *(float *)(*(int *)((int)this + 0x960) + iVar9 * -4);
      }
      else {
        fVar20 = fVar20 * *(float *)(iVar9 * 4 + *(int *)((int)this + 0x960));
      }
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (fVar12 <= fVar20) {
        fVar20 = fVar12;
      }
      uVar6 = (int)(fVar20 * fVar19) << 0x18 | *local_1c & 0xffffff;
      local_20 = local_14;
    }
    else if (iVar9 == 2) {
      local_1c = param_2;
      local_14 = param_5;
      local_24 = (uint *)0x0;
      fVar12 = **(float **)((int)this + 0x9c8);
      iVar9 = *(int *)((int)this + 0x9cc);
      pfVar7 = (float *)(iVar9 + 0x20);
      fVar20 = DAT_5a1401b0;
      if (param_4 >> 1 != 0) {
        do {
          fVar20 = DAT_5a1401b0;
          uVar6 = *local_1c;
          uVar3 = *(uint *)((int)local_1c + param_3);
          local_1c = (uint *)((int)local_1c + param_3 * 2);
          pfVar2 = (float *)((int)local_24 * 0x40 + param_1);
          pfVar1 = (float *)((int)local_24 * 0x40 + 0x20 + param_1);
          fVar14 = (pfVar2[3] * *(float *)(iVar9 + 0x2c) + pfVar2[1] * *(float *)(iVar9 + 0x24) +
                   pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7) * fVar12;
          fVar14 = fVar14 * fVar14;
          iVar10 = (int)fVar14;
          fVar21 = (pfVar1[3] * *(float *)(iVar9 + 0x2c) + pfVar1[1] * *(float *)(iVar9 + 0x24) +
                   pfVar1[2] * *(float *)(iVar9 + 0x28) + *pfVar1 * *pfVar7) * fVar12;
          iVar8 = *(int *)((int)this + 0x960);
          fVar14 = *(float *)(*(int *)((int)this + 0x95c) +
                             (int)((fVar14 - (float)iVar10) * _DAT_5a1400d0) * 4);
          if (iVar10 < 0) {
            fVar14 = fVar14 / *(float *)(iVar8 + iVar10 * -4);
          }
          else {
            fVar14 = fVar14 * *(float *)(iVar8 + iVar10 * 4);
          }
          fVar21 = fVar21 * fVar21;
          iVar10 = (int)fVar21;
          fVar21 = *(float *)(*(int *)((int)this + 0x95c) +
                             (int)((fVar21 - (float)iVar10) * _DAT_5a1400d0) * 4);
          if (iVar10 < 0) {
            fVar21 = fVar21 / *(float *)(iVar8 + iVar10 * -4);
          }
          else {
            fVar21 = fVar21 * *(float *)(iVar8 + iVar10 * 4);
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar21 <= 0.0) {
            fVar21 = 0.0;
          }
          if (DAT_5a1401b0 <= fVar14) {
            fVar14 = DAT_5a1401b0;
          }
          if (DAT_5a1401b0 <= fVar21) {
            fVar21 = DAT_5a1401b0;
          }
          *local_14 = (int)(fVar14 * fVar19) << 0x18 | uVar6 & 0xffffff;
          *(uint *)((int)local_14 + param_6) = (int)(fVar21 * fVar19) << 0x18 | uVar3 & 0xffffff;
          local_14 = (uint *)((int)local_14 + param_6 * 2);
          local_24 = (uint *)((int)local_24 + 1);
        } while (local_24 < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar2 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar12 = (pfVar2[3] * *(float *)(iVar9 + 0x2c) + pfVar2[1] * *(float *)(iVar9 + 0x24) +
               pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7) * fVar12;
      fVar12 = fVar12 * fVar12;
      iVar9 = (int)fVar12;
      iVar8 = (int)((fVar12 - (float)iVar9) * _DAT_5a1400d0);
      if (iVar9 < 0) {
        fVar12 = *(float *)(*(int *)((int)this + 0x95c) + iVar8 * 4) /
                 *(float *)(*(int *)((int)this + 0x960) + iVar9 * -4);
      }
      else {
        fVar12 = *(float *)(*(int *)((int)this + 0x95c) + iVar8 * 4) *
                 *(float *)(iVar9 * 4 + *(int *)((int)this + 0x960));
      }
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (fVar20 <= fVar12) {
        fVar12 = fVar20;
      }
      uVar6 = (int)(fVar12 * fVar19) << 0x18 | *local_1c & 0xffffff;
      local_20 = local_14;
    }
    else {
      if (iVar9 == 3) {
        fVar20 = **(float **)((int)this + 0x9c4);
        iVar9 = *(int *)((int)this + 0x9cc);
        local_18 = param_2;
        pfVar7 = (float *)(iVar9 + 0x20);
        local_1c = (uint *)0x0;
        fVar14 = fVar20 - **(float **)((int)this + 0x9c0);
        if (param_4 >> 1 != 0) {
          do {
            uVar6 = *local_18;
            uVar3 = *(uint *)((int)local_18 + param_3);
            local_18 = (uint *)((int)local_18 + param_3 * 2);
            pfVar2 = (float *)((int)local_1c * 0x40 + param_1);
            pfVar1 = (float *)((int)local_1c * 0x40 + 0x20 + param_1);
            fVar21 = *pfVar1;
            fVar22 = pfVar1[1];
            fVar11 = pfVar1[2];
            fVar13 = pfVar1[3];
            fVar4 = *pfVar7;
            fVar5 = *(float *)(iVar9 + 0x24);
            fVar16 = *(float *)(iVar9 + 0x28);
            fVar18 = *(float *)(iVar9 + 0x2c);
            fVar15 = (fVar20 - (pfVar2[3] * *(float *)(iVar9 + 0x2c) +
                                pfVar2[1] * *(float *)(iVar9 + 0x24) +
                               pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7)) / fVar14;
            if (fVar15 <= 0.0) {
              fVar15 = 0.0;
            }
            if (fVar12 <= fVar15) {
              fVar15 = fVar12;
            }
            *local_20 = (int)(fVar15 * fVar19) << 0x18 | uVar6 & 0xffffff;
            fVar21 = (fVar20 - (fVar13 * fVar18 + fVar22 * fVar5 + fVar11 * fVar16 + fVar21 * fVar4)
                     ) / fVar14;
            if (fVar21 <= 0.0) {
              fVar21 = 0.0;
            }
            if (fVar12 <= fVar21) {
              fVar21 = fVar12;
            }
            *(uint *)((int)local_20 + param_6) = (int)(fVar21 * fVar19) << 0x18 | uVar3 & 0xffffff;
            param_5 = (uint *)((int)local_20 + param_6 * 2);
            local_1c = (uint *)((int)local_1c + 1);
            local_20 = param_5;
          } while (local_1c < param_4 >> 1);
        }
        if ((param_4 & 1) == 0) {
          return;
        }
        pfVar2 = (float *)(param_4 * 0x20 + -0x20 + param_1);
        uVar6 = *local_18;
        fVar14 = (fVar20 - (pfVar2[3] * *(float *)(iVar9 + 0x2c) +
                            pfVar2[1] * *(float *)(iVar9 + 0x24) +
                           pfVar2[2] * *(float *)(iVar9 + 0x28) + *pfVar2 * *pfVar7)) / fVar14;
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        if (fVar12 <= fVar14) {
          fVar14 = fVar12;
        }
        fVar14 = fVar14 * fVar19;
        goto LAB_5a1806ad;
      }
      local_28 = param_4 >> 1;
      local_18 = param_5;
      local_14 = param_2;
      if (local_28 != 0) {
        do {
          uVar6 = *(uint *)((int)local_14 + param_3);
          param_2 = (uint *)((int)local_14 + param_3 * 2);
          local_28 = local_28 - 1;
          *local_18 = *local_14 | 0xff000000;
          *(uint *)((int)local_18 + param_6) = uVar6 | 0xff000000;
          local_20 = (uint *)((int)local_18 + param_6 * 2);
          local_18 = local_20;
          local_14 = param_2;
        } while (local_28 != 0);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      uVar6 = *param_2 | 0xff000000;
    }
  }
  else if (iVar9 == 1) {
    local_1c = param_5;
    local_14 = param_2;
    local_24 = (uint *)0x0;
    fVar12 = **(float **)((int)this + 0x9c8);
    if (param_4 >> 1 != 0) {
      do {
        fVar19 = _DAT_5a140210;
        uVar6 = *local_14;
        uVar3 = *(uint *)((int)local_14 + param_3);
        local_14 = (uint *)((int)local_14 + param_3 * 2);
        pfVar2 = *(float **)((int)this + 0x9cc);
        pfVar7 = (float *)((int)local_24 * 0x40 + param_1);
        fVar20 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar21 = pfVar7[2];
        fVar22 = pfVar7[3];
        pfVar7 = (float *)((int)local_24 * 0x40 + 0x20 + param_1);
        fVar11 = *pfVar7;
        fVar13 = pfVar7[1];
        fVar4 = pfVar7[2];
        fVar5 = pfVar7[3];
        fVar16 = (float)((uint)(fVar22 * pfVar2[3] + fVar14 * pfVar2[1] +
                               fVar21 * pfVar2[2] + fVar20 * *pfVar2) & _DAT_5a140150);
        fVar18 = (float)((uint)(pfVar2[7] * fVar22 + pfVar2[5] * fVar14 +
                               pfVar2[6] * fVar21 + pfVar2[4] * fVar20) & _UNK_5a140154);
        fVar20 = (float)((uint)(pfVar2[0xb] * fVar22 + pfVar2[9] * fVar14 +
                               pfVar2[10] * fVar21 + pfVar2[8] * fVar20) & _UNK_5a140158);
        fVar14 = (float)((uint)(fVar5 * pfVar2[3] + fVar13 * pfVar2[1] +
                               fVar4 * pfVar2[2] + fVar11 * *pfVar2) & _DAT_5a140150);
        fVar21 = (float)((uint)(pfVar2[7] * fVar5 + pfVar2[5] * fVar13 +
                               pfVar2[6] * fVar4 + pfVar2[4] * fVar11) & _UNK_5a140154);
        fVar22 = (float)((uint)(pfVar2[0xb] * fVar5 + pfVar2[9] * fVar13 +
                               pfVar2[10] * fVar4 + pfVar2[8] * fVar11) & _UNK_5a140158);
        fVar20 = SQRT(fVar16 * fVar16 + fVar20 * fVar20 + fVar18 * fVar18) * fVar12;
        iVar8 = (int)fVar20;
        iVar9 = *(int *)((int)this + 0x960);
        fVar20 = *(float *)(*(int *)((int)this + 0x95c) +
                           (int)((fVar20 - (float)iVar8) * _DAT_5a1400d0) * 4);
        if (iVar8 < 0) {
          fVar20 = fVar20 / *(float *)(iVar9 + iVar8 * -4);
        }
        else {
          fVar20 = fVar20 * *(float *)(iVar9 + iVar8 * 4);
        }
        fVar14 = SQRT(fVar14 * fVar14 + fVar22 * fVar22 + fVar21 * fVar21) * fVar12;
        iVar8 = (int)fVar14;
        fVar14 = *(float *)(*(int *)((int)this + 0x95c) +
                           (int)((fVar14 - (float)iVar8) * _DAT_5a1400d0) * 4);
        if (iVar8 < 0) {
          fVar14 = fVar14 / *(float *)(iVar9 + iVar8 * -4);
        }
        else {
          fVar14 = fVar14 * *(float *)(iVar9 + iVar8 * 4);
        }
        if (fVar20 <= 0.0) {
          fVar20 = 0.0;
        }
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        if (DAT_5a1401b0 <= fVar20) {
          fVar20 = DAT_5a1401b0;
        }
        if (DAT_5a1401b0 <= fVar14) {
          fVar14 = DAT_5a1401b0;
        }
        fVar14 = fVar14 * _DAT_5a140210;
        *local_1c = (int)(fVar20 * _DAT_5a140210) << 0x18 | uVar6 & 0xffffff;
        *(uint *)((int)local_1c + param_6) = (int)fVar14 << 0x18 | uVar3 & 0xffffff;
        local_1c = (uint *)((int)local_1c + param_6 * 2);
        local_24 = (uint *)((int)local_24 + 1);
      } while (local_24 < param_4 >> 1);
    }
    if ((param_4 & 1) == 0) {
      return;
    }
    pfVar2 = *(float **)((int)this + 0x9cc);
    pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
    fVar20 = *pfVar7;
    fVar14 = pfVar7[1];
    fVar21 = pfVar7[2];
    fVar22 = pfVar7[3];
    fVar11 = (float)((uint)(fVar22 * pfVar2[3] + fVar14 * pfVar2[1] +
                           fVar21 * pfVar2[2] + fVar20 * *pfVar2) & _DAT_5a140150);
    fVar13 = (float)((uint)(fVar22 * pfVar2[7] + fVar14 * pfVar2[5] +
                           fVar21 * pfVar2[6] + fVar20 * pfVar2[4]) & _UNK_5a140154);
    fVar20 = (float)((uint)(fVar22 * pfVar2[0xb] + fVar14 * pfVar2[9] +
                           fVar21 * pfVar2[10] + fVar20 * pfVar2[8]) & _UNK_5a140158);
    fVar12 = SQRT(fVar11 * fVar11 + fVar20 * fVar20 + fVar13 * fVar13) * fVar12;
    iVar9 = (int)fVar12;
    fVar12 = *(float *)(*(int *)((int)this + 0x95c) +
                       (int)((fVar12 - (float)iVar9) * _DAT_5a1400d0) * 4);
    if (iVar9 < 0) {
      fVar12 = fVar12 / *(float *)(*(int *)((int)this + 0x960) + iVar9 * -4);
    }
    else {
      fVar12 = fVar12 * *(float *)(iVar9 * 4 + *(int *)((int)this + 0x960));
    }
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (DAT_5a1401b0 <= fVar12) {
      fVar12 = DAT_5a1401b0;
    }
    uVar6 = (int)(fVar12 * fVar19) << 0x18 | *local_14 & 0xffffff;
    local_20 = local_1c;
  }
  else if (iVar9 == 2) {
    local_14 = param_2;
    local_28 = 0;
    fVar12 = **(float **)((int)this + 0x9c8);
    if (param_4 >> 1 != 0) {
      do {
        fVar19 = _DAT_5a140210;
        uVar6 = *local_14;
        uVar3 = *(uint *)((int)local_14 + param_3);
        local_14 = (uint *)((int)local_14 + param_3 * 2);
        pfVar2 = *(float **)((int)this + 0x9cc);
        pfVar7 = (float *)(local_28 * 0x40 + param_1);
        fVar20 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar21 = pfVar7[2];
        fVar22 = pfVar7[3];
        pfVar7 = (float *)(local_28 * 0x40 + 0x20 + param_1);
        fVar11 = *pfVar7;
        fVar13 = pfVar7[1];
        fVar4 = pfVar7[2];
        fVar5 = pfVar7[3];
        fVar16 = (float)((uint)(pfVar2[3] * fVar22 + pfVar2[1] * fVar14 +
                               pfVar2[2] * fVar21 + *pfVar2 * fVar20) & _DAT_5a140150);
        fVar18 = (float)((uint)(pfVar2[7] * fVar22 + pfVar2[5] * fVar14 +
                               pfVar2[6] * fVar21 + pfVar2[4] * fVar20) & _UNK_5a140154);
        fVar20 = (float)((uint)(pfVar2[0xb] * fVar22 + pfVar2[9] * fVar14 +
                               pfVar2[10] * fVar21 + pfVar2[8] * fVar20) & _UNK_5a140158);
        fVar14 = (float)((uint)(fVar5 * pfVar2[3] + fVar13 * pfVar2[1] +
                               fVar4 * pfVar2[2] + fVar11 * *pfVar2) & _DAT_5a140150);
        fVar21 = (float)((uint)(pfVar2[7] * fVar5 + pfVar2[5] * fVar13 +
                               pfVar2[6] * fVar4 + pfVar2[4] * fVar11) & _UNK_5a140154);
        fVar22 = (float)((uint)(pfVar2[0xb] * fVar5 + pfVar2[9] * fVar13 +
                               pfVar2[10] * fVar4 + pfVar2[8] * fVar11) & _UNK_5a140158);
        fVar20 = SQRT(fVar16 * fVar16 + fVar20 * fVar20 + fVar18 * fVar18) * fVar12;
        fVar20 = fVar20 * fVar20;
        iVar8 = (int)fVar20;
        fVar14 = SQRT(fVar14 * fVar14 + fVar22 * fVar22 + fVar21 * fVar21) * fVar12;
        iVar9 = *(int *)((int)this + 0x960);
        fVar20 = *(float *)(*(int *)((int)this + 0x95c) +
                           (int)((fVar20 - (float)iVar8) * _DAT_5a1400d0) * 4);
        if (iVar8 < 0) {
          fVar20 = fVar20 / *(float *)(iVar9 + iVar8 * -4);
        }
        else {
          fVar20 = fVar20 * *(float *)(iVar9 + iVar8 * 4);
        }
        fVar14 = fVar14 * fVar14;
        iVar8 = (int)fVar14;
        fVar14 = *(float *)(*(int *)((int)this + 0x95c) +
                           (int)((fVar14 - (float)iVar8) * _DAT_5a1400d0) * 4);
        if (iVar8 < 0) {
          fVar14 = fVar14 / *(float *)(iVar9 + iVar8 * -4);
        }
        else {
          fVar14 = fVar14 * *(float *)(iVar9 + iVar8 * 4);
        }
        if (fVar20 <= 0.0) {
          fVar20 = 0.0;
        }
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        if (DAT_5a1401b0 <= fVar20) {
          fVar20 = DAT_5a1401b0;
        }
        if (DAT_5a1401b0 <= fVar14) {
          fVar14 = DAT_5a1401b0;
        }
        fVar14 = fVar14 * _DAT_5a140210;
        *local_20 = (int)(fVar20 * _DAT_5a140210) << 0x18 | uVar6 & 0xffffff;
        *(uint *)((int)local_20 + param_6) = (int)fVar14 << 0x18 | uVar3 & 0xffffff;
        local_20 = (uint *)((int)local_20 + param_6 * 2);
        local_28 = local_28 + 1;
      } while (local_28 < param_4 >> 1);
    }
    if ((param_4 & 1) == 0) {
      return;
    }
    pfVar2 = *(float **)((int)this + 0x9cc);
    pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
    fVar20 = *pfVar7;
    fVar14 = pfVar7[1];
    fVar21 = pfVar7[2];
    fVar22 = pfVar7[3];
    fVar11 = (float)((uint)(fVar22 * pfVar2[3] + fVar14 * pfVar2[1] +
                           fVar21 * pfVar2[2] + fVar20 * *pfVar2) & _DAT_5a140150);
    fVar13 = (float)((uint)(fVar22 * pfVar2[7] + fVar14 * pfVar2[5] +
                           fVar21 * pfVar2[6] + fVar20 * pfVar2[4]) & _UNK_5a140154);
    fVar20 = (float)((uint)(fVar22 * pfVar2[0xb] + fVar14 * pfVar2[9] +
                           fVar21 * pfVar2[10] + fVar20 * pfVar2[8]) & _UNK_5a140158);
    fVar12 = SQRT(fVar11 * fVar11 + fVar20 * fVar20 + fVar13 * fVar13) * fVar12;
    fVar12 = fVar12 * fVar12;
    iVar9 = (int)fVar12;
    fVar12 = *(float *)(*(int *)((int)this + 0x95c) +
                       (int)((fVar12 - (float)iVar9) * _DAT_5a1400d0) * 4);
    if (iVar9 < 0) {
      fVar12 = fVar12 / *(float *)(*(int *)((int)this + 0x960) + iVar9 * -4);
    }
    else {
      fVar12 = fVar12 * *(float *)(iVar9 * 4 + *(int *)((int)this + 0x960));
    }
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (DAT_5a1401b0 <= fVar12) {
      fVar12 = DAT_5a1401b0;
    }
    uVar6 = (int)(fVar12 * fVar19) << 0x18 | *local_14 & 0xffffff;
  }
  else {
    if (iVar9 == 3) {
      fVar12 = **(float **)((int)this + 0x9c4);
      fVar14 = fVar12 - **(float **)((int)this + 0x9c0);
      local_24 = param_5;
      local_14 = param_2;
      local_1c = (uint *)0x0;
      if (param_4 >> 1 != 0) {
        do {
          fVar18 = _DAT_5a140210;
          fVar16 = DAT_5a1401b0;
          param_2 = (uint *)((int)local_14 + param_3 * 2);
          pfVar2 = *(float **)((int)this + 0x9cc);
          uVar6 = *(uint *)((int)local_14 + param_3);
          pfVar7 = (float *)((int)local_1c * 0x40 + param_1);
          fVar19 = *pfVar7;
          fVar20 = pfVar7[1];
          fVar21 = pfVar7[2];
          fVar22 = pfVar7[3];
          pfVar7 = (float *)((int)local_1c * 0x40 + 0x20 + param_1);
          fVar11 = *pfVar7;
          fVar13 = pfVar7[1];
          fVar4 = pfVar7[2];
          fVar5 = pfVar7[3];
          fVar15 = (float)((uint)(pfVar2[3] * fVar22 + pfVar2[1] * fVar20 +
                                 pfVar2[2] * fVar21 + *pfVar2 * fVar19) & _DAT_5a140150);
          fVar17 = (float)((uint)(pfVar2[7] * fVar22 + pfVar2[5] * fVar20 +
                                 pfVar2[6] * fVar21 + pfVar2[4] * fVar19) & _UNK_5a140154);
          fVar19 = (float)((uint)(pfVar2[0xb] * fVar22 + pfVar2[9] * fVar20 +
                                 pfVar2[10] * fVar21 + pfVar2[8] * fVar19) & _UNK_5a140158);
          fVar20 = (float)((uint)(pfVar2[3] * fVar5 + pfVar2[1] * fVar13 +
                                 pfVar2[2] * fVar4 + *pfVar2 * fVar11) & _DAT_5a140150);
          fVar21 = (float)((uint)(pfVar2[7] * fVar5 + pfVar2[5] * fVar13 +
                                 pfVar2[6] * fVar4 + pfVar2[4] * fVar11) & _UNK_5a140154);
          fVar22 = (float)((uint)(pfVar2[0xb] * fVar5 + pfVar2[9] * fVar13 +
                                 pfVar2[10] * fVar4 + pfVar2[8] * fVar11) & _UNK_5a140158);
          fVar19 = (fVar12 - SQRT(fVar15 * fVar15 + fVar19 * fVar19 + fVar17 * fVar17)) / fVar14;
          if (fVar19 <= 0.0) {
            fVar19 = 0.0;
          }
          if (DAT_5a1401b0 <= fVar19) {
            fVar19 = DAT_5a1401b0;
          }
          fVar20 = (fVar12 - SQRT(fVar20 * fVar20 + fVar22 * fVar22 + fVar21 * fVar21)) / fVar14;
          *local_24 = (int)(fVar19 * _DAT_5a140210) << 0x18 | *local_14 & 0xffffff;
          if (fVar20 <= 0.0) {
            fVar20 = 0.0;
          }
          if (fVar16 <= fVar20) {
            fVar20 = fVar16;
          }
          *(uint *)((int)local_24 + param_6) = (int)(fVar20 * fVar18) << 0x18 | uVar6 & 0xffffff;
          param_5 = (uint *)((int)local_24 + param_6 * 2);
          local_1c = (uint *)((int)local_1c + 1);
          local_24 = param_5;
          local_14 = param_2;
        } while (local_1c < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar2 = *(float **)((int)this + 0x9cc);
      pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar19 = *pfVar7;
      fVar20 = pfVar7[1];
      fVar21 = pfVar7[2];
      fVar22 = pfVar7[3];
      uVar6 = *param_2;
      fVar11 = (float)((uint)(fVar22 * pfVar2[3] + fVar20 * pfVar2[1] +
                             fVar21 * pfVar2[2] + fVar19 * *pfVar2) & _DAT_5a140150);
      fVar13 = (float)((uint)(fVar22 * pfVar2[7] + fVar20 * pfVar2[5] +
                             fVar21 * pfVar2[6] + fVar19 * pfVar2[4]) & _UNK_5a140154);
      fVar19 = (float)((uint)(fVar22 * pfVar2[0xb] + fVar20 * pfVar2[9] +
                             fVar21 * pfVar2[10] + fVar19 * pfVar2[8]) & _UNK_5a140158);
      fVar14 = (fVar12 - SQRT(fVar11 * fVar11 + fVar19 * fVar19 + fVar13 * fVar13)) / fVar14;
      if (fVar14 <= DAT_5a1400b0) {
        fVar14 = DAT_5a1400b0;
      }
      if (DAT_5a1401b0 <= fVar14) {
        fVar14 = DAT_5a1401b0;
      }
      fVar14 = fVar14 * _DAT_5a140210;
LAB_5a1806ad:
      *param_5 = (int)fVar14 << 0x18 | uVar6 & 0xffffff;
      return;
    }
    local_24 = (uint *)(param_4 >> 1);
    local_14 = param_2;
    if (local_24 != (uint *)0x0) {
      do {
        param_2 = (uint *)((int)local_14 + param_3 * 2);
        uVar6 = *(uint *)((int)local_14 + param_3);
        *param_5 = *local_14 | 0xff000000;
        *(uint *)((int)param_5 + param_6) = uVar6 | 0xff000000;
        local_20 = (uint *)((int)param_5 + param_6 * 2);
        local_24 = (uint *)((int)local_24 - 1);
        param_5 = local_20;
        local_14 = param_2;
      } while (local_24 != (uint *)0x0);
    }
    if ((param_4 & 1) == 0) {
      return;
    }
    uVar6 = *param_2 | 0xff000000;
  }
  *local_20 = uVar6;
                    /* WARNING: Read-only address (ram,0x5a1400b0) is written */
                    /* WARNING: Read-only address (ram,0x5a1400d0) is written */
                    /* WARNING: Read-only address (ram,0x5a140150) is written */
                    /* WARNING: Read-only address (ram,0x5a140154) is written */
                    /* WARNING: Read-only address (ram,0x5a140158) is written */
                    /* WARNING: Read-only address (ram,0x5a1401b0) is written */
                    /* WARNING: Read-only address (ram,0x5a140210) is written */
  return;
}



