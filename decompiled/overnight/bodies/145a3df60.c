/* 145a3df60 | Ghidra decompilation */

undefined8 * FUN_145a3df60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141af1590();
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = &UNK_14632df70;
  return param_2;
}

