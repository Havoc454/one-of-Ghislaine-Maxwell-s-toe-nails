/* 143e2a7b0 | Ghidra decompilation */

undefined8 * FUN_143e2a7b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0x3f4ccccd3eb33333;
  param_2[3] = 0x3e4ccccd41200000;
  return param_2;
}

