/* 142f05e70 | Ghidra decompilation */

undefined8 * FUN_142f05e70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141293f10();
  *param_2 = &UNK_1463a1f00;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return param_2;
}

