/* 145a6adf0 | Ghidra decompilation */

void FUN_145a6adf0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638abf0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0x3f0000003f000000;
  param_2[5] = 0x3f80000000000000;
  param_2[6] = 0x3f80000000000000;
  return;
}

