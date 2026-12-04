/* 1410e9710 | Ghidra decompilation */

undefined8 * FUN_1410e9710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 1;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  FUN_1410e9760(param_2 + 2);
  FUN_1410e9760(param_2 + 3);
  param_2[4] = 0;
  param_2[5] = 0;
  return param_2;
}

