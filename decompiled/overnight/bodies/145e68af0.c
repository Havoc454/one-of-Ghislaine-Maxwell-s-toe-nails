/* 145e68af0 | Ghidra decompilation */

undefined8 * FUN_145e68af0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7bdb0();
  *param_2 = &UNK_146645e60;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0x3f000000;
  return param_2;
}

