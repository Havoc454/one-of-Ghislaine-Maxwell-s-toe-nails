/* 14300fb10 | Ghidra decompilation */

undefined4 * FUN_14300fb10(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  param_2[1] = 1;
  param_2[2] = 1;
  param_2[3] = 1;
  param_2[4] = 1;
  param_2[5] = 1;
  param_2[6] = 1;
  param_2[7] = 1;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  return param_2;
}

