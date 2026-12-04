/* 1448cd840 | Ghidra decompilation */

undefined8 * FUN_1448cd840(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145a06fd0();
  *param_2 = &UNK_14668eee8;
  *(undefined4 *)(param_2 + 3) = 3;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

