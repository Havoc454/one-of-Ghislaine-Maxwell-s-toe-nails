/* 14233da70 | Ghidra decompilation */

undefined8 * FUN_14233da70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b6850;
  param_2[1] = &UNK_1461b68e8;
  param_2[2] = &UNK_1461b68f8;
  param_2[3] = &UNK_1461b6908;
  param_2[4] = &UNK_1461b6918;
  param_2[5] = &UNK_1461b6928;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2;
}

