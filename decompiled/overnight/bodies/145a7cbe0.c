/* 145a7cbe0 | Ghidra decompilation */

undefined8 * FUN_145a7cbe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648100;
  *(undefined4 *)(param_2 + 2) = 600;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined8 *)((longlong)param_2 + 0x35) = 0;
  return param_2;
}

