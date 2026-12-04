/* 145a78820 | Ghidra decompilation */

void FUN_145a78820(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e2b60;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0;
  param_2[5] = 0xffffff00ffffff;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  return;
}

