/* 1412bba50 | Ghidra decompilation */

undefined8 * FUN_1412bba50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f80000000000000;
  param_2[1] = 0;
  return param_2;
}

