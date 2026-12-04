/* 143420c90 | Ghidra decompilation */

undefined8 FUN_143420c90(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),
                      *(undefined1 (*) [16])(param_2 + 0x80));
  auVar2._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar2._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar2._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar2._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar2,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (1.0 <= auVar1._0_4_) {
    auVar1 = vmaxss_avx(ZEXT416((uint)(auVar1._0_4_ * 0.000100040015 + -0.00040016006)),ZEXT816(0));
    auVar1 = vminss_avx(auVar1,ZEXT416(0x3f800000));
    *param_3 = auVar1._0_4_;
    return 2;
  }
  return 1;
}

