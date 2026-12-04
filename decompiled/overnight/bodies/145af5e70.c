/* 145af5e70 | Ghidra decompilation */

undefined8 * FUN_145af5e70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  auVar2._8_4_ = 0x42b40000;
  auVar2._0_8_ = 0x42b4000042b40000;
  auVar2._12_4_ = 0x42b40000;
  *param_2 = &UNK_146641eb8;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  param_2[9] = 0x3e841a00000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[10] = uVar1;
  param_2[0xb] = 0x7d041200000;
  param_2[0xc] = 0x3e8000003e8;
  *(undefined4 *)(param_2 + 0xd) = 0x40400000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x2bc000003e8;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3e8000003e8;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0xfa;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x4190000042b40000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x42b40000;
  param_2[0x14] = 0x2ee00000190;
  param_2[0x15] = 0x12c0000012c;
  param_2[0x16] = 0x2ee000000c8;
  param_2[0x17] = 0x12c00000064;
  param_2[0x18] = 0x25800000190;
  param_2[0x19] = 0x7d0000005dc;
  param_2[0x1a] = 0x400000003d4ccccd;
  FUN_145af6090(param_2 + 0x1b);
  *(undefined1 *)(param_2 + 0x1e) = 1;
  *(undefined8 *)((longlong)param_2 + 0xf4) = 0x200000000;
  *(undefined4 *)((longlong)param_2 + 0xfc) = 2;
  param_2[0x20] = 0x42c8000000000000;
  param_2[0x21] = 0x3f00000040200000;
  param_2[0x22] = 0x3f23d70a3ea3d70a;
  param_2[0x23] = 0x3f80000040000000;
  param_2[0x24] = 0x3f80000000000000;
  param_2[0x25] = 0x3f800000;
  param_2[0x26] = 0x42c8000041a00000;
  param_2[0x27] = 0x3e8000003f666666;
  *(undefined4 *)(param_2 + 0x28) = 0x42960000;
  *(undefined8 *)((longlong)param_2 + 0x144) = 0x32000000190;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0x3e8000003e8;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0;
  param_2[0x2b] = 0x42c8000040a00000;
  param_2[0x2c] = 0x400000003f800000;
  param_2[0x2d] = 0x40a00000;
  param_2[0x2e] = 0x4120000040a00000;
  param_2[0x2f] = 0x404000003f666666;
  param_2[0x30] = 0x40000000c0400000;
  param_2[0x31] = 0x29b0000029b;
  param_2[0x32] = 0;
  param_2[0x33] = 0x42b20000c2b20000;
  *(undefined1 *)(param_2 + 0x34) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1a4) = 0x1d4c;
  FUN_145af6100(param_2 + 0x35);
  FUN_145af60b0(param_2 + 0x3b);
  FUN_145af6070((longlong)param_2 + 0x204);
  param_2[0x43] = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_145af6060(param_2 + 0x45);
  FUN_145af60d0((longlong)param_2 + 0x22c);
  return param_2;
}

