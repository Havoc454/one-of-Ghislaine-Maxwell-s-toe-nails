/* 142be82f0 | Ghidra decompilation */

undefined8 * FUN_142be82f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14633fb00;
  FUN_145810660(param_2 + 1);
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

