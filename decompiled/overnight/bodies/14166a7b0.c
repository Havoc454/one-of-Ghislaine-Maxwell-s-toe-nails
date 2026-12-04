/* 14166a7b0 | Ghidra decompilation */

void FUN_14166a7b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined8 *)param_2[4] = 0;
  param_2[4][8] = 1;
  *(undefined4 *)(param_2[4] + 0xc) = 0;
  param_2[5][0] = 1;
  *(undefined8 *)(param_2[5] + 8) = 0;
  *(undefined4 *)param_2[6] = 0;
  return;
}

