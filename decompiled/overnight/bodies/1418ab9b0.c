/* 1418ab9b0 | Ghidra decompilation */

undefined8 * FUN_1418ab9b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x7d000000000;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  FUN_1418aba10(param_2 + 3);
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  return param_2;
}

