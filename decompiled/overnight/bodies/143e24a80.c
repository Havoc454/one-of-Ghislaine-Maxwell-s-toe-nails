/* 143e24a80 | Ghidra decompilation */

void FUN_143e24a80(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 0x10) = 0;
  *(undefined4 *)(param_2[1] + 0x18) = 0;
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0;
  param_2[1][8] = 1;
  *(undefined4 *)param_2[2] = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined4 *)(param_2[3] + 8) = 0;
  *(undefined1 (*) [16])(param_2[2] + 8) = ZEXT816(0);
  param_2[2][0x18] = 1;
  *(undefined8 *)(param_2[3] + 0x18) = 0;
  *(undefined4 *)param_2[4] = 0;
  param_2[3][0x10] = 1;
  *(undefined8 *)(param_2[4] + 0x10) = 0;
  *(undefined4 *)(param_2[4] + 0x18) = 0;
  param_2[4][8] = 1;
  *(undefined8 *)(param_2[5] + 8) = 0;
  *(undefined4 *)(param_2[5] + 0x10) = 0;
  param_2[5][0] = 1;
  return;
}

