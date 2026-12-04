/* 145809ca0 | Ghidra decompilation */

undefined4 * FUN_145809ca0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1407cc710(param_2 + 1);
  FUN_1407cc710(param_2 + 3);
  return param_2;
}

