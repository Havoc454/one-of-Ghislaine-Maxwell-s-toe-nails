/* 145a88dd0 | Ghidra decompilation */

undefined8 * FUN_145a88dd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_14634e700;
  param_2[5] = 0x3f00000000000000;
  param_2[6] = 0;
  FUN_1407cc710(param_2 + 7);
  return param_2;
}

