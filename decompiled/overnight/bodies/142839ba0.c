/* 142839ba0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142839ba0(longlong *param_1)

{
  longlong *plVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 *puVar16;
  longlong unaff_GS_OFFSET;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  undefined8 unaff_XMM6_Qa;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 unaff_XMM6_Qb;
  float fVar34;
  float fVar35;
  undefined1 auVar29 [64];
  undefined8 unaff_XMM7_Qa;
  undefined1 auVar36 [16];
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar37 [64];
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined1 auVar38 [64];
  float fVar39;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined8 unaff_XMM10_Qa;
  undefined8 unaff_XMM10_Qb;
  undefined1 auVar40 [64];
  undefined1 auStackX_10 [16];
  undefined8 uStackX_20;
  undefined8 uStack_28;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == 0x1ffff) {
    return;
  }
  uVar4 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
  if ((~uVar4 & *(uint *)(_DAT_14abbe8c8 + 6)) != 0) {
    return;
  }
  if ((uVar4 & 0x7fe0000) != (uVar3 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abbe8c8 == 0) {
    return;
  }
  lVar14 = *(longlong *)(*param_1 + 0x268);
  lVar15 = *_DAT_14abbe8c8 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
  uStack_28 = &UNK_142839e8f;
  lVar12 = FUN_145647140();
  lVar12 = -lVar12;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ae0) = unaff_XMM10_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ae8) = unaff_XMM10_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ad0) = unaff_XMM9_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ad8) = unaff_XMM9_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ac0) = unaff_XMM8_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ac8) = unaff_XMM8_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ab0) = unaff_XMM7_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1ab8) = unaff_XMM7_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1aa0) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar12 + 0x1aa8) = unaff_XMM6_Qb;
  uVar5 = *(undefined4 *)(lVar15 + 0x9c);
  *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_142839ed2;
  lVar13 = FUN_144dd0a10(uVar5);
  puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
  if (lVar13 == 0) {
    bVar2 = *(byte *)(lVar15 + 0xfa);
    if ((byte)(bVar2 - 9) < 3) {
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_142839f4c;
      cVar11 = FUN_14525ef70(uVar5);
      puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
      if (cVar11 == '\0') goto code_r0x00014283a185;
      auVar37 = ZEXT1664(CONCAT88(uRam0000000149e24f38,
                                  CONCAT44(fRam0000000149e24f34,fRam0000000149e24f30)));
      auVar40 = ZEXT1664(auRam0000000149e24f40);
      auVar7._12_4_ = 0;
      auVar7._0_12_ = ZEXT812(0);
      auVar38 = ZEXT1264(ZEXT812(0)) << 0x20;
      auVar18._0_4_ = (auRam0000000149e24f40._0_4_ + fRam0000000149e24f30) * 0.5;
      auVar18._4_4_ = (auRam0000000149e24f40._4_4_ + fRam0000000149e24f34) * 0.5;
      auVar18._8_4_ = (auRam0000000149e24f40._8_4_ + (float)uRam0000000149e24f38) * 0.5;
      auVar18._12_4_ =
           (auRam0000000149e24f40._12_4_ + (float)((ulonglong)uRam0000000149e24f38 >> 0x20)) * 0.5;
      uVar6 = *(undefined8 *)(lVar14 + 0x78);
      auVar7 = vblendps_avx(auVar18,auVar7 << 0x20,4);
      auVar29 = ZEXT1664(auVar7);
      *(undefined8 *)(auStackX_10 + lVar12 + 0x10) = *(undefined8 *)(lVar14 + 0x70);
      *(undefined8 *)(auStackX_10 + lVar12 + 0x18) = uVar6;
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_142839fa6;
      fVar39 = fRam0000000149e24f34;
      FUN_144dc3790(auStackX_10 + lVar12 + 0x10,
                    (undefined1 (*) [16])((longlong)register0x00000020 + lVar12 + 0x270));
      *(undefined4 *)((longlong)register0x00000020 + lVar12 + 0x278) = 0;
      auVar7 = *(undefined1 (*) [16])((longlong)register0x00000020 + lVar12 + 0x270);
      auVar18 = vsubps_avx(auVar29._0_16_,auVar7);
      fVar32 = -0.5;
      fVar27 = -0.5;
      fVar30 = -0.5;
      fVar34 = -0.5;
      fVar17 = auVar18._0_4_;
      auVar26._0_4_ = fVar17 * fVar17;
      fVar31 = auVar18._4_4_;
      auVar26._4_4_ = fVar31 * fVar31;
      fVar35 = auVar18._8_4_;
      auVar26._8_4_ = fVar35 * fVar35;
      fVar9 = auVar18._12_4_;
      auVar26._12_4_ = fVar9 * fVar9;
      auVar36 = auVar38._0_16_;
      auVar18 = vblendps_avx(auVar26,auVar36,8);
      auVar18 = vhaddps_avx(auVar18,auVar18);
      auVar18 = vhaddps_avx(auVar18,auVar18);
      auVar26 = vrsqrtps_avx(auVar18);
      fVar28 = auVar26._0_4_;
      fVar33 = auVar26._4_4_;
      fVar8 = auVar26._8_4_;
      fVar10 = auVar26._12_4_;
      if (auVar7._0_4_ <= auVar40._0_4_) {
        if (auVar7._0_4_ < auVar37._0_4_) {
          auVar36 = vsubps_avx(auVar7,auVar37._0_16_);
          goto code_r0x00014283a03a;
        }
      }
      else {
        auVar36 = vsubps_avx(auVar7,auVar40._0_16_);
code_r0x00014283a03a:
        auVar36 = vblendps_avx(ZEXT416(0),auVar36,1);
      }
      auVar29 = ZEXT1664(CONCAT412(((fVar10 * fVar10 * auVar18._12_4_ * -0.5 - -0.5) * fVar10 +
                                   fVar10) * fVar9,
                                   CONCAT48(((fVar8 * fVar8 * auVar18._8_4_ * -0.5 - -0.5) * fVar8 +
                                            fVar8) * fVar35,
                                            CONCAT44(((fVar33 * fVar33 * auVar18._4_4_ * -0.5 - -0.5
                                                      ) * fVar33 + fVar33) * fVar31,
                                                     ((fVar28 * fVar28 * auVar18._0_4_ * -0.5 - -0.5
                                                      ) * fVar28 + fVar28) * fVar17))));
      auVar7 = vmovshdup_avx(auVar7);
      auVar18 = vmovshdup_avx(auVar40._0_16_);
      fVar28 = auVar7._0_4_;
      fVar17 = auVar18._0_4_;
      if ((fVar17 < fVar28) || (fVar17 = fVar39, fVar28 < fVar39)) {
        auVar36 = vinsertps_avx(auVar36,ZEXT416((uint)(fVar28 - fVar17)),0x10);
      }
      auVar19._0_4_ = auVar36._0_4_ * auVar36._0_4_;
      auVar19._4_4_ = auVar36._4_4_ * auVar36._4_4_;
      auVar19._8_4_ = auVar36._8_4_ * auVar36._8_4_;
      auVar19._12_4_ = auVar36._12_4_ * auVar36._12_4_;
      auVar36._12_4_ = 0;
      auVar36._0_12_ = ZEXT812(0);
      auVar38 = ZEXT1264(ZEXT812(0)) << 0x20;
      auVar7 = vblendps_avx(auVar19,auVar36 << 0x20,8);
      auVar7 = vhaddps_avx(auVar7,auVar7);
      auVar18 = vhaddps_avx(auVar7,auVar7);
      auVar7 = vrsqrtps_avx(auVar18);
      fVar17 = auVar7._0_4_;
      fVar28 = auVar7._4_4_;
      fVar31 = auVar7._8_4_;
      fVar33 = auVar7._12_4_;
      auVar23._8_4_ = 0x800000;
      auVar23._0_8_ = 0x80000000800000;
      auVar23._12_4_ = 0x800000;
      auVar7 = vcmpps_avx(auVar23,auVar18,2);
      auVar37 = ZEXT1664(CONCAT412(auVar7._12_4_ &
                                   (uint)(auVar18._12_4_ * 0.05 *
                                         ((fVar33 * fVar33 * auVar18._12_4_ * -0.5 - -0.5) * fVar33
                                         + fVar33)),
                                   CONCAT48(auVar7._8_4_ &
                                            (uint)(auVar18._8_4_ * 0.05 *
                                                  ((fVar31 * fVar31 * auVar18._8_4_ * -0.5 - -0.5) *
                                                   fVar31 + fVar31)),
                                            CONCAT44(auVar7._4_4_ &
                                                     (uint)(auVar18._4_4_ * 0.05 *
                                                           ((fVar28 * fVar28 * auVar18._4_4_ * -0.5
                                                            - -0.5) * fVar28 + fVar28)),
                                                     auVar7._0_4_ &
                                                     (uint)(auVar18._0_4_ * 0.05 *
                                                           ((fVar17 * fVar17 * auVar18._0_4_ * -0.5
                                                            - -0.5) * fVar17 + fVar17))))));
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a0c6;
      lVar14 = FUN_1450bb780(uVar5);
      auVar24._8_4_ = 0x3f800000;
      auVar24._0_8_ = 0x3f8000003f800000;
      auVar24._12_4_ = 0x3f800000;
      uVar6 = *(undefined8 *)(lVar14 + 8);
      auVar7 = vmaxps_avx(auVar37._0_16_,auVar38._0_16_);
      auVar7 = vminps_avx(auVar7,auVar24);
      auVar37 = ZEXT1664(auVar7);
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a0e4;
      fVar17 = (float)FUN_144dd13d0(uVar6);
      auVar20._0_4_ = auVar37._0_4_ * fVar17 * auVar29._0_4_;
      auVar20._4_4_ = auVar37._4_4_ * fVar17 * auVar29._4_4_;
      auVar20._8_4_ = auVar37._8_4_ * fVar17 * auVar29._8_4_;
      auVar20._12_4_ = auVar37._12_4_ * fVar17 * auVar29._12_4_;
      *(undefined1 (*) [16])(auStackX_10 + lVar12 + 0x20) = auVar20;
      uVar6 = *(undefined8 *)(lVar14 + 8);
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a103;
      FUN_14084f010(uVar6);
      fVar35 = *(float *)(lVar15 + 0x50);
      fVar8 = *(float *)(lVar15 + 0x54);
      fVar9 = *(float *)(lVar15 + 0x58);
      fVar10 = *(float *)(lVar15 + 0x5c);
      uVar6 = *(undefined8 *)(lVar14 + 8);
      auVar25._0_4_ = fVar35 * fVar35;
      auVar25._4_4_ = fVar8 * fVar8;
      auVar25._8_4_ = fVar9 * fVar9;
      auVar25._12_4_ = fVar10 * fVar10;
      auVar7 = vblendps_avx(auVar25,auVar38._0_16_,8);
      auVar7 = vhaddps_avx(auVar7,auVar7);
      auVar7 = vhaddps_avx(auVar7,auVar7);
      auVar18 = vrsqrtps_avx(auVar7);
      fVar17 = auVar18._0_4_;
      fVar28 = auVar18._4_4_;
      fVar31 = auVar18._8_4_;
      fVar33 = auVar18._12_4_;
      auVar36 = auVar29._0_16_;
      auVar18 = vshufps_avx(auVar36,auVar36,0xc9);
      auVar36 = vshufps_avx(auVar36,auVar36,0xd2);
      auVar21._0_4_ =
           ((fVar27 * fVar17 * fVar17 * auVar7._0_4_ - fVar27) * fVar17 + fVar17) * fVar35;
      auVar21._4_4_ = ((fVar30 * fVar28 * fVar28 * auVar7._4_4_ - fVar30) * fVar28 + fVar28) * fVar8
      ;
      auVar21._8_4_ = ((fVar32 * fVar31 * fVar31 * auVar7._8_4_ - fVar32) * fVar31 + fVar31) * fVar9
      ;
      auVar21._12_4_ =
           ((fVar34 * fVar33 * fVar33 * auVar7._12_4_ - fVar34) * fVar33 + fVar33) * fVar10;
      auVar7 = vshufps_avx(auVar21,auVar21,0xc9);
      auVar26 = vshufps_avx(auVar21,auVar21,0xd2);
      fVar28 = -(auVar26._0_4_ * auVar18._0_4_) + auVar7._0_4_ * auVar36._0_4_;
      fVar31 = -(auVar26._4_4_ * auVar18._4_4_) + auVar7._4_4_ * auVar36._4_4_;
      fVar33 = -(auVar26._8_4_ * auVar18._8_4_) + auVar7._8_4_ * auVar36._8_4_;
      fVar35 = -(auVar26._12_4_ * auVar18._12_4_) + auVar7._12_4_ * auVar36._12_4_;
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a165;
      FUN_140577660(uVar6,auStackX_10 + lVar12 + 0x50);
      fVar17 = *(float *)(auStackX_10 + lVar12 + 0x58);
      uVar6 = *(undefined8 *)(lVar14 + 8);
      auVar22._0_4_ = auVar37._0_4_ * fVar17 * fVar28;
      auVar22._4_4_ = auVar37._4_4_ * fVar17 * fVar31;
      auVar22._8_4_ = auVar37._8_4_ * fVar17 * fVar33;
      auVar22._12_4_ = auVar37._12_4_ * fVar17 * fVar35;
      *(undefined1 (*) [16])(auStackX_10 + lVar12) = auVar22;
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a185;
      FUN_14084f1f0(uVar6);
      puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
      goto code_r0x00014283a185;
    }
    if (bVar2 - 5 < 2) goto code_r0x00014283a185;
    if (bVar2 == 1) {
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a011;
      fVar17 = (float)FUN_14525aa60(lVar15);
      puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
      if (fVar17 <= 1e-06) {
        *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a02b;
        FUN_143828070(lVar15);
        puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
      }
      goto code_r0x00014283a185;
    }
  }
  else {
    *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_142839ee1;
    cVar11 = FUN_14525ef70(uVar5);
    puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
    if (cVar11 == '\0') goto code_r0x00014283a185;
    *(byte *)(lVar13 + 0x1578) = *(byte *)(lVar13 + 0x1578) | 1;
  }
  puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar12 + -0x20);
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4
              ) < iRam000000014ab767b8) {
    *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a3b1;
    FUN_1455db8cc(0x14ab767b8);
    if (iRam000000014ab767b8 == -1) {
      uRam000000014ab767a0 = 0;
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a3d7;
      FUN_1450e1440(0x14ab767a8,0);
      *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_14283a3e3;
      FUN_1455db934(0x14ab767b8);
    }
  }
  *(undefined **)((longlong)&uStack_28 + lVar12) = &UNK_142839f2d;
  FUN_142b86770(lVar15,0x40,0,0x14ab767a0);
code_r0x00014283a185:
  uVar5 = *(undefined4 *)(lVar15 + 0x9c);
  *(undefined **)(puVar16 + -8) = &UNK_14283a195;
  lVar14 = FUN_14006e7f0(uVar5,0x1324c9da);
  if (lVar14 != 0) {
    *(undefined1 **)(puVar16 + 0x88) = puVar16 + 0x90;
    *(undefined8 *)(puVar16 + 0x80) = 0x40;
    *(undefined **)(puVar16 + -8) = &UNK_14283a1c2;
    FUN_14479eb00(lVar14,puVar16 + 0x80);
    *(undefined **)(puVar16 + -8) = &UNK_14283a1d2;
    FUN_14053f620(puVar16 + 0x290);
    *(undefined8 *)(puVar16 + 0x1890) = 1000;
    *(undefined8 *)(puVar16 + 0x1898) = 0x7b;
    *(undefined4 *)(puVar16 + 0x1a8c) = 0x1ffff;
    *(undefined8 *)(puVar16 + 0x1a90) = 0;
    *(undefined8 *)(puVar16 + 0x1a98) = 0x100000000;
    *(undefined4 *)(puVar16 + 0x1aa0) = 0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      *(undefined **)(puVar16 + -8) = &UNK_14283a3ed;
      FUN_1455db994();
    }
    lVar14 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar12 = *(longlong *)(lVar14 + 0x1448);
    if (lVar12 == 0) {
      *(undefined4 *)(puVar16 + 0x1aa4) = 0;
    }
    plVar1 = (longlong *)(lVar14 + 0x1448);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      *(undefined **)(puVar16 + -8) = &UNK_14283a3f7;
      FUN_1455db994();
      lVar12 = *plVar1;
    }
    if (lVar12 == 0) {
      *(undefined4 *)(puVar16 + 0x1aa8) = 0;
    }
    puVar16[0x1aac] = 0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      *(undefined **)(puVar16 + -8) = &UNK_14283a404;
      FUN_1455db994();
      lVar12 = *plVar1;
    }
    if (lVar12 == 0) {
      *(undefined4 *)(puVar16 + 0x1ab0) = 0;
    }
    puVar16[0x1aa4] = puVar16[0x1aa4] | 1;
    *(undefined **)(puVar16 + -8) = &UNK_14283a2eb;
    FUN_140dd72b0(puVar16 + 0x1890,0x41200000);
    puVar16[0x1aa4] = puVar16[0x1aa4] & 0xfe;
    *(undefined8 *)(puVar16 + 0x70) = *(undefined8 *)(puVar16 + 0x88);
    *(undefined4 *)(puVar16 + 0x78) = *(undefined4 *)(puVar16 + 0x84);
    *(undefined **)(puVar16 + -8) = &UNK_14283a314;
    FUN_142b7bcf0(puVar16 + 0x1890);
    puVar16[0x20] = 0;
    *(undefined4 *)(puVar16 + 0x68) = 0xffffffff;
    *(undefined **)(puVar16 + -8) = &UNK_14283a334;
    FUN_140dd7330(lVar15,puVar16 + 0x290,puVar16 + 0x60,0);
    *(undefined8 *)(puVar16 + 0x1898) = 0x7b;
    *(undefined **)(puVar16 + -8) = &UNK_14283a347;
    JumpTo_1404b6850_1404b6840(puVar16 + 0x290);
    *(undefined4 *)(puVar16 + 0x84) = 0;
    if ((puVar16 + 0x90 != *(undefined1 **)(puVar16 + 0x88)) &&
       (*(undefined1 **)(puVar16 + 0x88) != (undefined1 *)0x0)) {
      *(undefined **)(puVar16 + -8) = &UNK_14283a3a3;
      FreeGameMemory();
    }
  }
  return;
}

