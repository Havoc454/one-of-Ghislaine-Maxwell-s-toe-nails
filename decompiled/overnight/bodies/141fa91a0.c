/* 141fa91a0 | Ghidra decompilation */

undefined4 * FUN_141fa91a0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_141654390(param_2 + 2);
  FUN_141654390(param_2 + 0xc);
  FUN_141654400(param_2 + 0x16);
  *(undefined8 *)(param_2 + 0x28) = 0;
  param_2[0x2a] = 0;
  *(undefined1 *)(param_2 + 0x26) = 1;
  FUN_141654480(param_2);
  return param_2;
}

