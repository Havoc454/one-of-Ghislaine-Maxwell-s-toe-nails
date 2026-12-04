/* 142efa820 | Ghidra decompilation */

undefined8 * FUN_142efa820(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a2c50;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

