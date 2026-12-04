/* 143b85610 | Ghidra decompilation */

void FUN_143b85610(longlong param_1)

{
  if (((uint)*(ulonglong *)(param_1 + 0x820) >> 0x1c & 1) != 0) {
    *(ulonglong *)(param_1 + 0x820) = *(ulonglong *)(param_1 + 0x820) & 0xffffffffefffffff;
  }
  return;
}

