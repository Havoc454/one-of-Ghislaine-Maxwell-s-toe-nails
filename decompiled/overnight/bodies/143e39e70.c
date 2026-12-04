/* 143e39e70 | Ghidra decompilation */

void FUN_143e39e70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146556ba8;
  param_2[2] = 0x200000001;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  *(undefined4 *)(param_2 + 5) = 0;
  return;
}

