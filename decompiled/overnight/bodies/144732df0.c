/* 144732df0 | Ghidra decompilation */

void FUN_144732df0(longlong param_1)

{
  if ((*(byte *)(param_1 + 1000) & 0x40) == 0) {
    *(byte *)(param_1 + 1000) = *(byte *)(param_1 + 1000) | 0x40;
  }
  return;
}

