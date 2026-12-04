/* 142c23410 | Ghidra decompilation */

undefined8 * FUN_142c23410(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419c2d90();
  *param_2 = &UNK_146347e50;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0xbf800000bf800000;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  return param_2;
}

