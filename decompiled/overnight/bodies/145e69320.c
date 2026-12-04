/* 145e69320 | Ghidra decompilation */

undefined8 * FUN_145e69320(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640068;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3e4ccccd3dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f80000041200000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x4270000040400000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x41200000;
  *(undefined2 *)(param_2 + 10) = 1;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x41a00000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3fc0000000000000;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3f8000003dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3f0000003e99999a;
  *(undefined4 *)((longlong)param_2 + 0x74) = 2000;
  param_2[0xf] = 0x425c000041a00000;
  param_2[0x10] = 0x3e841f00000;
  *(undefined4 *)(param_2 + 0x11) = 3000;
  *(undefined2 *)((longlong)param_2 + 0x8c) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x8e) = 1;
  *(undefined4 *)(param_2 + 0x12) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x13) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x14) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x15) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0xbf800000;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x16) = auVar3;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar3;
  param_2[0x1e] = 0;
  *(undefined1 (*) [32])(param_2 + 0x1a) = ZEXT832(auVar2._4_8_ ^ 0x3f8000003f800000) << 0x20;
  *(undefined2 *)(param_2 + 0x1f) = 1;
  *(undefined8 *)((longlong)param_2 + 0xfc) = 0x4120000040e00000;
  *(undefined4 *)((longlong)param_2 + 0x104) = 0x42200000;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)((longlong)param_2 + 0x114) = 0x40490fd8;
  *(undefined4 *)(param_2 + 0x23) = 0;
  *(undefined4 *)((longlong)param_2 + 0x11c) = 0;
  *(undefined2 *)(param_2 + 0x24) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x124) = ZEXT416(0);
  *(undefined8 *)((longlong)param_2 + 0x134) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x13c) = 0x3f80000047c34f80;
  auVar4._8_4_ = 0x40000000;
  auVar4._0_8_ = 0x4000000040000000;
  auVar4._12_4_ = 0x40000000;
  *(undefined4 *)((longlong)param_2 + 0x144) = 0x41200000;
  *(undefined1 *)(param_2 + 0x29) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0x3f80000040400000;
  *(undefined1 *)((longlong)param_2 + 0x154) = 0;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x2b] = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = 0x42200000;
  *(undefined1 *)((longlong)param_2 + 0x164) = 1;
  param_2[0x2d] = 0x4270000041a00000;
  param_2[0x2e] = 0x4000000040000000;
  param_2[0x2f] = 0x4270000041a00000;
  param_2[0x30] = 0x40a000003dcccccd;
  param_2[0x31] = 0x400000003f800000;
  param_2[0x32] = 0x3f8000003f800000;
  param_2[0x33] = 0x3f4ccccd3f800000;
  param_2[0x34] = 0x3e2b020c3e2b020c;
  param_2[0x36] = 0x42b20000c2b20000;
  param_2[0x37] = 0xc2b20000c2b20000;
  param_2[0x38] = 0x4120000000000000;
  *(undefined4 *)(param_2 + 0x39) = 0x3f800000;
  param_2[0x3a] = 0x42b20000c2b20000;
  param_2[0x3b] = 0xc2b20000c2b20000;
  *(undefined4 *)(param_2 + 0x3c) = 0x3dcccccd;
  *(undefined2 *)((longlong)param_2 + 0x1e4) = 1;
  *(undefined1 *)((longlong)param_2 + 0x1e6) = 0;
  FUN_145b5c9d0(param_2 + 0x3d);
  FUN_145a1b180((longlong)param_2 + 0x1fc);
  FUN_145a1b1b0(param_2 + 0x45);
  return param_2;
}

