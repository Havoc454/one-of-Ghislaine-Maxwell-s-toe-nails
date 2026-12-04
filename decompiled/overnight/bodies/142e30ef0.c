/* 142e30ef0 | Ghidra decompilation */

undefined1 FUN_142e30ef0(float *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2._0_4_ = (*param_1 + param_1[3]) * 0.5;
  auVar2._4_4_ = (param_1[1] + param_1[4]) * 0.5;
  auVar2._8_4_ = (param_1[2] + param_1[5]) * 0.5;
  auVar2._12_4_ = (param_1[3] + param_1[6]) * 0.5;
  auVar1 = vsubps_avx(*param_2,auVar2);
  auVar3._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar3._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar3._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar3._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar3,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < *(float *)param_2[2]) {
    *(float *)param_2[2] = auVar1._0_4_;
    param_2[1] = auVar2;
  }
  return 1;
}

