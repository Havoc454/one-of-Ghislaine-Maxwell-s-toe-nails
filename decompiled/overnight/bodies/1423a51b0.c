/* 1423a51b0 | Ghidra decompilation */

void FUN_1423a51b0(longlong *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  if (iVar2 == *(int *)(*param_1 + 0x6c)) {
    *(undefined4 *)param_1[2] = param_2;
    piVar1 = (int *)param_1[1];
    iVar2 = *piVar1;
  }
  *piVar1 = iVar2 + 1;
  return;
}

