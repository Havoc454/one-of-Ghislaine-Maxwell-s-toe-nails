/* 145a1da30 | Ghidra decompilation */

void FUN_145a1da30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14647c190;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 1;
  return;
}

