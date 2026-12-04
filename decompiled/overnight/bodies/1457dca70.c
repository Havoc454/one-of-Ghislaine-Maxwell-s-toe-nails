/* 1457dca70 | Ghidra decompilation */

undefined8 * FUN_1457dca70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f3333333e4ccccd;
  return param_2;
}

