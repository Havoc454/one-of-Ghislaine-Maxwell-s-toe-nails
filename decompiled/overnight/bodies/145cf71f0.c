/* 145cf71f0 | Ghidra decompilation */

undefined8 * FUN_145cf71f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  *param_2 = &UNK_14634a4c8;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 2;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0x101;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

