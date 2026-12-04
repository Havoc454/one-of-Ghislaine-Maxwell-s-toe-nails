/* 142fe6610 | Ghidra decompilation */

void FUN_142fe6610(longlong param_1)

{
  *(byte *)(param_1 + 0x862) = *(byte *)(param_1 + 0x862) | 0x10;
  if (*(longlong *)(param_1 + 0xa60) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xa60),param_1 + 0xa58);
    *(undefined8 *)(param_1 + 0xa60) = 0;
    *(undefined4 *)(param_1 + 0xa68) = 0xffffffff;
  }
  return;
}

