/* 1439cfc20 | Ghidra decompilation */

undefined4 * FUN_1439cfc20(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [64];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = ZEXT812(0);
  auVar3 = auVar3 << 0x20;
  auVar4 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 8) = uVar1;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0x3f80000000000000;
  param_2[0xe] = 0x3f000000;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x14) = 0x3e80000000000000;
  param_2[0x16] = 0xbf800000;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar3;
  *(undefined8 *)(param_2 + 0x1c) = 0xbf800000bf800000;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined1 *)(param_2 + 0x22) = 0;
  *(undefined1 (*) [16])(param_2 + 0x24) = auVar3;
  *(undefined8 *)(param_2 + 0x28) = 0x40e00000;
  *(undefined8 *)(param_2 + 0x2a) = 0x3e8000003e19999a;
  *(undefined1 (*) [16])(param_2 + 0x2c) = auVar3;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  param_2[0x32] = 0;
  FUN_140e06730(param_2 + 0x34);
  *(undefined1 (*) [16])(param_2 + 0x8c) = auVar4._0_16_;
  return param_2;
}

