/* 1448d1650 | Ghidra decompilation */

undefined8 * FUN_1448d1650(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668de10;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

