/* 1448c9a30 | Ghidra decompilation */

undefined8 * FUN_1448c9a30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f9d0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2;
}

