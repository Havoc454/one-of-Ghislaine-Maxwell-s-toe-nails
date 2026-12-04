/* 143096430 | Ghidra decompilation */

undefined8 * FUN_143096430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f00000000000000;
  param_2[1] = 0x3e4ccccd00000000;
  return param_2;
}

