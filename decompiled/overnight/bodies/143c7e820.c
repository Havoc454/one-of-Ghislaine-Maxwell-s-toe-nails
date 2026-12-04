/* 143c7e820 | Ghidra decompilation */

void FUN_143c7e820(undefined8 param_1,undefined4 *param_2,float *param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._0_4_ = *param_3 * *param_3;
  auVar1._4_4_ = param_3[1] * param_3[1];
  auVar1._8_4_ = param_3[2] * param_3[2];
  auVar1._12_4_ = param_3[3] * param_3[3];
  auVar1 = vblendps_avx(auVar1,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  *param_2 = auVar1._0_4_;
  return;
}

