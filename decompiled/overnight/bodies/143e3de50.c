/* 143e3de50 | Ghidra decompilation */

void FUN_143e3de50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465557b8;
  param_2[2] = 0x100000001;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0xa0000000a;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x200000002;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x500000005;
  *(undefined1 *)((longlong)param_2 + 0x34) = 1;
  param_2[7] = 0xa00000005;
  param_2[8] = 0xa0000000a;
  param_2[9] = 0x400000004;
  param_2[10] = 0xa00000000;
  *(undefined4 *)(param_2 + 0xb) = 10;
  return;
}

