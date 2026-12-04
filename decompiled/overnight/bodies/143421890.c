/* 143421890 | Ghidra decompilation */

undefined8 FUN_143421890(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  
  auVar1 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x50),
                      *(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10));
  auVar2._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar2._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar2._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar2._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar2,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar2 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vrsqrtss_avx(auVar2,auVar2);
  fVar3 = auVar1._0_4_;
  auVar1 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar2,2);
  auVar1 = vmaxss_avx(ZEXT416((uint)((float)(auVar1._0_4_ &
                                            (uint)(((fVar3 * fVar3 * auVar2._0_4_ * -0.5 + 0.5) *
                                                    fVar3 + fVar3) * auVar2._0_4_)) * -0.0002 + 1.0)
                             ),ZEXT816(0));
  auVar1 = vminss_avx(auVar1,SUB6416(ZEXT464(0x3f800000),0));
  *param_3 = auVar1._0_4_;
  return 2;
}

