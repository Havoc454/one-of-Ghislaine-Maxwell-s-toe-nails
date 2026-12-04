/* 142d1d7e0 | Ghidra decompilation */

void FUN_142d1d7e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[7] = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x2d) = 0;
  *(undefined1 *)(param_2 + 0xb) = 1;
  return;
}

