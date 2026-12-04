/* 143984950 | Ghidra decompilation */

undefined8 * FUN_143984950(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  FUN_145ef50e0(param_2 + 2);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0xb946aef0;
  return param_2;
}

