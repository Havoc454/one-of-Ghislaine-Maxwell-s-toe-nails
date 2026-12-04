/* 142ef9ee0 | Ghidra decompilation */

undefined8 * FUN_142ef9ee0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a2e10;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  return param_2;
}

