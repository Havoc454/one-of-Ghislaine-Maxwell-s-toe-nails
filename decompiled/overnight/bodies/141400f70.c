/* 141400f70 | Ghidra decompilation */

void FUN_141400f70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  return;
}

