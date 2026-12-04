/* 1459d33a0 | Ghidra decompilation */

undefined8 * FUN_1459d33a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1459d33f0();
  *param_2 = &UNK_146324100;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  return param_2;
}

