/* 143616070 | Ghidra decompilation */

undefined8 * FUN_143616070(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146475ac0;
  *(undefined4 *)(param_2 + 2) = 0x60;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x4000000040a00000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x41700000;
  FUN_141aa8280(param_2 + 6);
  FUN_141aa8280(param_2 + 0xe);
  return param_2;
}

