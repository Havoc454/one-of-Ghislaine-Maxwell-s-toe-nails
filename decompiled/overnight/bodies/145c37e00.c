/* 145c37e00 | Ghidra decompilation */

undefined8 * FUN_145c37e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar2 = auVar2 << 0x20;
  *param_2 = &UNK_1463e5cc0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3863ae7b;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xffffffff;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 (*) [32])(param_2 + 0xd) = ZEXT832(0);
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined1 (*) [16])(param_2 + 0x12) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x9c) = auVar2;
  auVar3 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_145ecea20((longlong)param_2 + 0xac);
  FUN_1457429e0(param_2 + 0x18);
  FUN_145ece9e0(param_2 + 0x1a);
  param_2[0x21] = 0x3f80000040000000;
  param_2[0x22] = 0x3f800000;
  param_2[0x23] = 0x42b4000000000000;
  param_2[0x24] = 0x4120000040a00000;
  param_2[0x25] = 0x44fa000042340000;
  param_2[0x26] = 0;
  *(undefined4 *)(param_2 + 0x27) = 0;
  auVar3 = ZEXT1664(auVar3._0_16_);
  FUN_145ece9b0((longlong)param_2 + 0x13c);
  *(undefined1 (*) [16])(param_2 + 0x2a) = auVar3._0_16_;
  FUN_145ece990(param_2 + 0x2c);
  *(undefined1 (*) [16])((longlong)param_2 + 0x17c) = auVar3._0_16_;
  *(undefined8 *)((longlong)param_2 + 0x18c) = 0;
  FUN_145ece950((longlong)param_2 + 0x194);
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1ec) = 0;
  *(undefined8 *)((longlong)param_2 + 500) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1fc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x204) = 0;
  *(undefined1 (*) [16])(param_2 + 0x42) = auVar3._0_16_;
  auVar3 = ZEXT1664(auVar3._0_16_);
  FUN_145ece8e0(param_2 + 0x44);
  *(undefined8 *)((longlong)param_2 + 0x244) = 0;
  FUN_142eb38c0((longlong)param_2 + 0x24c);
  FUN_1457e22d0(param_2 + 0x50);
  FUN_145ece8b0(param_2 + 0x58);
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  param_2[0x60] = 0;
  param_2[0x61] = 0;
  auVar3 = ZEXT1664(auVar3._0_16_);
  FUN_142eb37e0(param_2 + 0x62);
  *(undefined8 *)((longlong)param_2 + 0x334) = 0;
  *(undefined8 *)((longlong)param_2 + 0x33c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x344) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x354) = 0;
  *(undefined8 *)((longlong)param_2 + 0x35c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x364) = 0;
  *(undefined1 (*) [16])(param_2 + 0x6e) = auVar3._0_16_;
  param_2[0x70] = 0;
  *(undefined4 *)(param_2 + 0x71) = 0x3f000000;
  auVar3 = ZEXT1664(auVar3._0_16_);
  FUN_145ece890((longlong)param_2 + 0x38c);
  *(undefined4 *)((longlong)param_2 + 0x3ac) = 0;
  param_2[0x76] = 0x3fc000003f800000;
  param_2[0x77] = 0x3f8000003f800000;
  *(undefined1 (*) [16])(param_2 + 0x78) = auVar3._0_16_;
  FUN_1458e3c90(param_2 + 0x7a);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0x3dc) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x3e4) = 0x41c80000;
  *(undefined1 *)(param_2 + 0x7d) = 0xff;
  *(undefined8 *)((longlong)param_2 + 0x3ec) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x3f4) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x3fc) = 0x301;
  param_2[0x81] = 0;
  *(undefined4 *)(param_2 + 0x82) = 0;
  *(undefined1 *)(param_2 + 0x80) = 1;
  param_2[0x83] = 0;
  param_2[0x84] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 0x85) = 0;
  *(undefined1 (*) [16])(param_2 + 0x86) = auVar3._0_16_;
  param_2[0x12] = 0x6e6075a4f3211f50;
  *(undefined4 *)((longlong)param_2 + 0x15c) = 0x5c9279f5;
  *(undefined4 *)((longlong)param_2 + 0x344) = 0x6686685c;
  return param_2;
}

