/* 142a44e00 | Ghidra decompilation */

undefined8 * FUN_142a44e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14144ce90();
  *param_2 = &UNK_146310030;
  param_2[1] = &UNK_146310088;
  *(undefined4 *)(param_2 + 5) = 1;
  return param_2;
}

