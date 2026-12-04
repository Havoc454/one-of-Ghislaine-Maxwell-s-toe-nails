/* 142cb9c50 | Ghidra decompilation */

void FUN_142cb9c50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0xf) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x7c) = 0;
  param_2[0x10] = 0;
  *(undefined1 *)((longlong)param_2 + 0x89) = 0;
  return;
}

