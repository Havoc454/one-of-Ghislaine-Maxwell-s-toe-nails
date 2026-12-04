/* 145ad0980 | Ghidra decompilation */

undefined8 * FUN_145ad0980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671ec00;
  FUN_145741480(param_2 + 7);
  param_2[9] = &UNK_146720420;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  return param_2;
}

