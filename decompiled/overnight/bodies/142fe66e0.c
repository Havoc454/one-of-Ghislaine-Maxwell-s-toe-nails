/* 142fe66e0 | Ghidra decompilation */

void FUN_142fe66e0(longlong param_1)

{
  *(byte *)(param_1 + 0x864) = *(byte *)(param_1 + 0x864) | 2;
  if (*(longlong *)(param_1 + 0xaa8) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xaa8),param_1 + 0xaa0);
    *(undefined8 *)(param_1 + 0xaa8) = 0;
    *(undefined4 *)(param_1 + 0xab0) = 0xffffffff;
  }
  return;
}

