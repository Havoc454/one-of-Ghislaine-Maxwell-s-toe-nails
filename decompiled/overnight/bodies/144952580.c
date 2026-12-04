/* 144952580 | Ghidra decompilation */

void FUN_144952580(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  
  if (param_2 == 0) {
    return;
  }
  auVar3._8_4_ = 0x3f000000;
  auVar3._0_8_ = 0x3f0000003f000000;
  auVar3._12_4_ = 0x3f000000;
  *(undefined **)(param_2 + 0xc0) = &UNK_14669b968;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd0) = auVar2;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined4 *)(param_2 + 0xf8) = 0x3f800000;
  *(undefined **)(param_2 + 0x100) = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x110) = auVar2;
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_2 + 0x138) = 0x3f800000;
  *(undefined **)(param_2 + 0x140) = &UNK_14669b968;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x150) = auVar2;
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined4 *)(param_2 + 0x178) = 0x3f800000;
  *(undefined **)(param_2 + 0x180) = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 400) = auVar2;
  *(undefined8 *)(param_2 + 0x1b0) = 0;
  *(undefined4 *)(param_2 + 0x1b8) = 0x3f800000;
  *(undefined **)(param_2 + 0x1c0) = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x1d0) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1d4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1d8) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1dc) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2 + 0x1e0) = uVar1;
  *(undefined4 *)(param_2 + 0x1f0) = 0;
  return;
}

