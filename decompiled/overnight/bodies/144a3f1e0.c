/* 144a3f1e0 | Ghidra decompilation */

void FUN_144a3f1e0(longlong param_1)

{
  if (((*(byte *)(param_1 + 0xb2e) & 0xc0) == 0x40) && ((*(byte *)(param_1 + 0xb2f) & 1) == 0)) {
    *(byte *)(param_1 + 0xb2f) = *(byte *)(param_1 + 0xb2f) | 0x20;
  }
  return;
}

