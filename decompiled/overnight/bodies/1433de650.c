/* 1433de650 | Ghidra decompilation */

void FUN_1433de650(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x24;
  *(undefined2 *)(param_2 + 2) = 0x100;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x200000002;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 1;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x400000002;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 1;
  *(undefined1 *)((longlong)param_2 + 0x44) = 1;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 1;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  *(undefined1 *)(param_2 + 0xc) = 1;
  *(undefined4 *)((longlong)param_2 + 0x61) = 0;
  return;
}

