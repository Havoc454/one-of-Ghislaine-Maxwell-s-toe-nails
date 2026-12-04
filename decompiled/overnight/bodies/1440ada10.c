/* 1440ada10 | Ghidra decompilation */

undefined1
FUN_1440ada10(undefined8 param_1,float *param_2,undefined1 (*param_3) [16],
             undefined1 (*param_4) [16],float param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = *param_3;
  auVar2 = vsubps_avx(*param_4,auVar1);
  *param_2 = param_5 * auVar2._0_4_ + auVar1._0_4_;
  param_2[1] = param_5 * auVar2._4_4_ + auVar1._4_4_;
  param_2[2] = param_5 * auVar2._8_4_ + auVar1._8_4_;
  param_2[3] = param_5 * auVar2._12_4_ + auVar1._12_4_;
  return 1;
}

