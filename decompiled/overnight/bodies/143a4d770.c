/* 143a4d770 | Ghidra decompilation */

void FUN_143a4d770(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x854) = 2;
  if (*(longlong *)(param_1 + 0x7f0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x7f0),param_1 + 0x7e8);
    *(undefined8 *)(param_1 + 0x7f0) = 0;
    *(undefined4 *)(param_1 + 0x7f8) = 0xffffffff;
  }
  return;
}

