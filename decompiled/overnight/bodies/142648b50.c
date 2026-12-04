/* 142648b50 | Ghidra decompilation */

undefined4 * FUN_142648b50(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f000000;
  param_2[1] = 0x3f000000;
  param_2[2] = 0x3f000000;
  param_2[3] = 0x3f000000;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f800000;
  param_2[6] = 0x3f800000;
  param_2[7] = 0x3f800000;
  *(undefined8 *)(param_2 + 8) = 0x3c23d70a3e4ccccd;
  *(undefined2 *)(param_2 + 10) = 0;
  return param_2;
}

