/* 142fcee40 | Ghidra decompilation */

undefined8 * FUN_142fcee40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf80000000000000;
  param_2[1] = 0xffffffff;
  return param_2;
}

