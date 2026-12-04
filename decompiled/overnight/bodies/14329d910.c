/* 14329d910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14329d920(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined1 uVar15;
  char cVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  ulonglong uVar22;
  char cVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong unaff_GS_OFFSET;
  undefined4 uVar26;
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 uVar31;
  undefined1 auVar30 [64];
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  float fVar36;
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined8 in_stack_fffffffffffffe68;
  undefined **ppuVar40;
  undefined **ppuVar41;
  undefined4 uVar42;
  uint uVar43;
  float fStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined1 uStack_150;
  byte bStack_14f;
  undefined2 uStack_14e;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined2 uStack_130;
  undefined1 uStack_12e;
  undefined4 uStack_12d;
  uint uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  undefined *puStack_108;
  code *pcStack_100;
  undefined1 uStack_bc;
  
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  FUN_140369a80(param_1,0x3c,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar9 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar9 + 0x12a8);
  FUN_140369a50(*plVar1,0x83);
  if (*(char *)(plVar9[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x11);
  Call_145004770_145215520();
  FUN_1437517b0(0);
  FUN_145215a80();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = 0x5c;
  puVar2 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8);
  auVar38._0_4_ = *puVar2;
  if ((auVar38._0_4_ & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar38._0_4_ = *puVar2;
    }
    if ((auVar38._0_4_ & 0x20) == 0) {
      lVar24 = 0x58;
    }
  }
  cVar23 = '\x01';
  cVar16 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (*(char *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x148528180) == '\0') {
    if (cVar16 == '\0') {
      FUN_1455db994();
      auVar38._0_4_ = *puVar2;
    }
    lVar24 = 0x5c;
    if ((auVar38._0_4_ & 6) == 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        auVar38._0_4_ = *puVar2;
      }
      if ((auVar38._0_4_ & 0x20) == 0) {
        lVar24 = 0x58;
      }
    }
    cVar23 = *(char *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x14852817e);
    cVar16 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar24 = ReadGlobalU64_147665bc0_144e6b070();
  if (cVar16 == '\0') {
    FUN_1455db994();
    auVar38._0_4_ = *puVar2;
  }
  if ((auVar38._0_4_ & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar38._0_4_ = *puVar2;
    }
    lVar21 = 0x58;
    if ((auVar38._0_4_ & 0x20) != 0) goto code_r0x00014329db44;
  }
  else {
code_r0x00014329db44:
    lVar21 = 0x5c;
  }
  if (lVar24 != *(longlong *)((longlong)*(int *)(lVar21 + 0x14a210cb8) * 0x38 + 0x148528170)) {
    uVar20 = ReadGlobalU64_147665bc0_144e6b070();
    FUN_1432a0180(uVar20);
  }
  if (cVar23 == '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_144fa7ad0_144fa7ab0(*plVar1);
    goto code_r0x00014329ff30;
  }
  FUN_1432a02e0(param_1 + 0x7b0);
  FUN_1451da8c0(0x3f800000,0);
  FUN_144e55600(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (((*(byte *)puVar2 & 6) == 0) &&
     (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0')) {
    FUN_1455db994();
  }
  FUN_1432a0410();
  FUN_1451faa30(uRam0000000148527e64);
  auVar38._0_4_ = *(uint *)(param_1 + 0xc);
  lVar24 = (longlong)_DAT_14a210d14;
  uVar17 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x3c);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  ppuVar41 = &puStack_108;
  FUN_144ff4a70(ppuVar41);
  pcStack_100 = FUN_145383100;
  FUN_1400c4de0(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  sVar6 = sRam0000000148528110;
  lVar21 = *plVar1;
  sVar5 = *(short *)(lVar21 + 0x1236e);
  if (sVar5 != sRam0000000148528110) {
    *(short *)(lVar21 + 0x1236e) = sRam0000000148528110;
    *(ulonglong *)(lVar21 + 0x12520) =
         (ulonglong)(*(short *)(lVar21 + 0x123ee) != sVar6) << 0x14 |
         *(ulonglong *)(lVar21 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar21 = *plVar1;
  }
  if (*(short *)(lVar21 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar21 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar21 + 0x12522) = *(byte *)(lVar21 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar21 = *plVar1;
  }
  auVar28._8_4_ = 0x3f800000;
  auVar28._0_8_ = 0x3f8000003f800000;
  auVar28._12_4_ = 0x3f800000;
  auVar30 = ZEXT1664(auVar28);
  auVar29 = vcmpps_avx(auVar28,*(undefined1 (*) [16])(lVar21 + 0x12310),4);
  if ((((SUB161(auVar29 >> 0x1f,0) & 1) != 0 || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || auVar29[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar21 + 0x12310) = auVar28;
    auVar29 = vcmpps_avx(auVar28,*(undefined1 (*) [16])(lVar21 + 0x12390),4);
    *(ulonglong *)(lVar21 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar29 >> 0x1f,0) & 1) != 0 || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || auVar29[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar21 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar21 = *plVar1;
  }
  if (*(longlong *)(lVar21 + 0x12360) != -1) {
    *(undefined8 *)(lVar21 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar21 + 0x12522) = *(byte *)(lVar21 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*(undefined8 *)(lVar24 * 0x548 + 0x1497e0068 + (ulonglong)auVar38._0_4_ * 0x18),0,
                0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar21 = *plVar1;
  if (*(longlong *)(lVar21 + 0x12360) != -1) {
    *(undefined8 *)(lVar21 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar21 + 0x12522) = *(byte *)(lVar21 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar21 = *plVar1;
  if (*(short *)(lVar21 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar21 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar21 + 0x12522) = *(byte *)(lVar21 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar21 = *plVar1;
  }
  auVar28 = auVar30._0_16_;
  auVar29 = vcmpps_avx(auVar28,*(undefined1 (*) [16])(lVar21 + 0x12310),4);
  if ((((SUB161(auVar29 >> 0x1f,0) & 1) != 0 || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || auVar29[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar21 + 0x12310) = auVar28;
    auVar29 = vcmpps_avx(auVar28,*(undefined1 (*) [16])(lVar21 + 0x12390),4);
    *(ulonglong *)(lVar21 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar29 >> 0x1f,0) & 1) != 0 || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || auVar29[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar21 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar21 = *plVar1;
  }
  plVar9 = (longlong *)(lVar24 * 0x548 + 0x1497e0068 + (ulonglong)auVar38._0_4_ * 0x18);
  if (*(longlong *)(lVar21 + 0x12360) != -1) {
    *(undefined8 *)(lVar21 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar21 + 0x12522) = *(byte *)(lVar21 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x120,0,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x120,3,1,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x30,0,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x60,3,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0xc0,0,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_1432a04f0();
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x150,0,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  FUN_1432a0540();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0xc0,3,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x90,2,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uStack_bc = 1;
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0xc0,2,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_bc = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x120,2,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_1432a04f0();
  uVar20 = CONCAT44(uVar26,1);
  FUN_144ff4760(*plVar9 + 0x150,2,0x10,uVar17,uVar20,0xffffffff,ppuVar41,0);
  uVar26 = (undefined4)((ulonglong)uVar20 >> 0x20);
  FUN_1432a0540();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  auVar29 = auVar30._0_16_;
  auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar29;
    auVar38 = vcmpps_avx(auVar29,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  plVar10 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar21 = *plVar10;
  *(undefined1 *)(lVar21 + 0x970) = 1;
  if (*(char *)(plVar10[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  sVar6 = sRam0000000148528112;
  if (*(short *)(lVar24 + 0x1236e) != sRam0000000148528112) {
    *(short *)(lVar24 + 0x1236e) = sRam0000000148528112;
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)(*(short *)(lVar24 + 0x123ee) != sVar6) << 0x14 |
         *(ulonglong *)(lVar24 + 0x12520) & 0xffffffffffefffff;
  }
  puStack_108 = &UNK_1432a0550;
  FUN_1437517b0(2);
  uVar43 = 0;
  auVar38._0_4_ = 0xffffffff;
  uVar25 = CONCAT44(uVar26,1);
  ppuVar40 = ppuVar41;
  FUN_144ff4760(*plVar9 + 0xf0,1,0x10,uVar17,uVar25,0xffffffff,ppuVar41,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  FUN_1437517b0(0);
  puStack_108 = (undefined *)0x0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  sVar6 = sRam0000000148528110;
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x1236e) != sRam0000000148528110) {
    *(short *)(lVar24 + 0x1236e) = sRam0000000148528110;
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)(*(short *)(lVar24 + 0x123ee) != sVar6) << 0x14 |
         *(ulonglong *)(lVar24 + 0x12520) & 0xffffffffffefffff;
  }
  *(undefined1 *)(lVar21 + 0x970) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  JumpTo_144fa7ad0_144fa7ab0(lVar24);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
    *(undefined1 *)(*plVar1 + 0x1237c) = 0;
  }
  uStack_158 = uRam0000000149188c38;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar18 = *puVar2;
  if ((uVar18 & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uVar18 = *puVar2;
    }
    lVar24 = 0x58;
    if ((uVar18 & 0x20) != 0) goto code_r0x00014329f16d;
  }
  else {
code_r0x00014329f16d:
    lVar24 = 0x5c;
  }
  uVar20 = *(undefined8 *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x148528170);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar25 = uVar25 & 0xffffffffffffff00;
  FUN_1450a5da0(*plVar1,1,&uStack_158,uVar20,uVar25,auVar38._0_4_ & 0xffffff00,
                (ulonglong)ppuVar40 & 0xffffffffffffff00,uVar43 & 0xffffff00);
  uVar26 = (undefined4)(uVar25 >> 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x1a);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  auVar38 = auVar30._0_16_;
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar24 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    auVar38 = auVar30._0_16_;
    lVar24 = *plVar1;
  }
  auVar29 = vcmpps_avx(auVar38,*(undefined1 (*) [16])(lVar24 + 0x12310),4);
  if ((((SUB161(auVar29 >> 0x1f,0) & 1) != 0 || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || auVar29[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar24 + 0x12310) = auVar38;
    auVar38 = vcmpps_avx(auVar38,*(undefined1 (*) [16])(lVar24 + 0x12390),4);
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar38 >> 0x1f,0) & 1) != 0 || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar38 >> 0x5f,0) & 1) != 0) || auVar38[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  sVar6 = sRam000000014909ebc0;
  if (*(short *)(lVar24 + 0x1236e) != sRam000000014909ebc0) {
    *(short *)(lVar24 + 0x1236e) = sRam000000014909ebc0;
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)(*(short *)(lVar24 + 0x123ee) != sVar6) << 0x14 |
         *(ulonglong *)(lVar24 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  uVar43 = 0;
  auVar38._0_4_ = 0xffffffff;
  uVar25 = CONCAT44(uVar26,1);
  puStack_108 = &UNK_1432a0560;
  FUN_144ff4760(*plVar9 + 0xf0,1,0x10,uVar17,uVar25,0xffffffff,ppuVar41,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(longlong *)(lVar24 + 0x12360) != -1) {
    *(undefined8 *)(lVar24 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  FUN_144e55d80(0x3f800000);
  puStack_108 = (undefined *)0x0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x12378) != sRam0000000148758aec) {
    *(short *)(lVar24 + 0x12378) = sRam0000000148758aec;
    *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  JumpTo_1404d5880_1452d22e0(lVar24,0x25);
  FUN_1439dd080();
  FUN_14338ea70();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
    *(undefined1 *)(*plVar1 + 0x1237c) = 0;
  }
  uVar18 = uRam00000001485283a4;
  cVar16 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (uRam00000001485283a4 != 0) {
    if (cVar16 == '\0') {
      FUN_1455db994();
    }
    uVar19 = *puVar2;
    lVar24 = 0x5c;
    if ((uVar19 & 6) == 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        uVar19 = *puVar2;
      }
      if ((uVar19 & 0x20) == 0) {
        lVar24 = 0x58;
      }
    }
    cVar16 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (*(char *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x148528181) == '\0') {
      if (cVar16 == '\0') {
        FUN_1455db994();
        uVar19 = *puVar2;
      }
      if ((uVar19 & 6) == 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          uVar19 = *puVar2;
        }
        lVar24 = 0x58;
        if ((uVar19 & 0x20) != 0) goto code_r0x00014329f5b5;
      }
      else {
code_r0x00014329f5b5:
        lVar24 = 0x5c;
      }
      uVar22 = uRam0000000148527eb0;
      uVar20 = *(undefined8 *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x148528170);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      uVar31 = CONCAT71((int7)(uVar25 >> 8),1);
      uStack_158 = uVar22;
      uVar43 = uVar43 & 0xffffff00;
      ppuVar41 = (undefined **)((ulonglong)ppuVar41 & 0xffffffffffffff00);
      FUN_1450a5da0(*plVar1,uVar22 != 0,&uStack_158,uVar20,uVar31,auVar38._0_4_ & 0xffffff00,
                    ppuVar41,uVar43);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar24 = *plVar1;
      iVar7 = *(int *)(lVar24 + 0x12368);
      if (iVar7 != 8) {
        *(undefined4 *)(lVar24 + 0x12368) = 8;
        *(ulonglong *)(lVar24 + 0x12520) =
             (ulonglong)((uint)(*(int *)(lVar24 + 0x123e8) != 8) << 0x19) |
             *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffdffffff;
      }
      uVar20 = uRam0000000148528358;
      uVar15 = uRam00000001485280e3;
      lVar21 = lRam00000001485280b8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar24 = *plVar1;
      }
      uVar25 = CONCAT71((int7)((ulonglong)uVar31 >> 8),uVar15);
      auVar38._0_4_ = 0;
      FUN_14517acd0(*(undefined8 *)(lVar21 + 0xc68),*(undefined8 *)(lVar21 + 0xc70),lVar24,uVar20,
                    uVar25,0);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar24 = *plVar1;
      if (*(longlong *)(lVar24 + 0x12320) != 0) {
        *(undefined8 *)(lVar24 + 0x12320) = 0;
        *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x80;
      }
      if (*(int *)(lVar24 + 0x12530) != 0) {
        auVar14 = ZEXT812(0);
        *(undefined1 (*) [32])(lVar24 + 0x12500) = ZEXT1232(auVar14) << 0x20;
        *(undefined1 (*) [32])(lVar24 + 0x124e0) = ZEXT1232(auVar14) << 0x20;
        auVar27 = ZEXT1232(auVar14) << 0x20;
        *(undefined1 (*) [32])(lVar24 + 0x124c0) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x124a0) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12480) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12460) = auVar27;
        auVar27 = ZEXT1232(auVar14) << 0x20;
        *(undefined1 (*) [32])(lVar24 + 0x12440) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12420) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12538) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12558) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12578) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x12598) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x125b8) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x125d8) = auVar27;
        *(undefined1 (*) [32])(lVar24 + 0x125f8) = ZEXT1232(auVar14) << 0x20;
        *(undefined1 (*) [32])(lVar24 + 0x12618) = ZEXT1232(auVar14) << 0x20;
        *(byte *)(lVar24 + 0x12523) = *(byte *)(lVar24 + 0x12523) | 0x20;
      }
      *(undefined4 *)(lVar24 + 0x12530) = 0;
      FUN_14517acc0(lVar24,3,0);
      if ((**(uint **)(lVar24 + 0x12198) & 0xc000000) == 0) {
        cVar16 = FUN_144e88f60(lVar24);
        if (cVar16 != '\0') {
          puVar11 = *(uint **)(lVar24 + 0x12198);
          while ((*puVar11 & 0xe000000) != 0x2000000) {
            FUN_140037a50(puVar11,0,1);
          }
          Call_140056f60_140056cb0(lVar24);
        }
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar24 = *plVar1;
      if ((*(longlong *)(lVar24 + 0x12748) != 0) &&
         (bVar4 = *(byte *)(*(longlong *)(lVar24 + 0x12748) + 10), (bVar4 & 0xf) != 0)) {
        if (((bVar4 & 1) != 0) &&
           (cVar16 = *(char *)(lVar24 + 0x12750), *(char *)(lVar24 + 0x1236c) != cVar16)) {
          *(char *)(lVar24 + 0x1236c) = cVar16;
          if (*(char *)(lVar24 + 0x123ec) == cVar16) {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffff7ffff;
          }
          else {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) | 0x80000;
          }
          *(ulonglong *)(lVar24 + 0x12520) = uVar22;
        }
        if (((bVar4 & 2) != 0) &&
           (sVar6 = *(short *)(lVar24 + 0x12752), *(short *)(lVar24 + 0x1236e) != sVar6)) {
          *(short *)(lVar24 + 0x1236e) = sVar6;
          if (*(short *)(lVar24 + 0x123ee) == sVar6) {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) & 0xffffffffffefffff;
          }
          else {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) | 0x100000;
          }
          *(ulonglong *)(lVar24 + 0x12520) = uVar22;
        }
        if (((bVar4 & 8) != 0) &&
           (iVar8 = *(int *)(lVar24 + 0x12758), *(int *)(lVar24 + 0x12368) != iVar8)) {
          *(int *)(lVar24 + 0x12368) = iVar8;
          if (*(int *)(lVar24 + 0x123e8) == iVar8) {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffdffffff;
          }
          else {
            uVar22 = *(ulonglong *)(lVar24 + 0x12520) | 0x2000000;
          }
          *(ulonglong *)(lVar24 + 0x12520) = uVar22;
        }
        if (((bVar4 & 4) != 0) && (*(short *)(lVar24 + 0x12378) != *(short *)(lVar24 + 0x12754))) {
          *(short *)(lVar24 + 0x12378) = *(short *)(lVar24 + 0x12754);
          *(byte *)(lVar24 + 0x12522) = *(byte *)(lVar24 + 0x12522) | 0x20;
        }
      }
      *(undefined8 *)(lVar24 + 0x12748) = 0;
      if (*(longlong *)(lVar24 + 0x12330) != 0) {
        *(undefined8 *)(lVar24 + 0x12330) = 0;
        uVar22 = *(ulonglong *)(lVar24 + 0x12520) | 0x480b90000;
        if (*(longlong *)(lVar24 + 0x123b0) == 0) {
          uVar22 = *(ulonglong *)(lVar24 + 0x12520) & 0xfffffff37f46ffff;
        }
        *(ulonglong *)(lVar24 + 0x12520) = uVar22;
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar24 = *plVar1;
      }
      if (*(int *)(lVar24 + 0x12368) != iVar7) {
        *(int *)(lVar24 + 0x12368) = iVar7;
        *(ulonglong *)(lVar24 + 0x12520) =
             (ulonglong)((uint)(*(int *)(lVar24 + 0x123e8) != iVar7) << 0x19) |
             *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffdffffff;
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar24 = *plVar1;
      }
      if (*(char *)(lVar24 + 0x1237c) == '\x01') {
        *(undefined1 *)(lVar24 + 0x1237c) = 0;
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar24 = *(longlong *)(uRam0000000148527eb0 + 8);
      if ((ushort)(*(short *)(lVar24 + 0x12) - 1U) < _DAT_14a943ab8) {
        lVar21 = *plVar1;
        uStack_158 = CONCAT44(CONCAT22(uStack_158._6_2_,*(undefined2 *)(uRam0000000148527eb0 + 0x1c)
                                      ),*(undefined4 *)(uRam0000000148527eb0 + 0x18));
        *(undefined1 *)(lVar21 + 0x121a4) = 1;
        uVar25 = CONCAT62((int6)(uVar25 >> 0x10),0x103);
        FUN_144dbce00(lVar21,0,lVar24,&uStack_158,uVar25);
      }
      cVar16 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
  }
  if (cVar16 == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x12);
  if (uVar18 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uVar19 = *puVar2;
    if ((uVar19 & 6) == 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        uVar19 = *puVar2;
      }
      lVar24 = 0x58;
      if ((uVar19 & 0x20) != 0) goto code_r0x00014329fa41;
    }
    else {
code_r0x00014329fa41:
      lVar24 = 0x5c;
    }
    uVar22 = uRam0000000148527e80;
    uVar20 = *(undefined8 *)((longlong)*(int *)(lVar24 + 0x14a210cb8) * 0x38 + 0x148528170);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uStack_158 = uVar22;
    ppuVar41 = (undefined **)((ulonglong)ppuVar41 & 0xffffffffffffff00);
    FUN_1450a5da0(*plVar1,uVar22 != 0,&uStack_158,uVar20,uVar25 & 0xffffffffffffff00,
                  auVar38._0_4_ & 0xffffff00,ppuVar41,uVar43 & 0xffffff00);
    FUN_1437517b0(1);
    uVar25 = (ulonglong)uRam00000001485283a4;
    puVar3 = (undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x971);
    *puVar3 = 1;
    lVar24 = lRam00000001485283a8;
    if (uVar25 != 0) {
      uVar20 = 1;
      uVar31 = 0x10100000001;
      lVar21 = 0;
      do {
        plVar9 = *(longlong **)(lVar24 + lVar21);
        if (plVar9 != (longlong *)0x0) {
          bStack_14f = bStack_14f & 0xc0 | 8;
          uStack_14e = 0xffff;
          uStack_13c = 0xffffffff00000000;
          uStack_134 = 0xffffffff;
          uStack_130 = 0x100;
          uStack_12e = 1;
          uStack_12d = 0;
          uStack_150 = 0xff;
          uStack_158 = 0x3c;
          uStack_14c = uVar20;
          uStack_144 = uVar31;
          (**(code **)(*plVar9 + 0x30))(plVar9,&uStack_158);
        }
        lVar21 = lVar21 + 8;
      } while (uVar25 * 8 != lVar21);
    }
    *puVar3 = 0;
    FUN_1437517b0(0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
      *(undefined1 *)(*plVar1 + 0x1237c) = 0;
    }
  }
  uVar42 = (undefined4)((ulonglong)ppuVar41 >> 0x20);
  FUN_1400c4de0(1);
  FUN_144f8c2e0();
  FUN_1428ebc90(&uStack_158,&fStack_10c,&uStack_110,&uStack_114,&uStack_118);
  uVar26 = FUN_1432a0570(uStack_110);
  FUN_1428ebd50(&uStack_15c,&fStack_160,&uStack_11c,&uStack_120,&uStack_124);
  uVar17 = FUN_1432a0570(uStack_11c);
  auVar34 = ZEXT416(0);
  auVar28 = vmaxss_avx(auVar34,ZEXT416(uStack_118));
  auVar37 = ZEXT1664(auVar28);
  fVar36 = auVar28._0_4_;
  auVar12 = vmaxss_avx(auVar34,ZEXT416(uStack_124));
  auVar30 = ZEXT1664(auVar12);
  auVar13 = vminss_avx(auVar28,ZEXT416(uStack_114));
  auVar29 = vcmpss_avx(ZEXT416(uStack_114),auVar34,1);
  auVar38._0_4_ = ~auVar29._0_4_ & auVar13._0_4_;
  auVar38._4_4_ = ~auVar29._4_4_ & auVar13._4_4_;
  auVar38._8_4_ = ~auVar29._8_4_ & auVar13._8_4_;
  auVar38._12_4_ = ~auVar29._12_4_ & auVar13._12_4_;
  auVar39 = ZEXT1664(auVar38);
  auVar13 = vminss_avx(auVar12,ZEXT416(uStack_120));
  auVar29 = vcmpss_avx(ZEXT416(uStack_120),auVar34,1);
  auVar34._0_4_ = ~auVar29._0_4_ & auVar13._0_4_;
  auVar34._4_4_ = ~auVar29._4_4_ & auVar13._4_4_;
  auVar34._8_4_ = ~auVar29._8_4_ & auVar13._8_4_;
  auVar34._12_4_ = ~auVar29._12_4_ & auVar13._12_4_;
  auVar35 = ZEXT1664(auVar34);
  if (((0.0 < fStack_10c) && (0.0 < fVar36)) ||
     ((uVar18 != 0 && ((0.0 < fStack_160 && (0.0 < auVar12._0_4_)))))) {
    auVar29 = vmaxss_avx(auVar28,auVar12);
    auVar38 = vminss_avx(auVar38,auVar34);
    FUN_1432a05b0(uRam00000001487598d0,auVar38._0_8_,auVar29._0_8_);
    auVar38._0_4_ = auVar39._0_4_;
    fVar36 = auVar37._0_4_;
  }
  uVar33 = auVar35._0_4_;
  uVar32 = auVar30._0_4_;
  if (0.0 < fStack_10c) {
    uVar20 = CONCAT44(uVar42,uVar26);
    FUN_1432a0b30(uRam0000000149188c38,uRam0000000148527e70,uRam0000000148527e68,
                  uRam0000000148527e78,uStack_158 & 0xffffffff,fStack_10c,uVar20,auVar38._0_4_,
                  fVar36);
    uVar42 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar33 = auVar35._0_4_;
    uVar32 = auVar30._0_4_;
  }
  if (uVar18 != 0) {
    if (0.0 < fStack_160) {
      FUN_1432a0b30(uRam0000000148527e80,uRam0000000148527e88,0,0,uStack_15c,fStack_160,
                    CONCAT44(uVar42,uVar17),uVar33,uVar32);
    }
    FUN_1432a2350(uRam0000000148527e80,uRam0000000149188c38,uRam0000000149ab399a);
  }
  FUN_1432a2960();
  FUN_1432a2b50();
  FUN_1432a2c10();
  FUN_1432a2cd0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1432a2d40();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *plVar1;
  if (*(short *)(lVar24 + 0x1236e) != sVar5) {
    *(short *)(lVar24 + 0x1236e) = sVar5;
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)(*(short *)(lVar24 + 0x123ee) != sVar5) << 0x14 |
         *(ulonglong *)(lVar24 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  cVar16 = DAT_149c3d7e4;
  if (*(char *)(lVar24 + 0x1236c) != DAT_149c3d7e4) {
    *(char *)(lVar24 + 0x1236c) = DAT_149c3d7e4;
    *(ulonglong *)(lVar24 + 0x12520) =
         (ulonglong)(*(char *)(lVar24 + 0x123ec) != cVar16) << 0x13 |
         *(ulonglong *)(lVar24 + 0x12520) & 0xfffffffffff7ffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar24 = *plVar1;
  }
  if (*(char *)(lVar24 + 0x1237c) == '\x01') {
    *(undefined1 *)(lVar24 + 0x1237c) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar24 = *(longlong *)(lRam0000000149188c40 + 8);
  if ((ushort)(*(short *)(lVar24 + 0x12) - 1U) < _DAT_14a943ab8) {
    lVar21 = *plVar1;
    uStack_158 = CONCAT44(CONCAT22(uStack_158._6_2_,*(undefined2 *)(lRam0000000149188c40 + 0x1c)),
                          *(undefined4 *)(lRam0000000149188c40 + 0x18));
    *(undefined1 *)(lVar21 + 0x121a4) = 1;
    FUN_144dbce00(lVar21,0,lVar24,&uStack_158,0x103);
  }
  FUN_145003ee0(0);
code_r0x00014329ff30:
  FUN_145004160();
  return;
}

