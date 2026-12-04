/* 142ebf810 | Ghidra decompilation */

undefined8 FUN_142ebf810(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((*param_2 != 0) && (*(int *)param_1[1] == *param_2)) {
    *(int **)*param_1 = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

