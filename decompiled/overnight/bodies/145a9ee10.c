/* 145a9ee10 | Ghidra decompilation */

void FUN_145a9ee10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_146641660;
  *(undefined2 *)(param_2 + 6) = 0x101;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x40400000;
  *(undefined1 *)(param_2 + 7) = 1;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3e84048f5c3;
  param_2[9] = 0;
  return;
}

