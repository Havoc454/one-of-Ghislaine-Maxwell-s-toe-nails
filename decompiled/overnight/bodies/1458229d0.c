/* 1458229d0 | Ghidra decompilation */

undefined8 * FUN_1458229d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf8000003f000000;
  FUN_1407cc710(param_2 + 1);
  param_2[2] = 0;
  FUN_141aa9490(param_2 + 3);
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x4040000000000000;
  FUN_141984950((longlong)param_2 + 0x3c);
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

