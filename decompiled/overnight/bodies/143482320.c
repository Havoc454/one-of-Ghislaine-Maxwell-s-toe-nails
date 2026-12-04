/* 143482320 | Ghidra decompilation */

void FUN_143482320(longlong param_1)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x1d4) & 2) != 0)) {
    *(byte *)(param_1 + 0x1d4) = *(byte *)(param_1 + 0x1d4) | 4;
  }
  return;
}

