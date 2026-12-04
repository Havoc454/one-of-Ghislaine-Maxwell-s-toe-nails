/* 1426709a0 | Ghidra decompilation */

undefined8 FUN_1426709a0(undefined8 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar3 = *(undefined1 (*) [16])*param_1;
  auVar1 = vsubps_avx(auVar3,*param_2);
  auVar2._0_4_ = auVar3._0_4_ * auVar3._0_4_;
  auVar2._4_4_ = auVar3._4_4_ * auVar3._4_4_;
  auVar2._8_4_ = auVar3._8_4_ * auVar3._8_4_;
  auVar2._12_4_ = auVar3._12_4_ * auVar3._12_4_;
  auVar3._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar3._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar3._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar3._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vshufps_avx(auVar2,auVar2,0xff);
  auVar3 = vblendps_avx(auVar3,ZEXT816(0),8);
  auVar3 = vhaddps_avx(auVar3,auVar3);
  auVar3 = vhaddps_avx(auVar3,auVar3);
  auVar3 = vcmpps_avx(auVar3,auVar1,6);
  return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                  (((SUB161(auVar3 >> 0x1f,0) & 1) == 0 && (SUB161(auVar3 >> 0x3f,0) & 1) == 0) &&
                  (SUB161(auVar3 >> 0x5f,0) & 1) == 0) && -1 < auVar3[0xf]);
}

