/* 142bb1570 | Ghidra decompilation */

undefined8 * FUN_142bb1570(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145a9a730();
  *param_2 = &UNK_1463392a8;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  FUN_140e70210(param_2 + 8);
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  return param_2;
}

