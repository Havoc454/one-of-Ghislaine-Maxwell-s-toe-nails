/* 145a9a240 | Ghidra decompilation */

void FUN_145a9a240(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14647dcc0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  param_2[4] = 0x90df4203db2ef7f1;
  *(undefined4 *)(param_2 + 5) = 0x23dd7c9d;
  return;
}

