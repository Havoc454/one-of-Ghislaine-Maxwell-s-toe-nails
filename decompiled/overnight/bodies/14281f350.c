/* 14281f350 | Ghidra decompilation */

undefined4 * FUN_14281f350(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0x3f800000;
  return param_2;
}

