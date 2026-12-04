/* 145e68950 | Ghidra decompilation */

undefined8 * FUN_145e68950(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146650070;
  param_2[1] = 0;
  param_2[2] = 0x3f80000000000000;
  return param_2 + 1;
}

