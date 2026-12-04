/* 143e29510 | Ghidra decompilation */

undefined8 * FUN_143e29510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x41f0000041f00000;
  param_2[1] = 0;
  param_2[2] = 0x428c000041c80000;
  param_2[3] = 0x3e4ccccd3e4ccccd;
  param_2[4] = 0;
  param_2[5] = 0x3dcccccd40800000;
  param_2[6] = 0x41a000003e99999a;
  *(undefined4 *)(param_2 + 7) = 0x3dcccccd;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 1;
  return param_2;
}

