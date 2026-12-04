/* 142345730 | Ghidra decompilation */

undefined8 * FUN_142345730(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461bd750;
  param_2[1] = &UNK_1461bd7e8;
  param_2[2] = &UNK_1461bd7f8;
  param_2[3] = &UNK_1461bd808;
  param_2[4] = &UNK_1461bd818;
  param_2[5] = &UNK_1461bd828;
  FUN_1413b9460(param_2 + 8);
  FUN_141502c50(param_2 + 0x2a);
  param_2[0x2c] = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0;
  return param_2;
}

