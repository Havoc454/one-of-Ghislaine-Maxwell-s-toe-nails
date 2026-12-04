/* 145e68b10 | Ghidra decompilation */

undefined8 * FUN_145e68b10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7bdb0();
  *param_2 = &UNK_146645e00;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

