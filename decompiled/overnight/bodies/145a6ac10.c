/* 145a6ac10 | Ghidra decompilation */

void FUN_145a6ac10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_146325460;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0x6400000000;
  return;
}

