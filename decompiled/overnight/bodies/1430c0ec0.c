/* 1430c0ec0 | Ghidra decompilation */

void FUN_1430c0ec0(longlong param_1)

{
  *(byte *)(param_1 + 0xb96) = *(byte *)(param_1 + 0xb96) | 4;
  if (*(longlong *)(param_1 + 0x308) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x308),param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0xffffffff;
  }
  return;
}

