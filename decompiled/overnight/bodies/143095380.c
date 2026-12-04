/* 143095380 | Ghidra decompilation */

undefined8 * FUN_143095380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eaee0();
  *param_2 = &UNK_1465607e8;
  FUN_1414eae90(param_2 + 0x10);
  param_2[0x1c] = 0x100000000;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  return param_2;
}

