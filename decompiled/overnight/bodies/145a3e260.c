/* 145a3e260 | Ghidra decompilation */

undefined8 * FUN_145a3e260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463fecd0;
  FUN_140ce7fb0(param_2 + 1);
  param_2[0x10] = 0xbf800000;
  return param_2;
}

