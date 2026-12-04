/* 143095340 | Ghidra decompilation */

undefined8 * FUN_143095340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f00000000000000;
  param_2[1] = 0;
  param_2[2] = 0x3f00000000000000;
  param_2[3] = 0;
  param_2[4] = 0x3f00000000000000;
  param_2[5] = 0;
  param_2[6] = 0x3f8000003f800000;
  param_2[7] = 0xbf800000;
  return param_2;
}

