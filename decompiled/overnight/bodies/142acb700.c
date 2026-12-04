/* 142acb700 | Ghidra decompilation */

undefined8 * FUN_142acb700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_146326fe0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return param_2;
}

