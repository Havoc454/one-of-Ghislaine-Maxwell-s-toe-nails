/* 1430c10c0 | Ghidra decompilation */

void FUN_1430c10c0(longlong param_1)

{
  *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x20;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    FUN_1454025c0(*(longlong *)(param_1 + 0x530),param_1 + 0x528);
    *(undefined8 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x538) = 0xffffffff;
  }
  return;
}

