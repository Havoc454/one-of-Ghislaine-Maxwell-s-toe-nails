/* 1430c0f60 | Ghidra decompilation */

void FUN_1430c0f60(longlong param_1)

{
  *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 0x80;
  if (*(longlong *)(param_1 + 0x338) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x338),param_1 + 0x330);
    *(undefined8 *)(param_1 + 0x338) = 0;
    *(undefined4 *)(param_1 + 0x340) = 0xffffffff;
  }
  return;
}

