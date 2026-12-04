/* 14234c010 | Ghidra decompilation */

undefined8 * FUN_14234c010(undefined8 param_1,undefined8 *param_2)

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
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  param_2[0xe] = &UNK_146317120;
  *param_2 = &UNK_1461bd1e0;
  param_2[1] = &UNK_1461bd278;
  param_2[2] = &UNK_1461bd288;
  param_2[3] = &UNK_1461bd298;
  param_2[4] = &UNK_1461bd2a8;
  param_2[5] = &UNK_1461bd2b8;
  FUN_141502c50(param_2 + 0x11);
  param_2[0x17] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  FUN_1413b9460(param_2 + 0x18);
  return param_2;
}

