/* 142343d90 | Ghidra decompilation */

undefined8 * FUN_142343d90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b50c0;
  param_2[1] = &UNK_1461b5158;
  param_2[2] = &UNK_1461b5168;
  param_2[3] = &UNK_1461b5178;
  param_2[4] = &UNK_1461b5188;
  param_2[5] = &UNK_1461b5198;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

