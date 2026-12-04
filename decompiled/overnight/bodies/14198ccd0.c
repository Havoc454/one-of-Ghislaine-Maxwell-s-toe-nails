/* 14198ccd0 | Ghidra decompilation */

undefined4 * FUN_14198ccd0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [64];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar2;
  *(undefined1 (*) [32])(param_2 + 6) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT1232(ZEXT812(0)) << 0x20;
  FUN_140e067c0(param_2 + 0x18);
  FUN_140c3f6a0(param_2 + 0x20);
  FUN_140c3f6a0((longlong)param_2 + 0x82);
  FUN_140c3f6a0(param_2 + 0x21);
  FUN_140c3f6a0((longlong)param_2 + 0x86);
  param_2[0x22] = 0;
  FUN_140c3f6a0(param_2 + 0x23);
  FUN_140c3f6a0((longlong)param_2 + 0x8e);
  FUN_140c3f6a0(param_2 + 0x24);
  FUN_140c3f6a0((longlong)param_2 + 0x92);
  param_2[0x25] = 0;
  FUN_140e067c0(param_2 + 0x26);
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar4 = ZEXT1664(auVar3);
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2 + 0x32) = uVar1;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0x412000003f800000;
  *(undefined8 *)(param_2 + 0x3a) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  param_2[0x3e] = 0;
  FUN_140e067c0(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x48) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x4a) = 0x4316000000000000;
  uVar1 = vmovlps_avx(auVar4._0_16_);
  *(undefined8 *)(param_2 + 0x4c) = uVar1;
  FUN_14198ce90(param_2 + 0x50);
  param_2[0x70] = 0;
  *(undefined8 *)(param_2 + 0x74) = 0;
  *(undefined8 *)(param_2 + 0x76) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x7a) = 0;
  FUN_140e067c0(param_2 + 0x7c);
  FUN_140fbe670(param_2 + 0x84);
  FUN_14198ce60(param_2 + 0x87);
  FUN_14198ce70(param_2 + 0x8c);
  return param_2;
}

