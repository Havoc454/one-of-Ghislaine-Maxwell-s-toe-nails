/* 142ae54f0 | Ghidra decompilation */

undefined8 * FUN_142ae54f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x41a00000425c0000;
  param_2[1] = 0x3f4ccccd00000000;
  param_2[2] = 0x3f4ccccd40000000;
  return param_2;
}

