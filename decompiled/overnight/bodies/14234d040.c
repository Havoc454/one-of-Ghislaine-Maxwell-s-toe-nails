/* 14234d040 | Ghidra decompilation */

undefined8 * FUN_14234d040(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[8] = &UNK_1461bd0c0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xb] = &UNK_1461bd0c0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *param_2 = &UNK_1461bd0f0;
  param_2[1] = &UNK_1461bd188;
  param_2[2] = &UNK_1461bd198;
  param_2[3] = &UNK_1461bd1a8;
  param_2[4] = &UNK_1461bd1b8;
  param_2[5] = &UNK_1461bd1c8;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  param_2[0xe] = &UNK_146317120;
  return param_2;
}

