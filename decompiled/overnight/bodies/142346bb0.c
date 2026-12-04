/* 142346bb0 | Ghidra decompilation */

undefined8 * FUN_142346bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  FUN_14129d4a0();
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  param_2[8] = &UNK_146317120;
  *param_2 = &UNK_1461bd660;
  param_2[1] = &UNK_1461bd6f8;
  param_2[2] = &UNK_1461bd708;
  param_2[3] = &UNK_1461bd718;
  param_2[4] = &UNK_1461bd728;
  param_2[5] = &UNK_1461bd738;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  return param_2;
}

