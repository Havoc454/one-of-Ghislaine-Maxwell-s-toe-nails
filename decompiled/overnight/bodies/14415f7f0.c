/* 14415f7f0 | Ghidra decompilation */

undefined8 * FUN_14415f7f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x40c000003f800000;
  param_2[1] = 0x3f80000040c00000;
  return param_2;
}

