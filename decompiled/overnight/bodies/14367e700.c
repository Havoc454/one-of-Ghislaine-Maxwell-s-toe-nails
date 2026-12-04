/* 14367e700 | Ghidra decompilation */

undefined8 * FUN_14367e700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[3] = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_146485240;
  FUN_14365c310(param_2 + 4);
  return param_2;
}

