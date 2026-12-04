/* 145c11b90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145c11b90(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined8 *in_RAX;
  longlong lVar5;
  longlong unaff_GS_OFFSET;
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  auVar4 = ZEXT416(0);
  auVar8._12_4_ = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar8 = auVar8 << 0x20;
  *param_2 = &UNK_146690680;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar4);
  *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
  param_2[0xd] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0x11] = 0x3f800000;
  uVar2 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0x12] = uVar2;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar8;
  *(undefined4 *)(param_2 + 0x16) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x17) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3f800000;
  auVar7 = vcvtps2ph_f16c(auVar8,3);
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT1632(auVar4);
  auVar6 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_2 + 0x18) = auVar6;
  *(undefined1 (*) [32])((longlong)param_2 + 0xe9) = auVar6;
  *(undefined4 *)((longlong)param_2 + 0x109) = 0xff;
  *(undefined1 (*) [32])(param_2 + 0x22) = auVar6;
  *(undefined1 (*) [32])(param_2 + 0x24) = auVar6;
  *(uint *)(param_2 + 0x28) = CONCAT22(auVar7._0_2_,auVar7._0_2_);
  *(undefined1 (*) [32])(param_2 + 0x29) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])((longlong)param_2 + 0x154) = ZEXT1632(auVar4);
  *(undefined1 (*) [16])(param_2 + 0x2f) = auVar8;
  auVar9 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_1453c8090(param_2 + 0x31);
  *(undefined1 (*) [16])(param_2 + 0x32) = auVar9._0_16_;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar5 = *(longlong *)(lVar3 + 0x1448);
  if (lVar5 == 0) {
    param_2[0x34] = 0;
  }
  plVar1 = (longlong *)(lVar3 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar5 = *plVar1;
  }
  if (lVar5 == 0) {
    param_2[0x35] = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar5 = *plVar1;
  }
  if (lVar5 == 0) {
    param_2[0x36] = 0;
  }
  return param_2;
}

