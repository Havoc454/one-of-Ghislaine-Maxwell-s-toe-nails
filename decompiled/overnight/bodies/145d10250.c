/* 145d10250 | Ghidra decompilation */

undefined8 * FUN_145d10250(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x42700000bf800000;
  param_2[1] = 0xbf80000041a00000;
  return param_2;
}

