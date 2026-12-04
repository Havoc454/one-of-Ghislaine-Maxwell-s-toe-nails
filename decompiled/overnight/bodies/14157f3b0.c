/* 14157f3b0 | Ghidra decompilation */

void FUN_14157f3b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x400000000;
  param_2[2][0] = 0;
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined1 (*) [32])(param_2[2] + 8) = ZEXT832(0);
  *(undefined8 *)(param_2[4] + 8) = 0;
  *(undefined8 *)param_2[7] = 0;
  *(undefined4 *)(param_2[7] + 8) = 0;
  return;
}

