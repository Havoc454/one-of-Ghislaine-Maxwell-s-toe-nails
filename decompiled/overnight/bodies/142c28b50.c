/* 142c28b50 | Ghidra decompilation */

void FUN_142c28b50(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x3e800000;
  *(undefined8 *)(param_2 + 2) = 0x3ecccccd41f00000;
  *(undefined8 *)(param_2 + 4) = 0x4040000000002ee0;
  *(undefined1 *)(param_2 + 6) = 0;
  param_2[7] = 0x3dcccccd;
  *(undefined1 *)(param_2 + 8) = 0;
  param_2[9] = 0x3c23d70a;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xb) = 0x3f4000003e4ccccd;
  param_2[0xd] = 0;
  *(undefined1 *)(param_2 + 0xe) = 1;
  *(undefined8 *)(param_2 + 0xf) = 0xbb8000003e8;
  *(undefined8 *)(param_2 + 0x11) = 0x3f8000003e4ccccd;
  *(undefined8 *)(param_2 + 0x13) = 0x3f0000003f800000;
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar2._12_4_ = 0x3f000000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x15) = uVar1;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0x3f000000;
  *(undefined8 *)(param_2 + 0x1a) = 0x3d4ccccd00000000;
  *(undefined1 *)(param_2 + 0x1c) = 1;
  param_2[0x1d] = 0x3f19999a;
  param_2[1] = 0xb683a7d6;
  return;
}

