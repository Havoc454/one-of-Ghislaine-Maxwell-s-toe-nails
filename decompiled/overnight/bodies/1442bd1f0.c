/* 1442bd1f0 | Ghidra decompilation */

undefined4 * FUN_1442bd1f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  FUN_1458f27e0(param_2 + 4);
  *param_2 = 0x5b7f6edb;
  return param_2;
}

