/* 142dd2cf0 | Ghidra decompilation */

void FUN_142dd2cf0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  auVar6._8_4_ = 0xbf800000;
  auVar6._0_8_ = 0xbf800000bf800000;
  auVar6._12_4_ = 0xbf800000;
  auVar5 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(*param_2 + 0x10) = auVar5;
  *param_2 = auVar5;
  uVar1 = vmovlps_avx(auVar6);
  *(undefined8 *)(param_2[1] + 0x10) = uVar1;
  *(undefined4 *)(param_2[1] + 0x18) = 0xbf800000;
  *(undefined8 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *(undefined8 *)(param_2[2] + 0x10) = 0;
  *(undefined4 *)(param_2[2] + 0x18) = 0;
  *(undefined4 *)param_2[3] = 0;
  auVar5 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[4] + 8) = auVar5;
  *(undefined1 (*) [32])(param_2[3] + 8) = auVar5;
  *(undefined1 (*) [32])(param_2[4] + 0x1c) = auVar5;
  auVar3._8_4_ = 0x41200000;
  auVar3._0_8_ = 0x4120000041200000;
  auVar4._12_4_ = 0x41200000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2[5] + 0x1c) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x4120000041200000;
  *(undefined4 *)(param_2[6] + 4) = 0x42480000;
  *(undefined8 *)(param_2[6] + 0x18) = 0x4248000000000000;
  *(undefined1 (*) [16])(param_2[6] + 8) = auVar2 << 0x20;
  *(undefined4 *)(param_2[4] + 0x14) = 0x1d632ba1;
  return;
}

