/* 142ed0be0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142ed0be0(undefined8 *param_1,int *param_2)

{
  if (((*param_2 == _DAT_147ed5598) && (param_2[1] == _DAT_147ed559c)) ||
     (*(int *)param_1[1] != *param_2)) {
    return 1;
  }
  *(int **)*param_1 = param_2;
  return 0;
}

