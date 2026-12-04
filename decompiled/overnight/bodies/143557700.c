/* 143557700 | Ghidra decompilation */

void FUN_143557700(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 6) = 0;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return;
}

