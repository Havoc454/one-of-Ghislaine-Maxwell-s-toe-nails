/* 1447b5190 | Ghidra decompilation */

undefined1 * FUN_1447b5190(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 *in_RAX;
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  auVar2 = ZEXT816(0);
  param_2[0x18] = 1;
  *(undefined4 *)(param_2 + 0x19) = 0;
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0x3c23d70a;
  param_2[0x28] = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 (*) [16])(param_2 + 0x2c) = auVar2;
  *(undefined8 *)(param_2 + 0x50) = 2;
  *(undefined4 *)(param_2 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x80) = 0x42000000;
  *(undefined4 *)(param_2 + 0x84) = 0x42000000;
  *(undefined4 *)(param_2 + 0x88) = 0x42000000;
  *(undefined4 *)(param_2 + 0x8c) = 0x42000000;
  auVar3._8_4_ = 0x3d4ccccd;
  auVar3._0_8_ = 0x3d4ccccd3d4ccccd;
  auVar3._12_4_ = 0x3d4ccccd;
  param_2[0x90] = 1;
  *(undefined1 (*) [16])(param_2 + 0xa0) = auVar2;
  *(undefined2 *)(param_2 + 0xb0) = 0x101;
  *(undefined4 *)(param_2 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xc0) = 0x8cd31456;
  *(undefined1 (*) [16])(param_2 + 200) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2 + 0xd8) = uVar1;
  *(undefined4 *)(param_2 + 0xe0) = 0x3d4ccccd;
  param_2[0xf8] = 0;
  *(undefined1 (*) [16])(param_2 + 0xe8) = auVar2;
  *(undefined8 *)(param_2 + 0xfc) = 0x3fe0000000000000;
  *(undefined2 *)(param_2 + 0x104) = 0xff;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x108),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x118),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x128),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x138),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x148) = 0;
  return param_2;
}

