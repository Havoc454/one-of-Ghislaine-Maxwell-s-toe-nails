/* 142ad6250 | Ghidra decompilation */

bool FUN_142ad6250(undefined8 *param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(char *)(param_1 + 1) == '\0') {
    bVar1 = *param_2 == *(int *)*param_1;
  }
  return bVar1;
}

