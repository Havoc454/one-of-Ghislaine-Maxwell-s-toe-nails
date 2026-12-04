/* 1422b0f70 | Ghidra decompilation */

int FUN_1422b0f70(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if ((*(int *)(param_1 + 0x2e8) <= *(int *)(param_2 + 0x2e8)) &&
     (iVar1 = -1, *(int *)(param_2 + 0x2e8) <= *(int *)(param_1 + 0x2e8))) {
    iVar1 = 1;
    if (*(byte *)(param_1 + 0x2f1) <= *(byte *)(param_2 + 0x2f1)) {
      iVar1 = -(uint)(*(byte *)(param_1 + 0x2f1) < *(byte *)(param_2 + 0x2f1));
    }
  }
  return iVar1;
}

