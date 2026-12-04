/* 145a25e20 | Ghidra decompilation */

undefined8 * FUN_145a25e20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458a37b0();
  *param_2 = &UNK_1463d3810;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

