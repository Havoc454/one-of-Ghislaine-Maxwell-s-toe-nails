/* 14310f5c0 | Ghidra decompilation */

undefined8 FUN_14310f5c0(longlong param_1,undefined8 param_2,longlong param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + (ulonglong)*(byte *)(param_3 + 0x6c8) * 8);
  *piVar1 = *piVar1 + 1;
  return CONCAT71((int7)((ulonglong)piVar1 >> 8),1);
}

