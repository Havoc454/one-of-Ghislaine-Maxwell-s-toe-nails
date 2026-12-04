/* 1419975d0 | Ghidra decompilation */

undefined4 * FUN_1419975d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  FUN_14198ce60(param_2 + 5);
  param_2[8] = 0;
  return param_2;
}

