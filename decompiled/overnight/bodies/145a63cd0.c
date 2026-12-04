/* 145a63cd0 | Ghidra decompilation */

undefined8 * FUN_145a63cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647080;
  param_2[2] = 0;
  param_2[3] = 0x340a00000;
  return param_2;
}

