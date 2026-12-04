/* 143096540 | Ghidra decompilation */

undefined8 * FUN_143096540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003ef0a3d7;
  param_2[1] = 0x3dcccccd40a00000;
  param_2[2] = 0x400000003f800000;
  *(undefined4 *)(param_2 + 3) = 0x40000000;
  return param_2;
}

