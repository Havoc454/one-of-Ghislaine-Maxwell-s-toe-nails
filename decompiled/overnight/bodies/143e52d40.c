/* 143e52d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_143e52d40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [64];
  undefined1 auVar6 [64];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  FUN_143e52d50(param_2 + 1);
  FUN_143e52d50(param_2 + 2);
  FUN_143e52d50(param_2 + 3);
  FUN_143e52d50(param_2 + 4);
  FUN_143e52d50(param_2 + 5);
  FUN_143e52d50(param_2 + 6);
  FUN_143e52d50(param_2 + 7);
  FUN_143e52d50(param_2 + 8);
  auVar4._8_4_ = 0x3f800000;
  auVar4._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar2 = ZEXT416(0);
  auVar3._12_4_ = 0;
  auVar3._0_12_ = ZEXT812(0);
  *(undefined8 *)param_2[9] = 0;
  *(undefined4 *)(param_2[9] + 8) = 0;
  *(undefined1 (*) [32])(param_2[10] + 0x18) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_2[9] + 0x18) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_2[0xb] + 8) = ZEXT1632(auVar2);
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2[0xc] + 8) = uVar1;
  *(undefined4 *)(param_2[0xc] + 0x10) = 0x3f800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2[0xc] + 0x18) = uVar1;
  *(undefined1 (*) [16])(param_2[0xd] + 0x18) = auVar3 << 0x20;
  *(undefined8 *)(param_2[0xe] + 8) = 0x42b400003f800000;
  *(undefined8 *)(param_2[0xe] + 0x10) = 0x42b40000;
  *(undefined4 *)(param_2[0xe] + 0x18) = 0;
  *(undefined4 *)(param_2[0xf] + 8) = 0x3f800000;
  *(undefined1 (*) [32])(param_2[0xf] + 0xc) = ZEXT832(0);
  *(undefined8 *)(param_2[0x10] + 0xc) = 0x3f800000;
  *(undefined8 *)(param_2[0x10] + 0x14) = 0;
  *(undefined8 *)(param_2[0x10] + 0x1c) = 0x3f8000003f800000;
  *(undefined8 *)(param_2[0x11] + 4) = 0;
  *(undefined8 *)(param_2[0x11] + 0xc) = 0x4974240000000000;
  *(undefined8 *)(param_2[0x11] + 0x14) = 0x4974240000000000;
  *(undefined4 *)(param_2[0x11] + 0x1c) = 0;
  auVar5 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar6 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
  FUN_1453c8090(param_2 + 0x12);
  auVar2 = vcvtps2ph_f16c(auVar6._0_16_,3);
  auVar4 = auVar5._0_16_;
  auVar3 = vcvtps2ph_f16c(auVar4,3);
  *(undefined8 *)(param_2[0x12] + 8) = 0;
  *(undefined4 *)(param_2[0x12] + 0x10) = 0x3f800000;
  *(undefined1 (*) [16])(param_2[0x12] + 0x14) = auVar4;
  *(undefined8 *)(param_2[0x13] + 4) = 0;
  *(undefined4 *)(param_2[0x13] + 0xc) = 0x3f800000;
  auVar2 = vpunpcklwd_avx(auVar2,auVar3);
  auVar2 = vpshufb_avx(auVar2,_UNK_146179aa0);
  *(undefined1 (*) [16])(param_2[0x13] + 0x10) = auVar2;
  *(short *)param_2[0x14] = auVar3._0_2_;
  *(undefined8 *)(param_2[0x14] + 0xb) = 0;
  param_2[0x14][0x13] = 0;
  *(undefined4 *)(param_2[0x14] + 0x14) = 0xff;
  param_2[0x14][0x18] = 1;
  *(undefined8 *)(param_2[9] + 0xc) = 0;
  *(undefined4 *)(param_2[9] + 0x14) = 0;
  *(undefined4 *)(param_2[0xc] + 0x14) = 0x6f0a89d4;
  *(undefined8 *)(param_2[0xe] + 0x1c) = 0;
  *(undefined4 *)(param_2[0xf] + 4) = 0;
  *(undefined1 (*) [16])param_2[0xd] = auVar4;
  *(undefined8 *)(param_2[0xd] + 0x10) = 0;
  param_2[0x14][10] = 0;
  *(undefined8 *)(param_2[0x14] + 2) = 0;
  return param_2;
}

