/* 14404f640 | Ghidra decompilation */

void FUN_14404f640(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined2 *)(param_2[1] + 4) = 0xffff;
  param_2[1][6] = 0xff;
  *(undefined4 *)(param_2[1] + 8) = 0xffffffff;
  *(undefined4 *)param_2[1] = 0;
  *(undefined2 *)(param_2[1] + 0xc) = 0;
  *(undefined8 *)param_2[2] = 0;
  *(undefined1 (*) [16])(param_2[3] + 8) = ZEXT816(0);
  *(undefined8 *)(param_2[4] + 8) = 0;
  *(undefined4 *)param_2[5] = 0x3f800000;
  return;
}

