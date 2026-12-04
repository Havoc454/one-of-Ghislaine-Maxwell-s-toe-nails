/* 142cb9340 | Ghidra decompilation */

void FUN_142cb9340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x41a0000042200000;
  param_2[1] = 0x4040000040c00000;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = ZEXT832(0);
  auVar3._8_4_ = 0x41200000;
  auVar3._0_8_ = 0x4120000041200000;
  auVar4._12_4_ = 0x41200000;
  auVar4._0_12_ = auVar3;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)param_2 + 0x44) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x4120000041200000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x41200000;
  param_2[0xc] = 0;
  *(undefined1 (*) [16])(param_2 + 10) = auVar2 << 0x20;
  param_2[0xd] = 0x412000003f000000;
  param_2[0xe] = 0x41a0000000000000;
  param_2[0xf] = 0;
  param_2[0x10] = 0xbf800000bf800000;
  param_2[0x11] = 0x42f0000041f00000;
  param_2[0x12] = 0x4234000000000000;
  param_2[0x13] = 0x4040000041f00000;
  param_2[0x14] = 0x3ecccccdbf800000;
  param_2[0x15] = 0x4120000000000000;
  param_2[0x16] = 0xbf80000040600000;
  param_2[0x17] = 0x4120000042f00000;
  param_2[0x18] = 0xbf80000040400000;
  param_2[0x19] = 0xbf80000041400000;
  param_2[0x1a] = 0xbf800000;
  param_2[0x1b] = 0x3f800000bf800000;
  param_2[0x1c] = 0x4000000042b40000;
  param_2[0x1d] = 0x3f00000040490fd0;
  param_2[0x1e] = 0xbf80000000000000;
  param_2[0x1f] = 0x3f800000bf800000;
  param_2[0x20] = 0x41c80000bf800000;
  param_2[0x21] = 0x3f80000041f00000;
  param_2[0x22] = 0x4020000000000000;
  param_2[0x23] = 0x40a000003f800000;
  param_2[0x24] = 0x42b40000bf800000;
  param_2[0x25] = 0;
  param_2[0x26] = 0x4140000040c00000;
  param_2[0x27] = 0xbf80000000000000;
  param_2[0x28] = 0xbf800000bf800000;
  param_2[0x29] = 0x3f8000003f19999a;
  param_2[0x2a] = 0xbf80000041200000;
  param_2[0x2b] = 0x3f8000003f000000;
  param_2[0x2c] = 0x4000000041a00000;
  param_2[0x2d] = 0x417000003f000000;
  param_2[0x2e] = 0x40a0000040000000;
  *(undefined4 *)(param_2 + 0x2f) = 0xbf800000;
  return;
}

