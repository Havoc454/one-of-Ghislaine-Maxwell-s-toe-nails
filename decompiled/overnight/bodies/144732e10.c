/* 144732e10 | Ghidra decompilation */

void FUN_144732e10(longlong param_1)

{
  if (0x3f < *(byte *)(param_1 + 1000)) {
    *(byte *)(param_1 + 1000) = *(byte *)(param_1 + 1000) & 0x3f;
  }
  return;
}

