/* 1448bf670 | Ghidra decompilation */

undefined8 * FUN_1448bf670(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *(undefined4 *)(param_2 + 7) = 0;
  *param_2 = &UNK_146692270;
  param_2[8] = 0;
  return param_2;
}

