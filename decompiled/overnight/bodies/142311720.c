/* 142311720 | Ghidra decompilation */

undefined1 FUN_142311720(ulonglong *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  param_2[0xd][4] = param_2[0xd][4] | 3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *param_1;
  auVar1 = vcvtps2pd_avx(auVar1);
  *param_2 = auVar1;
  return 1;
}

