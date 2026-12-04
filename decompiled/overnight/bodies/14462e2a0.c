/* 14462e2a0 | Ghidra decompilation */

void FUN_14462e2a0(longlong param_1)

{
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 1;
  if (*(longlong *)(param_1 + 0x2d8) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2d8),param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2d8) = 0;
    *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  }
  return;
}

