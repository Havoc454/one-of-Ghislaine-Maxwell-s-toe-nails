/* 142c1f710 | Ghidra decompilation */

undefined8 * FUN_142c1f710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14002fc10(param_2 + 4);
  FUN_14002fc10(param_2 + 8);
  FUN_14002fc10(param_2 + 0xc);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return param_2;
}

