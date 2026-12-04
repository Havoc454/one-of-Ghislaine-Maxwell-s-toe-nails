/* 14347f1a0 | Ghidra decompilation */

void FUN_14347f1a0(longlong param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x5e4) = *(uint *)(param_1 + 0x5e4) & 0xffffefff | 0x1000;
  return;
}

