/* 143e3ba40 | Ghidra decompilation */

void FUN_143e3ba40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465560e8;
  param_2[2] = 0x400000001;
  *(undefined4 *)(param_2 + 3) = 4;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x1e) = 1;
  return;
}

