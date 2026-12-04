/* 145a25d60 | Ghidra decompilation */

undefined8 * FUN_145a25d60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d7280;
  *(undefined4 *)(param_2 + 1) = 2;
  FUN_141238590((longlong)param_2 + 0xc);
  return param_2;
}

