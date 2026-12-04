/* 145ae8e20 | Ghidra decompilation */

undefined8 * FUN_145ae8e20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145873b10();
  *param_2 = &UNK_1466408a0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xffffffff;
  param_2[8] = 0x4120000000000000;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  FUN_1458a7930((longlong)param_2 + 0x54);
  *(undefined4 *)(param_2 + 7) = 0xec6aa82d;
  return param_2;
}

