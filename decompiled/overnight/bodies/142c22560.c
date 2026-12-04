/* 142c22560 | Ghidra decompilation */

undefined8 * FUN_142c22560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419c2d90();
  *param_2 = &UNK_146347f90;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0xbf800000;
  return param_2;
}

