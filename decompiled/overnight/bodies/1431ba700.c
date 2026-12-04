/* 1431ba700 | Ghidra decompilation */

void FUN_1431ba700(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0xbf80000040000000;
  *(undefined2 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  return;
}

