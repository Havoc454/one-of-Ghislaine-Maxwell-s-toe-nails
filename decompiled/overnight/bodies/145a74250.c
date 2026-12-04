/* 145a74250 | Ghidra decompilation */

undefined8 * FUN_145a74250(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671e770;
  param_2[7] = 0x7fffffff00000000;
  param_2[8] = 0x80000001;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}

