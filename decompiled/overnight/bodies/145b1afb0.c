/* 145b1afb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b1afb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465594c0;
  param_2[1] = 0;
  param_2[2] = 0x3f80000041f00000;
  param_2[3] = 0x3f4ccccdbf800000;
  param_2[4] = 0x43b40000bf800000;
  param_2[5] = 0x3f80000043340000;
  param_2[6] = 0xbf800000bf800000;
  param_2[7] = 0x3f800000;
  param_2[8] = 0x41a0000000000000;
  param_2[9] = 0x3dcccccd41f00000;
  param_2[10] = 0x3ccccccd3f59999a;
  param_2[0xb] = 0x3ba3d70a3dcccccd;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_145b1b160((longlong)param_2 + 0x6c);
  FUN_145b1b160((longlong)param_2 + 0x84);
  FUN_145b1b160((longlong)param_2 + 0x9c);
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x3e4ccccd00000000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3f666666;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0x3da3d70a3f000000;
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0x408000003da3d70a;
  *(undefined8 *)((longlong)param_2 + 0xec) = 0x41c8000041700000;
  *(undefined8 *)((longlong)param_2 + 0xf4) = 0x3c23d70a3e19999a;
  *(undefined1 *)((longlong)param_2 + 0xfc) = 0;
  param_2[0x20] = 0x3f000000;
  param_2[0x21] = 0x3f80000000000000;
  param_2[0x22] = 0x3f800000;
  param_2[0x23] = 0x40a0000040a00000;
  param_2[0x24] = 0x3f0000003e19999a;
  param_2[0x25] = 0x3f80000000000000;
  param_2[0x26] = 0x3f8000003f800000;
  param_2[0x27] = 0x3f0000003f800000;
  param_2[0x28] = 0x3e99999a3ec28f5c;
  param_2[0x29] = 0x428c00003e99999a;
  param_2[0x2a] = 0x3ec28f5c3f0ccccd;
  param_2[0x2b] = 0x3e99999a3e99999a;
  param_2[0x2c] = 0x3f800000428c0000;
  param_2[0x2d] = 0x3f80000040400000;
  param_2[0x2e] = 0x3f8000003f800000;
  param_2[0x2f] = 0x40e6666640900000;
  param_2[0x30] = 0x3d8f5c293e800000;
  *(undefined4 *)(param_2 + 0x31) = 0x41f00000;
  *(undefined8 *)((longlong)param_2 + 0x19c) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x18c) = ZEXT816(0);
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)param_2 + 0x1a4) = uVar1;
  uVar2 = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x1ac) = 0x3f800000;
  *(undefined1 *)(param_2 + 0x36) = 0;
  auVar5 = ZEXT832(uVar2) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1d4) = auVar5;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1b4) = auVar5;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1e4) = ZEXT832(uVar2) << 0x20;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x41) = 0;
  }
  return param_2;
}

