/* 145a47770 | Ghidra decompilation */

undefined8 * FUN_145a47770(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671e7d0;
  param_2[7] = 0xffffffff;
  param_2[8] = 0;
  return param_2;
}

