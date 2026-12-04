/* 143e51670 | Ghidra decompilation */

void FUN_143e51670(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  *param_2 = ZEXT816(0);
  *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  *(undefined4 *)param_2[2] = 0x3f800000;
  *(undefined4 *)(param_2[2] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[2] + 8) = 0x3f800000;
  *(undefined8 *)(param_2[2] + 0xc) = 0x3f400000;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined4 *)param_2[4] = 0;
  *(undefined8 *)(param_2[4] + 8) = 0;
  *(undefined4 *)param_2[5] = 0;
  return;
}

