/* 143a94b80 | Ghidra decompilation */

undefined4 * FUN_143a94b80(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  param_2[3] = 0x7f7fffff;
  param_2[4] = 0xff7fffff;
  param_2[5] = 0xff7fffff;
  param_2[6] = 0xff7fffff;
  param_2[7] = 0xff7fffff;
  *(undefined8 *)(param_2 + 8) = 0;
  return param_2;
}

