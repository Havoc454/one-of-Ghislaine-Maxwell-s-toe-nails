/* 14462e270 | Ghidra decompilation */

void FUN_14462e270(longlong param_1)

{
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 4;
  if (*(longlong *)(param_1 + 0x2a8) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2a8),param_1 + 0x2a0);
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 0xffffffff;
  }
  return;
}

