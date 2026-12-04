/* 145b15660 | Ghidra decompilation */

undefined8 * FUN_145b15660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646f80;
  param_2[6] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  param_2[7] = 0x3f80000000000000;
  param_2[8] = &UNK_14671a010;
  param_2[9] = 0;
  param_2[10] = &UNK_14671a010;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined8 *)((longlong)param_2 + 0x65) = 0;
  return param_2;
}

