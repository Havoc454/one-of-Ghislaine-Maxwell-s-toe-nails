/* 141029ca0 | Ghidra decompilation */

undefined4 * FUN_141029ca0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_141033790(param_2 + 2);
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[1] = 0x8451f94f;
  return param_2;
}

