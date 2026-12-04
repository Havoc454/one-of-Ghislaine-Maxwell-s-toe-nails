/* 145a73cf0 | Ghidra decompilation */

undefined8 * FUN_145a73cf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145873b10();
  *param_2 = &UNK_146640820;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  return param_2;
}

