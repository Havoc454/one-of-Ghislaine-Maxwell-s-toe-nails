/* 14234df50 | Ghidra decompilation */

undefined8 * FUN_14234df50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b6a70_145870e60();
  *param_2 = &UNK_1461bce40;
  param_2[1] = &UNK_1461bcee0;
  param_2[2] = &UNK_1461bcef0;
  param_2[3] = &UNK_1461bcf00;
  param_2[4] = &UNK_1461bcf10;
  param_2[5] = &UNK_1461bcf20;
  FUN_1413b9460(param_2 + 0xb);
  FUN_141502c50(param_2 + 0x2d);
  param_2[0x2f] = 0;
  return param_2;
}

