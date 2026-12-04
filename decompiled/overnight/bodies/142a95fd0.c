/* 142a95fd0 | Ghidra decompilation */

void FUN_142a95fd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 4;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x22) = 0x1000101;
  *(undefined1 *)((longlong)param_2 + 0x26) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  param_2[7] = 0;
  return;
}

