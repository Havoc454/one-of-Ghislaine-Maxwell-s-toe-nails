/* 1440556f0 | Ghidra decompilation */

void FUN_1440556f0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)param_2[5] = 0;
  param_2[4][10] = 0;
  *(undefined2 *)(param_2[4] + 8) = 0x101;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0x3f800000;
  *(undefined4 *)(param_2[1] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  param_2[2] = ZEXT816(0);
  *(undefined4 *)param_2[3] = 0xffffffff;
  *(undefined4 *)(param_2[4] + 4) = 0x3f800000;
  *(undefined8 *)(param_2[3] + 4) = 0x4120000041200000;
  *(undefined8 *)(param_2[3] + 0xc) = 0x3f8000003f800000;
  *(undefined4 *)(param_2[5] + 8) = 0;
  *(undefined8 *)param_2[6] = 0x38d1b71700000000;
  *(undefined4 *)(param_2[6] + 0xc) = 0;
  param_2[6][8] = 0;
  return;
}

