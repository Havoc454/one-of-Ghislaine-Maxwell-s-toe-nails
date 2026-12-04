/* 145a36710 | Ghidra decompilation */

undefined8 * FUN_145a36710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465c5210_1458e4980();
  *param_2 = &UNK_1465c5280;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 7) = 0;
  return param_2;
}

