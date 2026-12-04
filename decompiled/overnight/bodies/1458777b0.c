/* 1458777b0 | Ghidra decompilation */

undefined8 * FUN_1458777b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7a570();
  *param_2 = &UNK_14647d260;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xffffffff;
  param_2[4] = 0;
  param_2[5] = 0;
  return param_2;
}

