/* 145a63d20 | Ghidra decompilation */

undefined8 * FUN_145a63d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647010;
  param_2[6] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined8 *)((longlong)param_2 + 0x19) = 0;
  *(undefined8 *)((longlong)param_2 + 0x21) = 0;
  return param_2;
}

