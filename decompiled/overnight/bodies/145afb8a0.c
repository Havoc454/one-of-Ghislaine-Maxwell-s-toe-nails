/* 145afb8a0 | Ghidra decompilation */

undefined8 * FUN_145afb8a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646db0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0x1b441800000;
  param_2[5] = 0x41200000000001b3;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = &UNK_14671a010;
  param_2[8] = 0;
  *(undefined8 *)((longlong)param_2 + 0x47) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4f) = 1;
  return param_2;
}

