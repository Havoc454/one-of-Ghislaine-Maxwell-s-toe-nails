/* 14285f410 | Ghidra decompilation */

undefined8 FUN_14285f410(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = vsubps_avx(*param_2,*param_1);
  auVar2._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar2._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar2._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar2._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar2,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < *(float *)param_2[1]) {
    *(float *)param_2[1] = auVar1._0_4_;
    *(undefined4 *)(param_2[1] + 4) = *(undefined4 *)(param_1[1] + 4);
  }
  return 1;
}

