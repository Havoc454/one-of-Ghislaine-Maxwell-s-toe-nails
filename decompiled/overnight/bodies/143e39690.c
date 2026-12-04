/* 143e39690 | Ghidra decompilation */

void FUN_143e39690(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146556be8;
  *(undefined2 *)(param_2 + 2) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x12) = 1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  return;
}

