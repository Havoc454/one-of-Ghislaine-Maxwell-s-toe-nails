/* 145a17980 | Ghidra decompilation */

undefined8 * FUN_145a17980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466465a0;
  param_2[2] = 0xffffffff;
  return param_2;
}

