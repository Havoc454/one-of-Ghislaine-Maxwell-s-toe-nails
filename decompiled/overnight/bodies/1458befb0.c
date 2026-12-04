/* 1458befb0 | Ghidra decompilation */

undefined4 * FUN_1458befb0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f0000003f666666;
  *(undefined8 *)(param_2 + 3) = 0x3f8000003f000000;
  param_2[5] = 0x3dcccccd;
  return param_2;
}

