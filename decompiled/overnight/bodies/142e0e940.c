/* 142e0e940 | Ghidra decompilation */

undefined8 * FUN_142e0e940(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003f800000;
  param_2[1] = 0x3f8000003f800000;
  param_2[2] = 0x4120000041200000;
  param_2[3] = 0x41c8000041400000;
  param_2[4] = 0x4140000041000000;
  param_2[5] = 0;
  param_2[6] = 0x1010000;
  return param_2;
}

