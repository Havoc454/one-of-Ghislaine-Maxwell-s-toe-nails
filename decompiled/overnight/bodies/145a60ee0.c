/* 145a60ee0 | Ghidra decompilation */

undefined8 * FUN_145a60ee0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1463daca0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[4] = &UNK_1463dacb0;
  FUN_145a60f60(param_2 + 8);
  *(undefined1 *)(param_2 + 0x14) = 0;
  param_2[0x15] = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined4 *)((longlong)param_2 + 0xbc) = 0;
  *(undefined2 *)(param_2 + 0x18) = 0;
  return param_2;
}

