/* 142a82590 | Ghidra decompilation */

bool FUN_142a82590(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  piVar2 = (int *)param_1[1];
  lVar3 = param_1[2];
  iVar1 = *piVar2;
  if (lVar3 == param_2) {
    *(int *)*param_1 = iVar1;
  }
  *piVar2 = iVar1 + 1;
  return lVar3 == param_2;
}

