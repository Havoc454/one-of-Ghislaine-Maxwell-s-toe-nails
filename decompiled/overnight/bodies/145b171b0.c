/* 145b171b0 | Ghidra decompilation */

undefined8 * FUN_145b171b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466471c0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[4] = 0x3fc90fd0bfc90fd0;
  param_2[5] = 0xbfc90fd0bfc90fd0;
  param_2[6] = 0;
  param_2[7] = 0x300000000;
  *(undefined4 *)(param_2 + 8) = 3;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x49) = 0;
  *(undefined4 *)((longlong)param_2 + 0x51) = 0x10101;
  return param_2;
}

