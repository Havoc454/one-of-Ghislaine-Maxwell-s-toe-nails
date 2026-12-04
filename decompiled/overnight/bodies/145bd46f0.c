/* 145bd46f0 | Ghidra decompilation */

undefined8 * FUN_145bd46f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640420;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3e19999a),0));
  param_2[6] = uVar1;
  *(undefined4 *)(param_2 + 7) = 0x41600000;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  param_2[8] = 0x3f8000003e570a3d;
  param_2[9] = 0x3e83f4ccccd;
  *(undefined4 *)(param_2 + 10) = 2000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f80000040400000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x41f0000042340000;
  *(undefined4 *)((longlong)param_2 + 100) = 2000;
  *(undefined1 *)(param_2 + 0xd) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x4270000000000000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f32b8c700000000;
  param_2[0x10] = 0x40490fd800000000;
  param_2[0x11] = 0;
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined1 *)((longlong)param_2 + 0x92) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f80000047c34f80;
  *(undefined1 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined1 *)(param_2 + 0x15) = 0;
  param_2[0x14] = 0;
  *(undefined2 *)(param_2 + 0x17) = 1;
  *(undefined1 *)((longlong)param_2 + 0xba) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f000000),0));
  *(undefined8 *)((longlong)param_2 + 0xbc) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3f800000;
  param_2[0x1a] = 0;
  *(undefined2 *)((longlong)param_2 + 0xcc) = 0;
  return param_2;
}

