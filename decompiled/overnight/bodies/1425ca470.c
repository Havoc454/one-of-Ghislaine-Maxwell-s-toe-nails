/* 1425ca470 | Ghidra decompilation */

void FUN_1425ca470(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0x3f800000;
  *(undefined4 *)(param_2[1] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  *(undefined4 *)param_2[2] = 0;
  *(undefined4 *)param_2[3] = 0x3f800000;
  *(undefined4 *)(param_2[3] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[3] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[3] + 0xc) = 0x3f800000;
  param_2[4] = ZEXT816(0);
  param_2[5][0] = 0;
  return;
}

