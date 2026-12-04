/* 1458ae780 | Ghidra decompilation */

void FUN_1458ae780(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)param_2[4] = 0;
  *(undefined4 *)(param_2[4] + 8) = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [32])(param_2[1] + 8) = ZEXT832(0);
  *(undefined4 *)(param_2[3] + 8) = 0;
  param_2[5] = ZEXT816(0);
  return;
}

