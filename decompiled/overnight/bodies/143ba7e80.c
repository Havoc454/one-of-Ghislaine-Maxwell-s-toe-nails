/* 143ba7e80 | Ghidra decompilation */

undefined8 FUN_143ba7e80(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  float *pfVar3;
  undefined1 auVar4 [16];
  
  uVar1 = *(uint *)(param_2 + 0xc4);
  pfVar3 = (float *)(ulonglong)uVar1;
  if ((uVar1 < 0xc) && ((0x811U >> (uVar1 & 0x1f) & 1) != 0)) {
    pfVar3 = (float *)param_1[1];
    auVar2 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x20),*(undefined1 (*) [16])*param_1);
    auVar2 = vblendps_avx(auVar2,ZEXT816(0),4);
    auVar4._0_4_ = auVar2._0_4_ * auVar2._0_4_;
    auVar4._4_4_ = auVar2._4_4_ * auVar2._4_4_;
    auVar4._8_4_ = auVar2._8_4_ * auVar2._8_4_;
    auVar4._12_4_ = auVar2._12_4_ * auVar2._12_4_;
    auVar2 = vblendps_avx(auVar4,ZEXT816(0),8);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    if (auVar2._0_4_ < *pfVar3) {
      *pfVar3 = auVar2._0_4_;
      pfVar3 = (float *)param_1[2];
      *(longlong *)pfVar3 = param_2;
    }
  }
  return CONCAT71((int7)((ulonglong)pfVar3 >> 8),1);
}

