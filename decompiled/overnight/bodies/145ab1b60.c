/* 145ab1b60 | Ghidra decompilation */

undefined8 * FUN_145ab1b60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14591e970();
  *param_2 = &UNK_1465d00e0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined8 *)((longlong)param_2 + 0x2a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x32) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x43340000;
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x9c14a6a8;
  return param_2;
}

