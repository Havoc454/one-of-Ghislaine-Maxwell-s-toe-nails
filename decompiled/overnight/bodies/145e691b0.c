/* 145e691b0 | Ghidra decompilation */

undefined8 * FUN_145e691b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145873b10();
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_2 = &UNK_146640840;
  param_2[9] = 0x3f800000;
  param_2[10] = &UNK_14671a010;
  param_2[0xb] = 0;
  return param_2;
}

