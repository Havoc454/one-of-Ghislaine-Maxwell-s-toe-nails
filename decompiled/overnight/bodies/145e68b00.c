/* 145e68b00 | Ghidra decompilation */

undefined8 * FUN_145e68b00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7bdb0();
  *param_2 = &UNK_146645e40;
  *(undefined4 *)(param_2 + 3) = 0x40a00000;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

