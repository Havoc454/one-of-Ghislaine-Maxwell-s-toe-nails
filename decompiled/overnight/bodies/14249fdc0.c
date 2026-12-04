/* 14249fdc0 | Ghidra decompilation */

undefined8 * FUN_14249fdc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140be9e70();
  *param_2 = &UNK_1461f6880;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  return param_2;
}

