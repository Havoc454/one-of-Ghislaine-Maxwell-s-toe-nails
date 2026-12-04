/* 143e261b0 | Ghidra decompilation */

void FUN_143e261b0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined8 *)(param_2[4] + 0x18) = 0;
  *(undefined4 *)param_2[5] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[3] = auVar1;
  *param_2 = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[1] = auVar1;
  param_2[2] = auVar1;
  *(undefined1 (*) [32])(param_2[3] + 0x10) = auVar1;
  param_2[4][0x10] = 1;
  *(undefined8 *)(param_2[5] + 0x10) = 0;
  *(undefined4 *)(param_2[5] + 0x18) = 0;
  param_2[5][8] = 1;
  *(undefined8 *)(param_2[6] + 8) = 0;
  *(undefined4 *)(param_2[6] + 0x10) = 0;
  param_2[6][0] = 1;
  *(undefined8 *)param_2[7] = 0;
  *(undefined4 *)(param_2[7] + 8) = 0;
  param_2[6][0x18] = 1;
  *(undefined8 *)(param_2[7] + 0x18) = 0;
  *(undefined4 *)param_2[8] = 0;
  param_2[7][0x10] = 1;
  *(undefined8 *)(param_2[8] + 0x10) = 0;
  *(undefined4 *)(param_2[8] + 0x18) = 0;
  param_2[8][8] = 1;
  *(undefined8 *)(param_2[9] + 8) = 0;
  *(undefined4 *)(param_2[9] + 0x10) = 0;
  param_2[9][0] = 1;
  return;
}

