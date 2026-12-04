/* 142063220 | Ghidra decompilation */

void FUN_142063220(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0xffffffff;
  param_2[1][4] = 0;
  *(undefined4 *)(param_2[1] + 8) = 0xffffffff;
  param_2[1][0xc] = 0;
  return;
}

