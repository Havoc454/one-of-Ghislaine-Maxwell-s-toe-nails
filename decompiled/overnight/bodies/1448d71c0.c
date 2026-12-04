/* 1448d71c0 | Ghidra decompilation */

undefined8 * FUN_1448d71c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668c510;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = &UNK_146720420;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  return param_2;
}

