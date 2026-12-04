/* 14364a750 | Ghidra decompilation */

undefined8 * FUN_14364a750(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7a570();
  *param_2 = &UNK_14647d230;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

