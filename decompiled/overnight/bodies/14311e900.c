/* 14311e900 | Ghidra decompilation */

undefined8 FUN_14311e900(undefined1 (*param_1) [16],undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if ((2 < (byte)param_1[2][0xc]) && ((*(uint *)(*param_1 + 0xc) & 0x80000010) == 0x10)) {
    auVar1 = vsubps_avx(*param_1,*(undefined1 (*) [16])(param_2 + 2));
    auVar2._0_4_ = auVar1._0_4_ * auVar1._0_4_;
    auVar2._4_4_ = auVar1._4_4_ * auVar1._4_4_;
    auVar2._8_4_ = auVar1._8_4_ * auVar1._8_4_;
    auVar2._12_4_ = auVar1._12_4_ * auVar1._12_4_;
    auVar1 = vhaddps_avx(auVar2,auVar2);
    if (auVar1._0_4_ < *(float *)(param_2 + 1)) {
      *(float *)(param_2 + 1) = auVar1._0_4_;
      *param_2 = param_1;
    }
  }
  return 1;
}

