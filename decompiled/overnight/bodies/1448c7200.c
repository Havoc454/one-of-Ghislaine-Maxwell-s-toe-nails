/* 1448c7200 | Ghidra decompilation */

undefined8 * FUN_1448c7200(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x1c00000000;
  param_2[1] = 0x8000000080;
  return param_2;
}

