/* 14367e3a0 | Ghidra decompilation */

undefined8 * FUN_14367e3a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[3] = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1464852e0;
  FUN_143662880(param_2 + 4);
  return param_2;
}

