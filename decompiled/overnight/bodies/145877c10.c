/* 145877c10 | Ghidra decompilation */

undefined8 * FUN_145877c10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145877c50();
  *param_2 = &UNK_1465c6a80;
  *(undefined1 *)(param_2 + 4) = 1;
  return param_2;
}

