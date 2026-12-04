/* 143e3ea90 | Ghidra decompilation */

void FUN_143e3ea90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146555288;
  *(undefined4 *)(param_2 + 2) = 10;
  *(undefined4 *)((longlong)param_2 + 0x14) = 10;
  *(undefined4 *)(param_2 + 3) = 10;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 10;
  param_2[4] = 0xa0000000a;
  param_2[5] = 10;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x300000000;
  *(undefined4 *)((longlong)param_2 + 0x2f) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[8] = &UNK_14655aa60;
  return;
}

