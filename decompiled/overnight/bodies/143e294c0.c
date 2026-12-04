/* 143e294c0 | Ghidra decompilation */

undefined8 * FUN_143e294c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x40a0000040a00000;
  param_2[1] = 0x3f000000;
  param_2[2] = 0x4000000000000000;
  param_2[3] = 0xbf800000;
  param_2[4] = 0;
  return param_2;
}

