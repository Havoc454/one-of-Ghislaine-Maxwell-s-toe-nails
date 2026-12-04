/* 1448bdf80 | Ghidra decompilation */

undefined8 * FUN_1448bdf80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692450;
  *(undefined1 *)(param_2 + 7) = 0;
  param_2[8] = &UNK_14671def8;
  param_2[9] = 0;
  param_2[10] = 0;
  return param_2;
}

