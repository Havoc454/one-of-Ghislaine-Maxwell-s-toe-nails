/* 141a87a60 | Ghidra decompilation */

undefined8 * FUN_141a87a60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003f800000;
  param_2[1] = 0x40a000003f800000;
  param_2[2] = 0x41a0000041200000;
  param_2[3] = 0x3e19999a;
  *(undefined2 *)(param_2 + 4) = 0x100;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined4 *)((longlong)param_2 + 0x22) = 0;
  *(undefined1 *)((longlong)param_2 + 0x26) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x4220000040e00000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3ecccccd3f800000;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  param_2[8] = 0x41c800003e19999a;
  param_2[9] = 0x3dcccccd40c00000;
  param_2[10] = 0x3f00000041f00000;
  param_2[0xb] = 0x410000003f800000;
  param_2[0xc] = 0x4270000040a00000;
  param_2[0xd] = 0x4010000042c80000;
  param_2[0xe] = 0x4120000040a00000;
  param_2[0xf] = 0x3dcccccd41700000;
  param_2[0x10] = 0;
  param_2[0x11] = 0x3f00000040400000;
  *(undefined2 *)(param_2 + 0x12) = 1;
  FUN_140cf1ff0((longlong)param_2 + 0x94);
  FUN_140cf1ff0((longlong)param_2 + 0xbc);
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined2 *)(param_2 + 0x29) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0;
  *(undefined4 *)((longlong)param_2 + 0x174) = 0;
  *(undefined4 *)((longlong)param_2 + 0x194) = 0;
  *(undefined1 (*) [16])(param_2 + 0x33) = SUB6416(ZEXT464(0x3f800000),0);
  return param_2;
}

