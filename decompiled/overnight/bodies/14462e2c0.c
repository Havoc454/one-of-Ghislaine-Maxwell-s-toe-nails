/* 14462e2c0 | Ghidra decompilation */

void FUN_14462e2c0(longlong param_1)

{
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 2;
  if (*(longlong *)(param_1 + 0x2f0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2f0),param_1 + 0x2e8);
    *(undefined8 *)(param_1 + 0x2f0) = 0;
    *(undefined4 *)(param_1 + 0x2f8) = 0xffffffff;
  }
  return;
}

