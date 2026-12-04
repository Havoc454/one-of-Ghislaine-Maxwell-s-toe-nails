/* 145a9e930 | Ghidra decompilation */

void FUN_145a9e930(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14630a780;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0x1000000000000;
  *(undefined2 *)(param_2 + 8) = 0x100;
  *(undefined4 *)((longlong)param_2 + 0x42) = 0;
  *(undefined2 *)((longlong)param_2 + 0x46) = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  return;
}

