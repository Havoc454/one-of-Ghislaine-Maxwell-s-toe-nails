/* 1423b1540 | Ghidra decompilation */

bool FUN_1423b1540(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0x18);
  piVar4 = (int *)param_1[2];
  iVar2 = *(int *)*param_1;
  iVar3 = *piVar4;
  if (iVar1 == iVar2) {
    *(int *)param_1[1] = iVar3;
  }
  *piVar4 = iVar3 + 1;
  return iVar1 == iVar2;
}

