/* 142e5d670 | Ghidra decompilation */

void FUN_142e5d670(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined4 *)(param_2[1] + 0x1f) = 0;
  param_2[1] = ZEXT832(0);
  *param_2 = ZEXT832(0);
  param_2[2][3] = 1;
  *(undefined4 *)(param_2[2] + 4) = 0;
  return;
}

