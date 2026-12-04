/* 14415f4a0 | Ghidra decompilation */

undefined4 * FUN_14415f4a0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  FUN_1406c3bc0(param_2 + 6);
  FUN_1406c3bc0(param_2 + 8);
  param_2[10] = 0;
  *param_2 = 0x280842c6;
  return param_2;
}

