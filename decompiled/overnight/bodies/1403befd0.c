/* 1403befd0 | Ghidra decompilation */

void FUN_1403befd0(longlong param_1)

{
  if (((*(int *)(param_1 + 0xd0) << 7) >> 0x19) - 3U < 2) {
    *(byte *)(param_1 + 0x96e) = *(byte *)(param_1 + 0x96e) & 0xfa | 1;
    return;
  }
  return;
}

