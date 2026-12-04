/* 141483440 | Ghidra decompilation */

void FUN_141483440(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)param_2[6] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)(param_2[6] + 8) = 0xffffffff;
  param_2[6][0xc] = 0;
  *(undefined8 *)param_2[7] = 0;
  param_2[7][9] = 0;
  return;
}

