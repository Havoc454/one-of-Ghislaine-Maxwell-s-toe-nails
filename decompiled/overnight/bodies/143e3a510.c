/* 143e3a510 | Ghidra decompilation */

void FUN_143e3a510(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465560f8;
  param_2[6] = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1d) = ZEXT816(0);
  *(undefined4 *)(param_2 + 7) = 1;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x41) = 0;
  *(undefined4 *)((longlong)param_2 + 0x49) = 0x10101;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 1;
  *(undefined2 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x5e) = 0;
  return;
}

