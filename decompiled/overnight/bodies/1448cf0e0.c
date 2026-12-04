/* 1448cf0e0 | Ghidra decompilation */

undefined4 * FUN_1448cf0e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 5;
  FUN_140cf22c0(param_2 + 1);
  return param_2;
}

