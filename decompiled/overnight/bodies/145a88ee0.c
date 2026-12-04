/* 145a88ee0 | Ghidra decompilation */

undefined8 * FUN_145a88ee0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d72a0;
  *(undefined4 *)(param_2 + 1) = 2;
  FUN_141238570((longlong)param_2 + 0xc);
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 4) = 1;
  return param_2;
}

