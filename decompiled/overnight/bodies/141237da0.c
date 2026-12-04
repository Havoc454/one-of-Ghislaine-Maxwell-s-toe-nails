/* 141237da0 | Ghidra decompilation */

undefined8 * FUN_141237da0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0xfe;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  FUN_1407cc710(param_2 + 6);
  return param_2;
}

