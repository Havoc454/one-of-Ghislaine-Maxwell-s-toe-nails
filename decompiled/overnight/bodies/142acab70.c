/* 142acab70 | Ghidra decompilation */

undefined8 * FUN_142acab70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_146327160;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  return param_2;
}

