/* 142ef91f0 | Ghidra decompilation */

undefined8 * FUN_142ef91f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a2ef0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  return param_2;
}

