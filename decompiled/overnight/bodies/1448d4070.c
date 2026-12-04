/* 1448d4070 | Ghidra decompilation */

undefined8 * FUN_1448d4070(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cb70;
  param_2[7] = 0;
  param_2[8] = 0x700000000;
  param_2[9] = 0;
  param_2[10] = 0x100000100000000;
  *(undefined1 *)(param_2 + 0xb) = 0;
  return param_2;
}

