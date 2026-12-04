/* 14588cd80 | Ghidra decompilation */

void FUN_14588cd80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}

