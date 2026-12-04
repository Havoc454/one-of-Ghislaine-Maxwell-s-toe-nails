/* 144a3f1c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014034bba0) */

void FUN_144a3f1c0(longlong param_1)

{
  *(byte *)(param_1 + 0xb2d) = *(byte *)(param_1 + 0xb2d) & 0x7f | 0x80;
  *(uint *)(param_1 + 0x908) = *(uint *)(param_1 + 0x908) | 1;
  return;
}

