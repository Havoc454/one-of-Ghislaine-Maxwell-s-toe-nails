/* 143a4d790 | Ghidra decompilation */

void FUN_143a4d790(longlong param_1)

{
  *(byte *)(param_1 + 0x859) = *(byte *)(param_1 + 0x859) | 0x80;
  if (*(longlong *)(param_1 + 0x808) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x808),param_1 + 0x800);
    *(undefined8 *)(param_1 + 0x808) = 0;
    *(undefined4 *)(param_1 + 0x810) = 0xffffffff;
  }
  return;
}

