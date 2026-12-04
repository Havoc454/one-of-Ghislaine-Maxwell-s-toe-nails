/* 1449957b0 | Ghidra decompilation */

undefined8 * FUN_1449957b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e8000003dcccccd;
  param_2[1] = 0x3fc0000000000000;
  param_2[2] = 0x3fc000003fc00000;
  param_2[3] = 0x3f0000003fc00000;
  param_2[4] = 0x3f0000003f000000;
  param_2[5] = 0x3fc000003f000000;
  param_2[6] = 0x3f0000003fc00000;
  param_2[7] = 0x3f8000003f000000;
  param_2[8] = 0x41f0000000000000;
  param_2[9] = 0x3f000000;
  *(undefined4 *)(param_2 + 10) = 0x40a00000;
  FUN_141826050((longlong)param_2 + 0x54);
  return param_2;
}

