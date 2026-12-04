/* 1418d84c0 | Ghidra decompilation */

bool FUN_1418d84c0(longlong param_1,longlong param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_2 + 0x28) < *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28)) {
    bVar1 = *(float *)(param_1 + 0x20) <= *(float *)(param_2 + 0x20);
  }
  return bVar1;
}

