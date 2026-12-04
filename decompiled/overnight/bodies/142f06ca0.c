/* 142f06ca0 | Ghidra decompilation */

undefined8 * FUN_142f06ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141293f10();
  *param_2 = &UNK_1463a1ea0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return param_2;
}

