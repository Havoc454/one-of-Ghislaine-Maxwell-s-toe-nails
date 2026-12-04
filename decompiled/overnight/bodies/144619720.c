/* 144619720 | Ghidra decompilation */

undefined8 * FUN_144619720(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x408000003d4ccccd;
  param_2[1] = 0x44fa000044fa0000;
  *(undefined4 *)(param_2 + 2) = 0x42b40000;
  return param_2;
}

