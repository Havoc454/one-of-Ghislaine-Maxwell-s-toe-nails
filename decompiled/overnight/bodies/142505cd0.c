/* 142505cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142505cd0(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  undefined1 auVar25 [16];
  undefined8 *puVar26;
  undefined1 auStack_448 [8];
  longlong alStack_440 [4];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined4 uStack_400;
  undefined2 uStack_3fc;
  undefined1 uStack_3fa;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined1 auStack_3ec [20];
  undefined4 uStack_3d8;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  longlong lStack_3c8;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  undefined8 uStack_3b4;
  undefined2 uStack_3ac;
  undefined4 uStack_3a8;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined1 auStack_33c [30];
  undefined2 uStack_31e;
  undefined6 uStack_31c;
  undefined1 auStack_310 [16];
  undefined1 auStack_2f8 [16];
  undefined1 uStack_2e8;
  undefined8 uStack_2e4;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  longlong lStack_2a8;
  longlong lStack_2a0;
  undefined1 auStack_298 [32];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined2 uStack_270;
  undefined1 auStack_248 [32];
  undefined1 auStack_228 [32];
  longlong *plStack_208;
  code *pcStack_200;
  code *pcStack_1f8;
  code *pcStack_1f0;
  undefined8 *puStack_1e8;
  code *pcStack_1e0;
  code *pcStack_1d8;
  code *pcStack_1d0;
  longlong lStack_1c8;
  longlong lStack_1c0;
  longlong lStack_1b8;
  longlong lStack_1b0;
  longlong lStack_1a8;
  longlong lStack_1a0;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 auStack_188 [64];
  undefined1 auStack_148 [17];
  byte bStack_137;
  undefined1 auStack_108 [200];
  
  if ((*(uint *)(*param_1 + 0x28) & 2) == 0 && (*(uint *)(*param_1 + 0x28) & 6) != 0) {
    return;
  }
  lVar3 = param_1[1];
  plVar2 = *(longlong **)(lVar3 + 0x10);
  lVar6 = FUN_144e25990(*(undefined4 *)((longlong)plVar2 + 0x9c));
  if (*(int *)(*(longlong *)(lVar6 + 0x18) + 0x10) == 0) {
    return;
  }
  if (*(char *)(lVar3 + 0x1a) != '\0') {
    return;
  }
  if (*(int *)(lVar3 + 0x40) < 0) {
    FUN_14086e840(&lStack_1c8,0x49fc23549c8ec054,4);
    auStack_188[0] = 2;
    bStack_137 = bStack_137 | 1;
    puStack_1e8 = &uStack_348;
    plStack_208 = alStack_440;
    lStack_1c8 = plVar2[8];
    lStack_1c0 = plVar2[9];
    lStack_1b8 = plVar2[10];
    lStack_1b0 = plVar2[0xb];
    lStack_1a8 = plVar2[0xc];
    lStack_1a0 = plVar2[0xd];
    auVar11 = *(undefined1 (*) [16])(plVar2 + 0xe);
    pcStack_1e0 = NoOp_140004380;
    pcStack_1d8 = NoOp_140004380;
    pcStack_1d0 = NoOp_140004380;
    pcStack_200 = FUN_142505bc0;
    pcStack_1f8 = FUN_1401167b0;
    pcStack_1f0 = NoOp_140004380;
    auVar10 = vpunpckhwd_avx(auVar11,auVar11);
    auVar10 = vpsrad_avx(auVar10,0x10);
    auVar10 = vcvtdq2ps_avx(auVar10);
    auVar10 = vshufpd_avx(auVar10,auVar10,3);
    fStack_198 = auVar10._0_4_ * 32.0 + auVar11._0_4_;
    fStack_194 = auVar10._4_4_ * 32.0 + auVar11._4_4_;
    fStack_190 = auVar10._8_4_ * 0.0 + auVar11._8_4_;
    fStack_18c = auVar10._12_4_ * 0.0 + auVar11._12_4_;
    auStack_248 = ZEXT832(0);
    alStack_440[0] = lVar3;
    auStack_228 = auStack_248;
    uVar4 = FUN_141276fa0(&lStack_1c8,&plStack_208,&puStack_1e8,auStack_248,auStack_228);
    *(undefined4 *)(lVar3 + 0x40) = uVar4;
    return;
  }
  uVar5 = *(uint *)(lVar3 + 0x44);
  if (uVar5 == 0x1ffff) {
    return;
  }
  uVar1 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
  if ((~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return;
  }
  if ((uVar1 & 0x7fe0000) != (uVar5 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abbe2e8 == 0) {
    return;
  }
  plVar9 = &lStack_1c8;
  lVar6 = *_DAT_14abbe2e8 + (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
  (**(code **)(*plVar2 + 0xe8))(plVar2,*(undefined4 *)(lVar3 + 0x30),plVar9,0);
  (**(code **)(**(longlong **)(lVar3 + 0x10) + 0xe8))
            (*(longlong **)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x34),auStack_188);
  (**(code **)(**(longlong **)(lVar3 + 0x10) + 0xe8))
            (*(longlong **)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x38),auStack_148);
  (**(code **)(**(longlong **)(lVar3 + 0x10) + 0xe8))
            (*(longlong **)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x3c),auStack_108);
  auVar24 = ZEXT1664(_UNK_14615a710);
  auVar14 = ZEXT1664(CONCAT412(0xbf800000,CONCAT48(0xbf800000,0xbf800000bf800000)));
  auVar22 = ZEXT864(0x3f80000000000000);
  auVar18 = ZEXT1664(_UNK_14615da60);
  auVar20 = ZEXT864(0xbf80000040200000);
  auVar16 = ZEXT1664(_UNK_14615da80);
  auVar12 = ZEXT464(0x3f800000);
  auVar13 = ZEXT864(0);
  lVar8 = 0;
  plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448);
  do {
    (**(code **)(**(longlong **)(lVar3 + 0x10) + 0xe8))
              (*(longlong **)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x30 + lVar8 * 4),plVar9);
    auVar21 = auVar22._0_16_;
    auVar19 = auVar20._0_16_;
    auVar15 = auVar16._0_16_;
    auVar11 = auVar12._0_16_;
    alStack_440[0] = 0;
    alStack_440[1] = 0xbf8000003f800000;
    alStack_440[2] = 0xbf800000bf800000;
    alStack_440[3] = 0xbf800000;
    uStack_420 = 0xbf800000bf800000;
    auVar23 = auVar24._0_16_;
    uStack_408 = 0xffffffff00000000;
    uStack_400 = 0x1010001;
    uStack_3fc = 0;
    uStack_3fa = 0;
    auVar10 = auVar14._0_16_;
    uStack_3f8 = vmovlps_avx(auVar10);
    uStack_3f0 = 0xbf800000;
    auStack_3ec = ZEXT820(0);
    uStack_3cc = 0;
    lStack_3c8 = 0;
    uStack_3c0 = 0;
    uStack_3b8 = 0;
    uStack_3d8 = 0;
    uStack_3d4 = 0;
    uStack_3ac = 0;
    uStack_3b4 = 0xffffff;
    uStack_3a8 = 0xffffffff;
    uStack_3a4 = auVar22._0_8_;
    uStack_39c = 0xffffffff;
    uStack_388 = 0;
    auVar25 = auVar13._0_16_;
    auVar17 = auVar18._0_16_;
    uStack_370 = auVar20._0_8_;
    auStack_418 = auVar23;
    auStack_398 = auVar25;
    auStack_380 = auVar17;
    auStack_368 = auVar25;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auVar13 = ZEXT1664(auVar11);
      auVar12 = ZEXT1664(auVar10);
      auVar14 = ZEXT1664(auVar15);
      auVar16 = ZEXT1664(auVar17);
      auVar18 = ZEXT1664(auVar19);
      auVar20 = ZEXT1664(auVar21);
      auVar22 = ZEXT1664(auVar23);
      auVar24 = ZEXT1664(auVar25);
      FUN_1455db994();
      auVar25 = auVar24._0_16_;
      auVar23 = auVar22._0_16_;
      auVar21 = auVar20._0_16_;
      auVar19 = auVar18._0_16_;
      auVar17 = auVar16._0_16_;
      auVar15 = auVar14._0_16_;
      auVar10 = auVar12._0_16_;
      auVar11 = auVar13._0_16_;
    }
    if (*plVar2 == 0) {
      auStack_358 = auVar25;
    }
    uStack_348 = vmovlps_avx(auVar10);
    uStack_340 = 0xbf800000;
    uStack_31c = 0;
    auStack_33c = ZEXT830(0);
    uStack_31e = 0;
    uStack_2e8 = 0;
    uStack_2e4 = vmovlps_avx(auVar11);
    uStack_2d8 = 0;
    uStack_2d0 = 0;
    auStack_310 = auVar15;
    auStack_2f8 = auVar25;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auVar13 = ZEXT1664(auVar11);
      auVar12 = ZEXT1664(auVar10);
      auVar14 = ZEXT1664(auVar15);
      auVar16 = ZEXT1664(auVar17);
      auVar18 = ZEXT1664(auVar19);
      auVar20 = ZEXT1664(auVar21);
      auVar22 = ZEXT1664(auVar23);
      auVar24 = ZEXT1664(auVar25);
      FUN_1455db994();
      auVar25 = auVar24._0_16_;
      auVar23 = auVar22._0_16_;
      auVar21 = auVar20._0_16_;
      auVar19 = auVar18._0_16_;
      auVar17 = auVar16._0_16_;
      auVar15 = auVar14._0_16_;
      auVar10 = auVar12._0_16_;
      auVar11 = auVar13._0_16_;
    }
    lStack_2a8 = plVar9[6];
    lStack_2a0 = plVar9[7];
    puVar26 = &uStack_348;
    uStack_2cc = 2;
    auStack_298 = ZEXT832(0);
    uStack_278 = 0;
    uStack_274 = 0xffffffff;
    uStack_270 = 0;
    auVar12 = ZEXT1664(auVar11);
    auVar14 = ZEXT1664(auVar10);
    auVar16 = ZEXT1664(auVar15);
    auVar18 = ZEXT1664(auVar17);
    auVar20 = ZEXT1664(auVar19);
    auVar22 = ZEXT1664(auVar21);
    auVar24 = ZEXT1664(auVar23);
    auVar13 = ZEXT1664(auVar25);
    FUN_1400b0140(alStack_440,auStack_448,0,0x2000000000000,&lStack_2a8,puVar26);
    uStack_420 = CONCAT44(uStack_420._4_4_,0x3fac7ae1);
    uStack_3b8 = 0x6242e8aa;
    uStack_400._0_2_ = CONCAT11(1,(undefined1)uStack_400);
    lVar7 = FUN_1419a2c20(_DAT_14ab6c900);
    if (lVar7 == 0) {
      *(undefined4 *)(lVar3 + 0x48 + lVar8 * 4) = 0x1ffff;
    }
    else {
      uVar5 = (uint)((ulonglong)(lVar7 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                    ) & 0x1ffff;
      *(uint *)(lVar3 + 0x48 + lVar8 * 4) =
           *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5;
      lVar7 = FUN_1453c0100(*(undefined4 *)(lVar6 + 0x9c));
      FUN_1457c1320(*(undefined8 *)(lVar7 + 0x18),0x3c996ca);
    }
    if (lStack_3c8 != 0) {
      FreeGameMemory();
    }
    lVar8 = lVar8 + 1;
    plVar9 = plVar9 + 8;
  } while (lVar8 != 4);
  uVar5 = *(uint *)(lVar3 + 0x58);
  if ((((uVar5 == 0x1ffff) ||
       (uVar1 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar5 & 0x1ffff) * 4),
       (~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0)) ||
      ((uVar1 & 0x7fe0000) != (uVar5 & 0xfffe0000))) || (*_DAT_14abbe2e8 == 0)) {
    lVar8 = FUN_144e258a0(lVar6);
    lVar8 = FUN_1440a7c80(*(undefined8 *)(lVar8 + 0x18),&UNK_1467895b2);
    auVar11 = auVar12._0_16_;
    auVar15 = auVar16._0_16_;
    uVar4 = *(undefined4 *)(lVar8 + 0x1c);
    alStack_440[0] = 0;
    alStack_440[1] = 0xbf8000003f800000;
    alStack_440[2] = 0xbf800000bf800000;
    alStack_440[3] = 0xbf800000;
    uStack_420 = 0xbf800000bf800000;
    auStack_418 = auVar24._0_16_;
    uStack_408 = 0xffffffff00000000;
    uStack_400 = 0x1010001;
    uStack_3fc = 0;
    uStack_3fa = 0;
    auVar10 = auVar14._0_16_;
    uStack_3f8 = vmovlps_avx(auVar10);
    uStack_3f0 = 0xbf800000;
    auStack_3ec = ZEXT820(0);
    uStack_3d8 = 0;
    uStack_3d4 = 0;
    uStack_3cc = 0;
    lStack_3c8 = 0;
    uStack_3c0 = 0;
    auStack_398 = ZEXT816(0);
    uStack_3b4 = 0xffffff;
    uStack_3ac = 0;
    uStack_3a8 = 0xffffffff;
    uStack_3a4 = auVar22._0_8_;
    uStack_39c = 0xffffffff;
    uStack_388 = 0;
    auStack_380 = auVar18._0_16_;
    uStack_370 = auVar20._0_8_;
    auStack_368 = auStack_398;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auVar13 = ZEXT1664(auVar11);
      auVar12 = ZEXT1664(auVar10);
      auVar14 = ZEXT1664(auVar15);
      FUN_1455db994();
      auVar10 = auVar12._0_16_;
      auVar11 = auVar13._0_16_;
      auVar15 = auVar14._0_16_;
    }
    if (*plVar2 == 0) {
      auStack_358 = ZEXT816(0);
    }
    uStack_348 = vmovlps_avx(auVar10);
    uStack_420 = CONCAT44(uStack_420._4_4_,0x3f4ccccd);
    auStack_2c8._12_4_ = 0;
    auStack_2c8._0_12_ = ZEXT812(0);
    auStack_2c8 = auStack_2c8 << 0x20;
    auStack_418._8_4_ = 0xbf800000;
    uStack_340 = 0xbf800000;
    auStack_33c = ZEXT830(0);
    uStack_3b8 = 0x5f022193;
    uStack_31e = 0;
    uStack_31c = 0;
    uStack_2e8 = 0;
    uStack_2e4 = vmovlps_avx(auVar11);
    uStack_2d8 = 0;
    uStack_2d0 = 0;
    auStack_310 = auVar15;
    auStack_2f8 = auStack_2c8;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auVar13 = ZEXT1264(ZEXT812(0)) << 0x20;
      FUN_1455db994();
      auStack_2c8 = auVar13._0_16_;
    }
    uStack_2cc = 0;
    auStack_2b8 = auStack_2c8;
    FUN_1400affa0(&lStack_2a8,lVar6,uVar4,auStack_2c8,auStack_2b8,
                  (ulonglong)puVar26 & 0xffffffffffffff00);
    FUN_1400b0140(alStack_440,auStack_448,0,0x2000000000000,&lStack_2a8,&uStack_348);
    lVar6 = FUN_1419a2c20(_DAT_14ab6c900);
    if (lVar6 == 0) {
      uVar5 = 0x1ffff;
    }
    else {
      uVar5 = (uint)((ulonglong)(lVar6 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                    ) & 0x1ffff;
      uVar5 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5;
    }
    *(uint *)(lVar3 + 0x58) = uVar5;
    if (lStack_3c8 != 0) {
      FreeGameMemory();
    }
  }
  *(undefined1 *)(lVar3 + 0x1a) = 1;
                    /* WARNING: Read-only address (ram,0x00014615a710) is written */
                    /* WARNING: Read-only address (ram,0x00014615da60) is written */
                    /* WARNING: Read-only address (ram,0x00014615da80) is written */
  return;
}

