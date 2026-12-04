/* 1430c0f00 | Ghidra decompilation */

void FUN_1430c0f00(longlong param_1)

{
  *(byte *)(param_1 + 0xb96) = *(byte *)(param_1 + 0xb96) | 2;
  if (*(longlong *)(param_1 + 0x2d8) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2d8),param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2d8) = 0;
    *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  }
  return;
}

