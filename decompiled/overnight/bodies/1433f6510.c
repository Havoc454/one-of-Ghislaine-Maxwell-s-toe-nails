/* 1433f6510 | Ghidra decompilation */

undefined8 * FUN_1433f6510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x200000002;
  param_2[1] = 0x200000002;
  param_2[2] = 0x300000002;
  param_2[3] = 0x200000002;
  *(undefined4 *)(param_2 + 4) = 2;
  *(undefined4 *)((longlong)param_2 + 0x24) = 2;
  *(undefined4 *)(param_2 + 5) = 2;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 2;
  return param_2;
}

