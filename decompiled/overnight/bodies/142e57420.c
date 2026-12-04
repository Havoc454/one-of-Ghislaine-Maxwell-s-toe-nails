/* 142e57420 | Ghidra decompilation */

undefined8 * FUN_142e57420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e80000041200000;
  param_2[1] = 0x3eb3333341a00000;
  param_2[2] = 0;
  param_2[3] = 0x3f8000003f800000;
  return param_2;
}

