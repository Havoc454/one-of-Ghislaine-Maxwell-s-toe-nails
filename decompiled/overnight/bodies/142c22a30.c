/* 142c22a30 | Ghidra decompilation */

undefined8 * FUN_142c22a30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419c2d90();
  *param_2 = &UNK_146347f50;
  param_2[0x1a] = 0x3f80000000000000;
  return param_2;
}

