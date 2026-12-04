/* 145a2e280 | Ghidra decompilation */

undefined8 * FUN_145a2e280(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14588ecd0();
  *param_2 = &UNK_14638aff0;
  param_2[2] = 0x404000003f800000;
  return param_2;
}

