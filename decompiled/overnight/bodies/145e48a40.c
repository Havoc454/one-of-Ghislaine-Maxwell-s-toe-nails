/* 145e48a40 | Ghidra decompilation */

undefined8 * FUN_145e48a40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14194c170();
  *param_2 = &UNK_1465fec70;
  param_2[2] = 0x100000000;
  return param_2;
}

