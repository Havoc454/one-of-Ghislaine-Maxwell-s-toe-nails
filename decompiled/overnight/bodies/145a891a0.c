/* 145a891a0 | Ghidra decompilation */

undefined8 * FUN_145a891a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671e710;
  param_2[7] = 0x3f80000000000000;
  param_2[10] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT416(0);
  return param_2;
}

