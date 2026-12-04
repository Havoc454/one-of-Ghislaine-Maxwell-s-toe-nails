/* 142ac5fd0 | Ghidra decompilation */

undefined8 * FUN_142ac5fd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x41200000;
  param_2[1] = 1;
  return param_2;
}

