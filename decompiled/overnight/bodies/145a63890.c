/* 145a63890 | Ghidra decompilation */

undefined8 * FUN_145a63890(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  *param_2 = &UNK_14634a4e8;
  param_2[2] = 0x100000000;
  param_2[3] = 0;
  return param_2;
}

