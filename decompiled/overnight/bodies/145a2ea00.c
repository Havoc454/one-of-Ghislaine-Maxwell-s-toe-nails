/* 145a2ea00 | Ghidra decompilation */

undefined8 * FUN_145a2ea00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1459e0fc0();
  *param_2 = &UNK_1465cffa0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  return param_2;
}

