/* 145a52280 | Ghidra decompilation */

undefined8 * FUN_145a52280(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14584ca00();
  *param_2 = &UNK_146480800;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  return param_2;
}

