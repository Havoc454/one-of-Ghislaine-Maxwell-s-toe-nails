/* 143010bb0 | Ghidra decompilation */

undefined8 * FUN_143010bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x10000001e;
  param_2[1] = 0x100000001;
  param_2[2] = 0x400000001e;
  param_2[3] = 0x100000040;
  *(undefined4 *)(param_2 + 4) = 1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 1;
  *(undefined4 *)(param_2 + 5) = 1;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 1;
  return param_2;
}

