/* 144a3f1d0 | Ghidra decompilation */

void FUN_144a3f1d0(longlong param_1)

{
  if (((*(byte *)(param_1 + 0xb2e) & 0x40) != 0) && ((*(byte *)(param_1 + 0xb2f) & 1) == 0)) {
    *(byte *)(param_1 + 0xb2e) = *(byte *)(param_1 + 0xb2e) & 0x3f;
  }
  *(byte *)(param_1 + 0xb2f) = *(byte *)(param_1 + 0xb2f) & 0xfe;
  return;
}

