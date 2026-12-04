/* 145854be0 | Ghidra decompilation */

void FUN_145854be0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  param_2[4] = 0xffffffff00000000;
  param_2[2] = 0;
  *(undefined8 *)((longlong)param_2 + 0x15) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  param_2[7] = 0;
  return;
}

