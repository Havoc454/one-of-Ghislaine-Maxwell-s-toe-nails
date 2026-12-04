/* 142b42440 | Ghidra decompilation */

undefined8 * FUN_142b42440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x100000001000000;
  *(undefined4 *)(param_2 + 1) = 0x1000100;
  *(undefined2 *)((longlong)param_2 + 0xc) = 1;
  param_2[2] = 0x3f8000003f800000;
  param_2[3] = 0x3f59999a3f800000;
  param_2[4] = 0x3fb333333f8ccccd;
  param_2[5] = 0x3fa666663fb9999a;
  *(undefined4 *)(param_2 + 6) = 0x3f933333;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 7) = 0x3f490fd8;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  param_2[10] = 0x42dc00003e800000;
  param_2[0xb] = 0x42c800003f3851ec;
  param_2[0xc] = 0x3f00000040a00000;
  param_2[0xd] = 0x422000003eb33333;
  param_2[0xe] = 0x3dcccccd3f19999a;
  param_2[0xf] = 0x400000003e800000;
  param_2[0x10] = 0xbd4ccccd3f000000;
  param_2[0x11] = 0x3f4000003e99999a;
  *(undefined1 *)(param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x3f19999a3f333333;
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  *(undefined1 *)((longlong)param_2 + 0xac) = 1;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x16] = uVar1;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x3fc000003f400000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3f40000040000000;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0x3ee666663f800000;
  *(undefined1 *)((longlong)param_2 + 0xd4) = 1;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  param_2[0x23] = 0;
  *(undefined1 (*) [32])(param_2 + 0x1f) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x1b) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0x27) = 1;
  FUN_142b42790((longlong)param_2 + 0x154);
  FUN_142b42790(param_2 + 0x2d);
  param_2[0x31] = 0;
  *(undefined4 *)(param_2 + 0x32) = 0;
  *(undefined1 *)(param_2 + 0x30) = 1;
  FUN_142b42790(param_2 + 0x33);
  FUN_142b42790((longlong)param_2 + 0x1ac);
  param_2[0x39] = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  *(undefined1 *)(param_2 + 0x38) = 1;
  FUN_142b42790(param_2 + 0x3b);
  param_2[0x3f] = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined1 *)(param_2 + 0x3e) = 1;
  FUN_142b427b0(param_2 + 0x42);
  param_2[0x48] = 0x3f6666663d4ccccd;
  param_2[0x49] = 0x3f4000003f666666;
  param_2[0x4a] = 0x10101013f59999a;
  *(undefined4 *)(param_2 + 0x4b) = 0x1000000;
  *(undefined1 *)((longlong)param_2 + 0x25c) = 1;
  param_2[0x4c] = 0x3d4ccccd3d4ccccd;
  param_2[0x4d] = 0x4040000040000000;
  param_2[0x4e] = 0x3e8000003f000000;
  param_2[0x4f] = 0x3e8000003f000000;
  param_2[0x50] = 0x3e8000003f000000;
  *(undefined4 *)(param_2 + 0x51) = 0x3f400000;
  FUN_1407cc710((longlong)param_2 + 0x28c);
  FUN_1407cc710((longlong)param_2 + 0x294);
  FUN_1407cc710((longlong)param_2 + 0x29c);
  FUN_1407cc710((longlong)param_2 + 0x2a4);
  FUN_1407cc710((longlong)param_2 + 0x2ac);
  *(undefined8 *)((longlong)param_2 + 0x2b4) = 0x3e99999a41700000;
  *(undefined8 *)((longlong)param_2 + 700) = 0x3f0000003e99999a;
  *(undefined8 *)((longlong)param_2 + 0x2c4) = 0x3f0000003fc66666;
  *(undefined8 *)((longlong)param_2 + 0x2cc) = 0x40400000be19999a;
  *(undefined8 *)((longlong)param_2 + 0x2d4) = 0xbe99999a3e99999a;
  *(undefined4 *)((longlong)param_2 + 0x2dc) = 0x3d4ccccd;
  *(undefined1 *)(param_2 + 0x5c) = 1;
  *(undefined4 *)((longlong)param_2 + 0x2e4) = 0x3e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3e7c537f94c76811;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0xc67606f509b35a3c;
  param_2[0x12] = 0xec2f71e1235be9eb;
  param_2[0x13] = 0xec2f71e1dff6f2e6;
  param_2[0x24] = 0xae9eb83da8f5f53;
  param_2[0x25] = 0xb9933991b01e2f36;
  param_2[0x26] = 0xd12251ffacc32473;
  *(undefined4 *)(param_2 + 0x2a) = 0xb01e2f36;
  param_2[0x41] = 0x9b600b1d9b600b1d;
  return param_2;
}

