/* 1448cb790 | Ghidra decompilation */

undefined8 * FUN_1448cb790(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f2c0;
  param_2[7] = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  return param_2;
}

