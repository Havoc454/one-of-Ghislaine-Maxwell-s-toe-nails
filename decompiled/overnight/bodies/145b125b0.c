/* 145b125b0 | Ghidra decompilation */

undefined8 * FUN_145b125b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648120;
  param_2[2] = 0x25800000000;
  param_2[3] = &UNK_14671a010;
  param_2[4] = 0;
  param_2[5] = &UNK_14671a010;
  param_2[6] = 0;
  param_2[7] = &UNK_14671a010;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}

