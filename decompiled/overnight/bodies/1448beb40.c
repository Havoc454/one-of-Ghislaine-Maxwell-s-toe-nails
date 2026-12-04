/* 1448beb40 | Ghidra decompilation */

undefined8 * FUN_1448beb40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692390;
  param_2[7] = &UNK_14671def8;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  return param_2;
}

