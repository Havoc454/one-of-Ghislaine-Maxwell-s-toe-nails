/* 143558360 | Ghidra decompilation */

undefined4 * FUN_143558360(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 3) = 0;
  *(undefined8 *)(param_2 + 5) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 7) = 0x3f800000;
  *(undefined8 *)(param_2 + 9) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0xb) = 0x3f0000003f800000;
  *(undefined8 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined8 *)(param_2 + 0xf) = 0x3f0000003f800000;
  FUN_141c8c180(param_2 + 0x14);
  FUN_141c8c180(param_2 + 0x1d);
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined1 *)(param_2 + 0x28) = 0;
  param_2[0x29] = 0xffffffff;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 0x2e) = 0xff;
  return param_2;
}

