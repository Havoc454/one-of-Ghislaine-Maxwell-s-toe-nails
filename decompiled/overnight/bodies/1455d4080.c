/* 1455d4080 | Ghidra decompilation */

int FUN_1455d4080(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(int *)(param_2 + 0x50) <= *(int *)(param_1 + 0x50)) {
    iVar1 = -(uint)(*(int *)(param_2 + 0x50) < *(int *)(param_1 + 0x50));
  }
  return iVar1;
}

