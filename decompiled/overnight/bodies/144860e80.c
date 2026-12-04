/* 144860e80 | Ghidra decompilation */

void FUN_144860e80(void)

{
  longlong lVar1;
  undefined1 auVar2 [64];
  
  if ((uint)(iRam000000014aa31a7c - iRam000000014aaf2f78) < 0x2711) {
    return;
  }
  auVar2 = ZEXT1664(SUB6416(ZEXT464(0x3e99999a),0));
  lVar1 = FUN_140643db0(uRam000000014ab5cdf8,1);
  if ((lVar1 != 0) &&
     ((1.0 <= auVar2._0_4_ ||
      (uRam000000014ab7ef38 =
            (uRam000000014ab7ef38 & 0xffffffff) * 0x5cdcfaa7 + (uRam000000014ab7ef38 >> 0x20),
      (float)((uint)uRam000000014ab7ef38 & 0x7fffff) * 1.1920929e-07 < auVar2._0_4_)))) {
    FUN_14245c1f0(lVar1,0xb88f89fb);
  }
  iRam000000014aaf2f78 = iRam000000014aa31a7c;
  return;
}

