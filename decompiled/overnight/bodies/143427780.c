/* 143427780 | Ghidra decompilation */

undefined8 FUN_143427780(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = 1;
  auVar1 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),
                      *(undefined1 (*) [16])(param_2 + 0x50));
  auVar3._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar3._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar3._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar3._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vhaddps_avx(auVar3,auVar3);
  if (auVar1._0_4_ <= *(float *)(param_1 + 0x318) * *(float *)(param_1 + 0x318)) {
    uVar2 = 2;
    auVar1._4_12_ = auVar1._4_12_;
    auVar1._0_4_ = SQRT(auVar1._0_4_) * -0.005 + 1.0;
    auVar1 = vmaxss_avx(auVar1,ZEXT816(0));
    auVar1 = vminss_avx(auVar1,SUB6416(ZEXT464(0x3f800000),0));
    *param_3 = auVar1._0_4_;
  }
  return uVar2;
}

