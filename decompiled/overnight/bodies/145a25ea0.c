/* 145a25ea0 | Ghidra decompilation */

void FUN_145a25ea0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e4d20;
  param_2[4] = 0;
  param_2[5] = 0x3f80000000000000;
  return;
}

