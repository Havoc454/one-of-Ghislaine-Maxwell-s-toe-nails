/* 1432c4460 | Ghidra decompilation */

undefined8 * FUN_1432c4460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x42c8000042c80000;
  param_2[1] = 0x42c8000000000000;
  return param_2;
}

