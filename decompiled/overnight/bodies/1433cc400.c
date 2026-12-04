/* 1433cc400 | Ghidra decompilation */

void FUN_1433cc400(longlong param_1)

{
  if ((*(ulonglong *)(param_1 + 0x598) >> 0x36 & 1) == 0) {
    *(ulonglong *)(param_1 + 0x598) = *(ulonglong *)(param_1 + 0x598) | 0x40000000000000;
  }
  return;
}

