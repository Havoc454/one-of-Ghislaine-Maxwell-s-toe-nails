/* 145a63dc0 | Ghidra decompilation */

undefined8 * FUN_145a63dc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646b80;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_1458ddda0(param_2 + 4);
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

