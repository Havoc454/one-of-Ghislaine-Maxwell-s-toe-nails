/* 145a2ead0 | Ghidra decompilation */

undefined8 * FUN_145a2ead0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14194c170();
  *param_2 = &UNK_1465fec30;
  param_2[2] = 0x3f80000000000000;
  return param_2;
}

