/* 1434a6440 | Ghidra decompilation */

void FUN_1434a6440(longlong param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x1f8) = *(byte *)(param_1 + 0x1f8) | 0x80;
  return;
}

