/* 14333f990 | Ghidra decompilation */

undefined8 * FUN_14333f990(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf800000;
  param_2[1] = 0xffffffff;
  return param_2;
}

