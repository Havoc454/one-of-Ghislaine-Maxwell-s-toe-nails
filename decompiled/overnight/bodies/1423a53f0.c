/* 1423a53f0 | Ghidra decompilation */

void FUN_1423a53f0(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0x68) == param_2) {
    *(int *)(lVar1 + 0x6c) = *(int *)(lVar1 + 0x74);
  }
  *(int *)(lVar1 + 0x74) = *(int *)(lVar1 + 0x74) + 1;
  return;
}

