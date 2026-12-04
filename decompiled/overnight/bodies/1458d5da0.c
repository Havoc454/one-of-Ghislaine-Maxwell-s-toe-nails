/* 1458d5da0 | Ghidra decompilation */

undefined4 * FUN_1458d5da0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f800000;
  param_2[2] = 0x3f800000;
  param_2[3] = 0x3f800000;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f800000;
  param_2[6] = 0x3f800000;
  param_2[7] = 0x3f800000;
  *(undefined8 *)(param_2 + 8) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 10) = 0x3f8000003f000000;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0xf) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x13) = 0x41f00000;
  *(undefined8 *)(param_2 + 0x15) = 0x3f80000000000000;
  return param_2;
}

