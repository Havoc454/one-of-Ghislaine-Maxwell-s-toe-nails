/* 1412e6ce0 | Ghidra decompilation */

undefined8 * FUN_1412e6ce0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1405d1570(param_2 + 3);
  param_2[1] = 0xffffffffffffffff;
  return param_2;
}

