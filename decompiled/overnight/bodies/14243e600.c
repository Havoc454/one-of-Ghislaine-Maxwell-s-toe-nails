/* 14243e600 | Ghidra decompilation */

uint FUN_14243e600(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1._0_4_ = *param_1 * *param_1;
  auVar1._4_4_ = param_1[1] * param_1[1];
  auVar1._8_4_ = param_1[2] * param_1[2];
  auVar1._12_4_ = param_1[3] * param_1[3];
  auVar2._0_4_ = *param_2 * *param_2;
  auVar2._4_4_ = param_2[1] * param_2[1];
  auVar2._8_4_ = param_2[2] * param_2[2];
  auVar2._12_4_ = param_2[3] * param_2[3];
  auVar1 = vblendps_avx(auVar1,ZEXT816(0),8);
  auVar2 = vblendps_avx(auVar2,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  return (auVar1._0_4_ < auVar2._0_4_) - 1 | 1;
}

