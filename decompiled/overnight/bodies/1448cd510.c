/* 1448cd510 | Ghidra decompilation */

undefined8 * FUN_1448cd510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668efb0;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

