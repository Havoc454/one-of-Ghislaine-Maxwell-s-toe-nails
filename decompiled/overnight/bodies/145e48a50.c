/* 145e48a50 | Ghidra decompilation */

undefined8 * FUN_145e48a50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14194c170();
  *param_2 = &UNK_1465fec50;
  param_2[2] = 0x3f80000000000000;
  return param_2;
}

