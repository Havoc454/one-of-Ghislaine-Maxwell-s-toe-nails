/* 143825f60 | Ghidra decompilation */

undefined8 * FUN_143825f60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f4000003eb33333;
  param_2[1] = 0x4020000040000000;
  param_2[2] = 0x3d4ccccd3fc00000;
  param_2[3] = 0x3ecccccd3f733333;
  FUN_145ef46a0(param_2 + 4);
  FUN_145ef46d0((longlong)param_2 + 0x3c);
  auVar2._8_4_ = 0x3dcccccd;
  auVar2._0_8_ = 0x3dcccccd3dcccccd;
  auVar2._12_4_ = 0x3dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x4248000000000000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xbecccccd3ecccccd;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f1eb85200000000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3f000000;
  *(undefined1 *)((longlong)param_2 + 0x6c) = 1;
  param_2[0xe] = 0x3f800000;
  param_2[0xf] = 0x3f3333333e4ccccd;
  param_2[0x10] = 0x3f0000003f000000;
  param_2[0x11] = 0x40f0000040f00000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x12] = uVar1;
  param_2[0x13] = 0x3e80000015e;
  param_2[0x14] = 0x3e99999a3f19999a;
  param_2[0x15] = 0x3f8000003f4ccccd;
  param_2[0x16] = 0x40a0000041700000;
  param_2[0x17] = 0x40a0000041000000;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc4) = 0;
  param_2[0x19] = 0x43200000425c0000;
  param_2[0x1a] = 0x3eb3333340600000;
  param_2[0x1b] = 0x40a0000041700000;
  param_2[0x1c] = 0x3f4ccccd3f4ccccd;
  param_2[0x1d] = 0x3f4ccccd40000000;
  param_2[0x1e] = 0x4120000041200000;
  param_2[0x1f] = 0x3fc0000040200000;
  param_2[0x20] = 0x3fc0000040900000;
  param_2[0x21] = 0x3e4ccccd00000000;
  param_2[0x22] = 0x4140000040c00000;
  param_2[0x23] = 0x4100000040000000;
  param_2[0x24] = 0x4080000040800000;
  param_2[0x25] = 0x4080000040400000;
  param_2[0x26] = 0x4100000041400000;
  param_2[0x27] = 0x4100000041200000;
  param_2[0x28] = 0x3dcccccd40000000;
  param_2[0x29] = 0x410000003f333333;
  param_2[0x2a] = 0x4000000041700000;
  FUN_145ef46e0(param_2 + 0x2b);
  *(undefined4 *)(param_2 + 0x36) = 0x40200000;
  param_2[0xc] = 0xc29f1703577010e6;
  *(undefined4 *)(param_2 + 0xd) = 0xc6692ad3;
  return param_2;
}

