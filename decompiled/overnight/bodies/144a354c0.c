/* 144a354c0 | Ghidra decompilation */

void FUN_144a354c0(longlong *param_1)

{
  *(ulonglong *)(*param_1 + 0xe40) = *(ulonglong *)(*param_1 + 0xe40) & 0xfbffffffffffffff;
  *(uint *)(param_1[1] + 0x10) = *(uint *)(param_1[1] + 0x10) & 0xfffffeff;
  return;
}

