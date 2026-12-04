/* 143c59ba0 | Ghidra decompilation */

void FUN_143c59ba0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)((longlong)param_2 + 0x1f) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[6] = 0;
  return;
}

