/* 141736150 | Ghidra decompilation */

undefined4 * FUN_141736150(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1417361a0(param_2 + 2);
  *(undefined8 *)(param_2 + 0x38) = 0;
  param_2[0x3a] = 0;
  return param_2;
}

