/* 1430c0f20 | Ghidra decompilation */

void FUN_1430c0f20(longlong param_1)

{
  *(byte *)(param_1 + 0xb96) = *(byte *)(param_1 + 0xb96) | 0x10;
  if (*(longlong *)(param_1 + 0x2f0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2f0),param_1 + 0x2e8);
    *(undefined8 *)(param_1 + 0x2f0) = 0;
    *(undefined4 *)(param_1 + 0x2f8) = 0xffffffff;
  }
  return;
}

