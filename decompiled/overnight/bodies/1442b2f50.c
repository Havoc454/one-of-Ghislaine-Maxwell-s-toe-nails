/* 1442b2f50 | Ghidra decompilation */

undefined8 * FUN_1442b2f50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14591e970();
  *param_2 = &UNK_1465d0130;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

