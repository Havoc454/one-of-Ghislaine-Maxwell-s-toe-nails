/* 142acb8d0 | Ghidra decompilation */

undefined8 * FUN_142acb8d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_146326fa0;
  param_2[2] = 0;
  *(undefined8 *)((longlong)param_2 + 0x15) = 0;
  return param_2;
}

