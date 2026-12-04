/* 1446198c0 | Ghidra decompilation */

undefined8 * FUN_1446198c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640550;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x42f0000042340000;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0x4120000041200000;
  param_2[0xc] = 0xc1f000003f800000;
  param_2[0xd] = 0xc120000041f00000;
  param_2[0xe] = 0x4234000041200000;
  param_2[0xf] = 0x3f333333;
  auVar2._8_4_ = 0x468ca000;
  auVar2._0_8_ = 0x468ca000468ca000;
  auVar2._12_4_ = 0x468ca000;
  *(undefined1 *)(param_2 + 0x10) = 1;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x4600200046002000;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x45c1c00045c1c000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x94) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x461c3c00000003e8;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 1000;
  param_2[0x15] = 0x42b20000c2b20000;
  param_2[0x16] = 0x3f8000003f800000;
  param_2[0x17] = 0x3f80000041f00000;
  param_2[0x18] = 0x3e570a3d3f4ccccd;
  param_2[0x19] = 0x3f6666663f800000;
  param_2[0x1a] = 0x408000003f4ccccd;
  param_2[0x1b] = 0x3f0000003eb33333;
  param_2[0x1c] = 0x7d0000003e8;
  param_2[0x1d] = 0x3e800002710;
  param_2[0x1e] = 0x3f80000047c34f80;
  param_2[0x1f] = 0x3f8000003f800000;
  FUN_145ab5c60(param_2 + 0x20);
  *(undefined8 *)((longlong)param_2 + 0x114) = 0x4120000000000000;
  *(undefined8 *)((longlong)param_2 + 0x11c) = 0x3c23d70a3f800000;
  *(undefined4 *)(param_2 + 0x26) = 0x47c34ff3;
  *(undefined4 *)((longlong)param_2 + 0x134) = 0x47c34ff3;
  *(undefined4 *)(param_2 + 0x27) = 0x47c34ff3;
  *(undefined4 *)((longlong)param_2 + 0x13c) = 0x47c34ff3;
  *(undefined1 *)(param_2 + 0x28) = 0;
  *(undefined8 *)((longlong)param_2 + 0x144) = 0x3dcccccd42b40000;
  return param_2;
}

