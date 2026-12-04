/* 14234d060 | Ghidra decompilation */

undefined8 * FUN_14234d060(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1461bcfd0;
  param_2[1] = &UNK_1461bd068;
  param_2[2] = &UNK_1461bd078;
  param_2[3] = &UNK_1461bd088;
  param_2[4] = &UNK_1461bd098;
  param_2[5] = &UNK_1461bd0a8;
  FUN_141502c50(param_2 + 0xe);
  param_2[0x14] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  FUN_1413b9460(param_2 + 0x15);
  return param_2;
}

