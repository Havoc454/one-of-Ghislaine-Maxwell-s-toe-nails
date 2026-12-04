/* 14438f350 | Ghidra decompilation */

undefined1
FUN_14438f350(float *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = *param_2;
  auVar2 = vsubps_avx(*param_3,auVar1);
  *param_1 = param_4 * auVar2._0_4_ + auVar1._0_4_;
  param_1[1] = param_4 * auVar2._4_4_ + auVar1._4_4_;
  param_1[2] = param_4 * auVar2._8_4_ + auVar1._8_4_;
  param_1[3] = param_4 * auVar2._12_4_ + auVar1._12_4_;
  return 1;
}

