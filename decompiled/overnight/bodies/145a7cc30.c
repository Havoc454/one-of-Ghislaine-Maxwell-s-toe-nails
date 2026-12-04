/* 145a7cc30 | Ghidra decompilation */

undefined8 * FUN_145a7cc30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647d60;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined8 *)((longlong)param_2 + 0x3d) = 0;
  return param_2;
}

