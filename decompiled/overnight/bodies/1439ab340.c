/* 1439ab340 | Ghidra decompilation */

undefined8 FUN_1439ab340(void)

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2._0_4_ = 1.0 / in_ZMM0._0_4_;
  auVar2._4_12_ = SUB6012((undefined1  [60])0x0,0);
  auVar1 = vcmpss_avx(ZEXT816(0),in_ZMM0._0_16_,1);
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar1 = vblendvps_avx(auVar3,auVar2,auVar1);
  return auVar1._0_8_;
}

