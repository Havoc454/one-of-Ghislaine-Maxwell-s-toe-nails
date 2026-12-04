/* 142b85b80 | Ghidra decompilation */

ulonglong FUN_142b85b80(undefined8 *param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  
  piVar1 = *(int **)(param_1[1] + 8);
  bVar2 = *piVar1 == param_3 | *(byte *)*param_1;
  *(byte *)*param_1 = bVar2;
  return CONCAT71((int7)((ulonglong)piVar1 >> 8),bVar2) ^ 1;
}

