/* 145d3f730 | Ghidra decompilation */

undefined8 * FUN_145d3f730(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d7b90;
  param_2[1] = 0;
  param_2[2] = 0x100000000;
  param_2[3] = 0;
  *(undefined2 *)(param_2 + 4) = 1;
  return param_2 + 1;
}

