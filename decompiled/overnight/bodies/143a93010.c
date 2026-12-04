/* 143a93010 | Ghidra decompilation */

undefined8 * FUN_143a93010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3dcccccd3e4ccccd;
  param_2[1] = 0x3dcccccd3f800000;
  param_2[2] = 0x3f4ccccd3f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f000000;
  return param_2;
}

