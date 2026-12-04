/* 145a25f20 | Ghidra decompilation */

void FUN_145a25f20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146476310;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x40400000;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x41a00000;
  return;
}

