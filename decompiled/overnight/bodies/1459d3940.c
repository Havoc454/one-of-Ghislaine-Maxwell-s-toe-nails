/* 1459d3940 | Ghidra decompilation */

void FUN_1459d3940(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14647c110;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[2] = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  return;
}

