/* 1433384c0 | Ghidra decompilation */

void FUN_1433384c0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 6) = 1;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  return;
}

