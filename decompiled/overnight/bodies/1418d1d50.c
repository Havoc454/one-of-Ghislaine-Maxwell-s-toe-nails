/* 1418d1d50 | Ghidra decompilation */

undefined8 * FUN_1418d1d50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1465313c0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0;
  param_2[6] = 0x3f80000043480000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  param_2[9] = 0;
  FUN_143b978d0(param_2 + 10);
  FUN_143b97900(param_2 + 0xe);
  FUN_143b97910(param_2 + 0xf);
  FUN_143b97930(param_2 + 0x11);
  *(undefined4 *)(param_2 + 5) = 0x8dad60d8;
  return param_2;
}

