/* 145a8b0e0 | Ghidra decompilation */

undefined8 * FUN_145a8b0e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14647ebf0;
  param_2[1] = &UNK_146482e80;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  FUN_141cc3ce0(param_2 + 4);
  *(undefined4 *)(param_2 + 8) = 0x85e301c;
  return param_2;
}

