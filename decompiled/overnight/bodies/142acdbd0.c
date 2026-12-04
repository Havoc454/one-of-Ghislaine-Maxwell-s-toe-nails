/* 142acdbd0 | Ghidra decompilation */

undefined8 * FUN_142acdbd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_146326e60;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  return param_2;
}

