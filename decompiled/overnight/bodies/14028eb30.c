/* 14028eb30 | Ghidra decompilation */

undefined8 FUN_14028eb30(undefined8 param_1,double *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined1 in_ZMM0 [64];
  
  auVar1 = vmaxss_avx(in_ZMM0._0_16_,ZEXT816(0));
  dVar2 = (double)auVar1._0_4_;
  dVar2 = dVar2 * (dVar2 * (dVar2 * param_2[3] + param_2[2]) + param_2[1]) + *param_2;
  return CONCAT44((int)((ulonglong)dVar2 >> 0x20),(float)dVar2);
}

