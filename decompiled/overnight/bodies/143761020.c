/* 143761020 | Ghidra decompilation */

undefined8 * FUN_143761020(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003f800000;
  param_2[1] = 0x3dcccccd00000000;
  return param_2;
}

