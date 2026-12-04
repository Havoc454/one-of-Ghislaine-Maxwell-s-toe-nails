/* 1422361d0 | Ghidra decompilation */

void FUN_1422361d0(undefined8 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  iVar1 = *piVar2;
  if (*(int *)*param_1 == param_2) {
    *(int *)param_1[1] = iVar1;
  }
  *piVar2 = iVar1 + 1;
  return;
}

