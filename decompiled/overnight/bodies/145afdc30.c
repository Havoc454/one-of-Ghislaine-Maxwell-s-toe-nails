/* 145afdc30 | Ghidra decompilation */

undefined8 * FUN_145afdc30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646b00;
  param_2[2] = 0x1100000000;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  param_2[6] = 0x3f80000000000000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0x100;
  return param_2;
}

