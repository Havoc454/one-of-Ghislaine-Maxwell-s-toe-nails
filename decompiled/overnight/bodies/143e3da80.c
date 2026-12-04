/* 143e3da80 | Ghidra decompilation */

void FUN_143e3da80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465557c8;
  param_2[2] = 0xa0000000d;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x101010000000a;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return;
}

