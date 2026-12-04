/* 140073460 | Ghidra decompilation */

void thunk_FUN_1454870e0(void)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  float *pfVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong unaff_GS_OFFSET;
  bool bVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar38;
  float fVar39;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar41;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar40;
  float fVar42;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar52;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar53;
  undefined1 auVar51 [16];
  undefined8 unaff_XMM6_Qa;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar56 [64];
  float fVar57;
  undefined8 unaff_XMM7_Qa;
  float fVar59;
  float fVar60;
  undefined8 unaff_XMM7_Qb;
  float fVar61;
  undefined1 auVar58 [64];
  undefined8 unaff_XMM8_Qa;
  undefined1 auVar62 [16];
  undefined8 unaff_XMM8_Qb;
  undefined1 auVar63 [64];
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined1 auVar64 [64];
  undefined8 unaff_XMM10_Qa;
  undefined8 unaff_XMM10_Qb;
  undefined1 auVar65 [64];
  undefined8 unaff_XMM11_Qa;
  undefined8 unaff_XMM11_Qb;
  undefined1 auVar66 [64];
  undefined1 in_ZMM12 [64];
  undefined1 in_ZMM13 [64];
  undefined1 in_ZMM14 [64];
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  undefined1 auVar67 [16];
  float afStackX_8 [2];
  float afStackX_10 [4];
  undefined8 uStackX_20;
  undefined1 uStack00000000000000a0;
  undefined1 uStack00000000000000b0;
  undefined1 uStack00000000000000c8;
  undefined1 uStack00000000000000cc;
  undefined1 uStack00000000000000d0;
  undefined8 uStack_48;
  
  uStack_48 = &UNK_1454870f6;
  lVar11 = FUN_145647140();
  lVar11 = -lVar11;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1160) = unaff_XMM15_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1168) = unaff_XMM15_Qb;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + 0x1150) = in_ZMM14._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + 0x1140) = in_ZMM13._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + 0x1130) = in_ZMM12._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1120) = unaff_XMM11_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1128) = unaff_XMM11_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1110) = unaff_XMM10_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1118) = unaff_XMM10_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1100) = unaff_XMM9_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x1108) = unaff_XMM9_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10f0) = unaff_XMM8_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10f8) = unaff_XMM8_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10e0) = unaff_XMM7_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10e8) = unaff_XMM7_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10d0) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10d8) = unaff_XMM6_Qb;
  *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_14548715d;
  FUN_144fab4b0(0x8000);
  *(undefined1 *)((longlong)register0x00000020 + lVar11 + -0x11) = uRam0000000148982120;
  *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_14548716c;
  lVar12 = FUN_144f2b4a0();
  auVar56 = ZEXT464((uint)(fRam0000000146b526e0 + fRam0000000146b526d4));
  auVar26 = vinsertps_avx(auRam0000000148982130,
                          ZEXT416((uint)(fRam0000000146b526e0 + fRam0000000146b526d4)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x40) = auVar26;
  auVar58 = ZEXT464((uint)(fRam0000000146b526e4 + fRam0000000146b526d8));
  auVar26 = vinsertps_avx(auRam0000000148982130,
                          ZEXT416((uint)(fRam0000000146b526e4 + fRam0000000146b526d8)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x50) = auVar26;
  auVar63 = ZEXT464((uint)(fRam0000000146b526e8 + fRam0000000146b526dc));
  auVar26 = vinsertps_avx(auRam0000000148982130,
                          ZEXT416((uint)(fRam0000000146b526e8 + fRam0000000146b526dc)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x60) = auVar26;
  auVar64 = ZEXT464(*(uint *)(lVar12 + 0x100));
  auVar26 = vinsertps_avx(auRam0000000148982130,ZEXT416(*(uint *)(lVar12 + 0x100)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x10) = auVar26;
  auVar65 = ZEXT464(*(uint *)(lVar12 + 0x104));
  auVar26 = vinsertps_avx(auRam0000000148982130,ZEXT416(*(uint *)(lVar12 + 0x104)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x20) = auVar26;
  auVar66 = ZEXT464(*(uint *)(lVar12 + 0x108));
  auVar26 = vinsertps_avx(auRam0000000148982130,ZEXT416(*(uint *)(lVar12 + 0x108)),0x30);
  *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x30) = auVar26;
  *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_145487215;
  uVar9 = JumpTo_144d9df30_140015970();
  if ((cRam0000000148d33970 == '\x01') &&
     (auVar26 = vroundss_avx(ZEXT416((uint)((float)uVar9 * 0.016666668)),
                             ZEXT416((uint)((float)uVar9 * 0.016666668)),9),
     (ushort)((short)(int)auVar26._0_4_ - 7U) < 10)) {
    auVar22 = SUB6416(ZEXT464(0x43c80000),0);
    auVar26 = vminss_avx(auVar56._0_16_,auVar22);
    auVar24 = vminss_avx(auVar58._0_16_,auVar22);
    auVar30 = vminss_avx(auVar63._0_16_,auVar22);
    *(int *)((longlong)afStackX_10 + lVar11 + 0x4c) = auVar26._0_4_;
    *(int *)((longlong)afStackX_10 + lVar11 + 0x5c) = auVar24._0_4_;
    *(int *)((longlong)afStackX_10 + lVar11 + 0x6c) = auVar30._0_4_;
    auVar26 = vminss_avx(auVar64._0_16_,auVar22);
    auVar24 = vminss_avx(auVar65._0_16_,auVar22);
    auVar30 = vminss_avx(auVar66._0_16_,auVar22);
    *(int *)((longlong)afStackX_10 + lVar11 + 0x1c) = auVar26._0_4_;
    *(int *)((longlong)afStackX_10 + lVar11 + 0x2c) = auVar24._0_4_;
    *(int *)((longlong)afStackX_10 + lVar11 + 0x3c) = auVar30._0_4_;
  }
  *(undefined8 *)(&uStack00000000000000c8 + lVar11) = 0x400;
  LOCK();
  UNLOCK();
  uVar16 = uRam0000000148982280 + 1;
  if (uRam0000000148982280 < uRam0000000148982224) {
    fVar60 = 0.5;
    fVar57 = 0.5;
    fVar59 = 0.5;
    fVar61 = 0.5;
    auVar58 = ZEXT1664(CONCAT412(0x800000,CONCAT48(0x800000,0x80000000800000)));
    uVar17 = 0;
    auVar56 = ZEXT864(0);
    uVar18 = uRam0000000148982280;
    uRam0000000148982280 = uRam0000000148982280 + 1;
    do {
      lVar12 = (ulonglong)uVar18 * 0x50;
      bVar7 = *(byte *)(lRam0000000148982228 + 0x44 + lVar12);
      pauVar2 = (undefined1 (*) [16])(lRam0000000148982228 + lVar12);
      uVar9 = *(ushort *)(*(longlong *)(lRam0000000148982228 + 0x28 + lVar12) + 0x130);
      uVar19 = (ulonglong)((uint)bVar7 * 0x90);
      pauVar5 = (undefined1 (*) [16])
                ((longlong)afStackX_10 + (ulonglong)uVar9 * 0x10 + lVar11 + 0x40);
      if ((bVar7 == 0) && (*(char *)((longlong)register0x00000020 + lVar11 + -0x11) == '\0')) {
code_r0x000145487578:
        bVar7 = 0;
      }
      else {
        auVar26 = *pauVar2;
        auVar24 = pauVar2[1];
        auVar30 = vsubps_avx(auVar24,auVar26);
        fVar27 = auVar30._0_4_ * fVar57;
        fVar38 = auVar30._4_4_ * fVar59;
        fVar39 = auVar30._8_4_ * fVar60;
        fVar41 = auVar30._12_4_ * fVar61;
        auVar30._0_4_ = fVar27 * fVar27;
        auVar30._4_4_ = fVar38 * fVar38;
        auVar30._8_4_ = fVar39 * fVar39;
        auVar30._12_4_ = fVar41 * fVar41;
        auVar23 = auVar56._0_16_;
        auVar30 = vblendps_avx(auVar30,auVar23,8);
        auVar30 = vhaddps_avx(auVar30,auVar30);
        auVar22 = vhaddps_avx(auVar30,auVar30);
        auVar30 = vrsqrtps_avx(auVar22);
        fVar27 = auVar30._0_4_;
        fVar38 = auVar30._4_4_;
        fVar39 = auVar30._8_4_;
        fVar41 = auVar30._12_4_;
        auVar30 = vcmpps_avx(auVar58._0_16_,auVar22,2);
        auVar31._0_4_ =
             auVar30._0_4_ &
             (uint)(((-(fVar57 * fVar27 * fVar27 * auVar22._0_4_) + fVar57) * fVar27 + fVar27) *
                   auVar22._0_4_);
        auVar31._4_4_ =
             auVar30._4_4_ &
             (uint)(((-(fVar59 * fVar38 * fVar38 * auVar22._4_4_) + fVar59) * fVar38 + fVar38) *
                   auVar22._4_4_);
        auVar31._8_4_ =
             auVar30._8_4_ &
             (uint)(((-(fVar60 * fVar39 * fVar39 * auVar22._8_4_) + fVar60) * fVar39 + fVar39) *
                   auVar22._8_4_);
        auVar31._12_4_ =
             auVar30._12_4_ &
             (uint)(((-(fVar61 * fVar41 * fVar41 * auVar22._12_4_) + fVar61) * fVar41 + fVar41) *
                   auVar22._12_4_);
        fVar27 = auVar26._0_4_;
        fVar38 = auVar24._0_4_;
        auVar43._0_4_ = (fVar38 + fVar27) * fVar57;
        auVar43._4_4_ = (auVar24._4_4_ + auVar26._4_4_) * fVar59;
        auVar43._8_4_ = (auVar24._8_4_ + auVar26._8_4_) * fVar60;
        auVar43._12_4_ = (auVar24._12_4_ + auVar26._12_4_) * fVar61;
        auVar22 = vblendps_avx(auVar43,auVar31,8);
        auVar30 = *pauVar5;
        auVar31 = vsubps_avx(auVar30,auVar22);
        fVar39 = auVar22._0_4_ + auVar30._0_4_;
        fVar41 = auVar22._4_4_ + auVar30._4_4_;
        fVar40 = auVar22._8_4_ + auVar30._8_4_;
        fVar42 = auVar22._12_4_ + auVar30._12_4_;
        auVar44._0_4_ = auVar31._0_4_ * auVar31._0_4_;
        auVar44._4_4_ = auVar31._4_4_ * auVar31._4_4_;
        auVar44._8_4_ = auVar31._8_4_ * auVar31._8_4_;
        auVar44._12_4_ = auVar31._12_4_ * auVar31._12_4_;
        auVar22._0_4_ = fVar39 * fVar39;
        auVar22._4_4_ = fVar41 * fVar41;
        auVar22._8_4_ = fVar40 * fVar40;
        auVar22._12_4_ = fVar42 * fVar42;
        auVar30 = vblendps_avx(auVar44,auVar23,8);
        auVar22 = vshufps_avx(auVar22,auVar22,0xff);
        auVar30 = vhaddps_avx(auVar30,auVar30);
        auVar30 = vhaddps_avx(auVar30,auVar30);
        auVar30 = vcmpps_avx(auVar30,auVar22,6);
        if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') goto code_r0x000145487578;
        auVar30 = *(undefined1 (*) [16])(uVar19 + 0x148982000);
        auVar22 = *(undefined1 (*) [16])(uVar19 + 0x148982040);
        auVar31 = *(undefined1 (*) [16])(uVar19 + 0x148982010);
        auVar32._4_4_ = fVar27;
        auVar32._0_4_ = fVar27;
        auVar32._8_4_ = fVar27;
        auVar32._12_4_ = fVar27;
        auVar48._4_4_ = fVar38;
        auVar48._0_4_ = fVar38;
        auVar48._8_4_ = fVar38;
        auVar48._12_4_ = fVar38;
        auVar29 = vshufps_avx(auVar26,auVar26,0x55);
        auVar37 = vshufps_avx(auVar24,auVar24,0x55);
        auVar43 = *(undefined1 (*) [16])(uVar19 + 0x148982020);
        auVar46 = vshufps_avx(auVar26,auVar26,0xaa);
        auVar50 = vshufps_avx(auVar24,auVar24,0xaa);
        auVar44 = vcmpps_avx(auVar23,auVar30,1);
        *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11) = auVar22;
        auVar22 = vcmpps_avx(auVar23,auVar22,1);
        auVar28 = vcmpps_avx(auVar23,auVar31,1);
        auVar62 = vblendvps_avx(auVar48,auVar32,auVar44);
        auVar44 = vblendvps_avx(auVar48,auVar32,auVar22);
        *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + -0x10) = auVar28;
        auVar22 = *(undefined1 (*) [16])(uVar19 + 0x148982050);
        auVar28 = vcmpps_avx(auVar23,auVar43,1);
        *(undefined1 (*) [16])((longlong)afStackX_8 + lVar11 + -8) = auVar44;
        auVar28 = vblendvps_avx(auVar50,auVar46,auVar28);
        auVar44 = vcmpps_avx(auVar23,auVar22,1);
        auVar32 = vblendvps_avx(auVar37,auVar29,
                                *(undefined1 (*) [16])
                                 ((longlong)register0x00000020 + lVar11 + -0x10));
        auVar29 = vblendvps_avx(auVar37,auVar29,auVar44);
        auVar44 = *(undefined1 (*) [16])(uVar19 + 0x148982060);
        pfVar3 = (float *)((longlong)afStackX_8 + lVar11 + -8);
        auVar37 = vcmpps_avx(auVar23,auVar44,1);
        auVar54._0_4_ =
             auVar30._0_4_ * auVar62._0_4_ +
             auVar31._0_4_ * auVar32._0_4_ +
             auVar43._0_4_ * auVar28._0_4_ + *(float *)(uVar19 + 0x148982030);
        auVar54._4_4_ =
             auVar30._4_4_ * auVar62._4_4_ +
             auVar31._4_4_ * auVar32._4_4_ +
             auVar43._4_4_ * auVar28._4_4_ + *(float *)(uVar19 + 0x148982034);
        auVar54._8_4_ =
             auVar30._8_4_ * auVar62._8_4_ +
             auVar31._8_4_ * auVar32._8_4_ +
             auVar43._8_4_ * auVar28._8_4_ + *(float *)(uVar19 + 0x148982038);
        auVar54._12_4_ =
             auVar30._12_4_ * auVar62._12_4_ +
             auVar31._12_4_ * auVar32._12_4_ +
             auVar43._12_4_ * auVar28._12_4_ + *(float *)(uVar19 + 0x14898203c);
        auVar30 = vblendvps_avx(auVar50,auVar46,auVar37);
        auVar62._0_4_ =
             *pfVar3 * *(float *)((longlong)afStackX_10 + lVar11) +
             auVar22._0_4_ * auVar29._0_4_ +
             auVar44._0_4_ * auVar30._0_4_ + *(float *)(uVar19 + 0x148982070);
        auVar62._4_4_ =
             pfVar3[1] * *(float *)((longlong)afStackX_10 + lVar11 + 4) +
             auVar22._4_4_ * auVar29._4_4_ +
             auVar44._4_4_ * auVar30._4_4_ + *(float *)(uVar19 + 0x148982074);
        auVar62._8_4_ =
             pfVar3[2] * *(float *)((longlong)afStackX_10 + lVar11 + 8) +
             auVar22._8_4_ * auVar29._8_4_ +
             auVar44._8_4_ * auVar30._8_4_ + *(float *)(uVar19 + 0x148982078);
        auVar62._12_4_ =
             pfVar3[3] * *(float *)((longlong)afStackX_10 + lVar11 + 0xc) +
             auVar22._12_4_ * auVar29._12_4_ +
             auVar44._12_4_ * auVar30._12_4_ + *(float *)(uVar19 + 0x14898207c);
        auVar30 = vmaxps_avx(auVar54,auVar62);
        auVar30 = vcmpps_avx(auVar30,auVar23,6);
        if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
          *(undefined1 (*) [16])(&uStack00000000000000a0 + lVar11) = auVar24;
          *(undefined1 (*) [16])(&uStack00000000000000b0 + lVar11) = auVar26;
          *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_1454875aa;
          bVar7 = FUN_144dd42b0(&uStack00000000000000b0 + lVar11,&uStack00000000000000a0 + lVar11,
                                0x148982130);
          bVar7 = bVar7 ^ 1;
          uVar9 = *(ushort *)(*(longlong *)(pauVar2[2] + 8) + 0x130);
        }
        else {
          bVar7 = 0;
        }
        auVar58 = ZEXT1664(CONCAT412(0x800000,CONCAT48(0x800000,0x80000000800000)));
      }
      puVar4 = (undefined8 *)((longlong)afStackX_10 + (ulonglong)uVar9 * 0x10 + lVar11 + 0x10);
      uVar6 = puVar4[1];
      fVar27 = *(float *)((longlong)afStackX_10 + (ulonglong)uVar9 * 0x10 + lVar11 + 0x1c);
      *(undefined8 *)((longlong)register0x00000020 + lVar11 + -0x10) = *puVar4;
      *(undefined8 *)((longlong)register0x00000020 + lVar11 + -8) = uVar6;
      if (0.0 < fVar27) {
        auVar26 = *pauVar2;
        auVar24 = pauVar2[1];
        auVar30 = vsubps_avx(auVar24,auVar26);
        fVar27 = auVar30._0_4_ * fVar57;
        fVar38 = auVar30._4_4_ * fVar59;
        fVar39 = auVar30._8_4_ * fVar60;
        fVar41 = auVar30._12_4_ * fVar61;
        auVar23._0_4_ = (auVar24._0_4_ + auVar26._0_4_) * fVar57;
        auVar23._4_4_ = (auVar24._4_4_ + auVar26._4_4_) * fVar59;
        auVar23._8_4_ = (auVar24._8_4_ + auVar26._8_4_) * fVar60;
        auVar23._12_4_ = (auVar24._12_4_ + auVar26._12_4_) * fVar61;
        auVar28._0_4_ = fVar27 * fVar27;
        auVar28._4_4_ = fVar38 * fVar38;
        auVar28._8_4_ = fVar39 * fVar39;
        auVar28._12_4_ = fVar41 * fVar41;
        auVar26 = vblendps_avx(auVar28,auVar56._0_16_,8);
        auVar26 = vhaddps_avx(auVar26,auVar26);
        auVar24 = vhaddps_avx(auVar26,auVar26);
        auVar26 = vrsqrtps_avx(auVar24);
        fVar27 = auVar26._0_4_;
        fVar38 = auVar26._4_4_;
        fVar39 = auVar26._8_4_;
        fVar41 = auVar26._12_4_;
        auVar26 = vcmpps_avx(auVar58._0_16_,auVar24,2);
        auVar29._0_4_ =
             auVar26._0_4_ &
             (uint)(((-(fVar57 * fVar27 * fVar27 * auVar24._0_4_) + fVar57) * fVar27 + fVar27) *
                   auVar24._0_4_);
        auVar29._4_4_ =
             auVar26._4_4_ &
             (uint)(((-(fVar59 * fVar38 * fVar38 * auVar24._4_4_) + fVar59) * fVar38 + fVar38) *
                   auVar24._4_4_);
        auVar29._8_4_ =
             auVar26._8_4_ &
             (uint)(((-(fVar60 * fVar39 * fVar39 * auVar24._8_4_) + fVar60) * fVar39 + fVar39) *
                   auVar24._8_4_);
        auVar29._12_4_ =
             auVar26._12_4_ &
             (uint)(((-(fVar61 * fVar41 * fVar41 * auVar24._12_4_) + fVar61) * fVar41 + fVar41) *
                   auVar24._12_4_);
        auVar26 = *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + -0x10);
        auVar24 = vblendps_avx(auVar23,auVar29,8);
        auVar30 = vsubps_avx(auVar26,auVar24);
        fVar27 = auVar24._0_4_ + auVar26._0_4_;
        fVar38 = auVar24._4_4_ + auVar26._4_4_;
        fVar39 = auVar24._8_4_ + auVar26._8_4_;
        fVar41 = auVar24._12_4_ + auVar26._12_4_;
        auVar26._0_4_ = auVar30._0_4_ * auVar30._0_4_;
        auVar26._4_4_ = auVar30._4_4_ * auVar30._4_4_;
        auVar26._8_4_ = auVar30._8_4_ * auVar30._8_4_;
        auVar26._12_4_ = auVar30._12_4_ * auVar30._12_4_;
        auVar24._0_4_ = fVar27 * fVar27;
        auVar24._4_4_ = fVar38 * fVar38;
        auVar24._8_4_ = fVar39 * fVar39;
        auVar24._12_4_ = fVar41 * fVar41;
        auVar26 = vblendps_avx(auVar26,auVar56._0_16_,8);
        auVar24 = vshufps_avx(auVar24,auVar24,0xff);
        auVar26 = vhaddps_avx(auVar26,auVar26);
        auVar26 = vhaddps_avx(auVar26,auVar26);
        auVar26 = vcmpps_avx(auVar26,auVar24,6);
        bVar20 = (((SUB161(auVar26 >> 0x1f,0) & 1) == 0 && (SUB161(auVar26 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar26 >> 0x5f,0) & 1) == 0) && -1 < auVar26[0xf];
      }
      else {
        bVar20 = false;
      }
      if ((bVar7 | bVar20) == 1) {
        uVar16 = *(uint *)pauVar2[4];
        *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_1454875cd;
        lVar12 = AddressAt_C8_144ded1e0(0x14a024230);
        uVar13 = uVar16 & 0x3fffff;
        uVar15 = (ulonglong)uVar13;
        if (uVar13 == 0x3fffff) {
          uVar15 = 0xffffffff;
        }
        if ((*(ushort *)(*(longlong *)(lVar12 + 0x18) + uVar15 * 2) & 0x180) != 0x80) {
          if (uVar13 != 0x3fffff) {
            *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_145487610;
            FUN_144d9ed60(uRam000000014a024238,uVar16);
          }
          lVar12 = *(longlong *)pauVar2[2];
          if (*(short *)(lVar12 + 0x78) != 0) {
            uVar15 = 0;
            do {
              pauVar14 = (undefined1 (*) [16])(uVar15 * 0x20 + *(longlong *)(lVar12 + 0x70));
              auVar26 = auVar56._0_16_;
              if (bVar20 == false) {
                if (bVar7 != 0) {
                  auVar30 = *pauVar14;
                  auVar24 = pauVar14[1];
                  auVar22 = vsubps_avx(auVar24,auVar30);
                  fVar27 = auVar22._0_4_ * fVar57;
                  fVar38 = auVar22._4_4_ * fVar59;
                  fVar39 = auVar22._8_4_ * fVar60;
                  fVar41 = auVar22._12_4_ * fVar61;
                  auVar33._0_4_ = fVar27 * fVar27;
                  auVar33._4_4_ = fVar38 * fVar38;
                  auVar33._8_4_ = fVar39 * fVar39;
                  auVar33._12_4_ = fVar41 * fVar41;
                  auVar22 = vblendps_avx(auVar33,auVar26,8);
                  auVar22 = vhaddps_avx(auVar22,auVar22);
                  auVar43 = vhaddps_avx(auVar22,auVar22);
                  auVar22 = vrsqrtps_avx(auVar43);
                  fVar27 = auVar22._0_4_;
                  fVar38 = auVar22._4_4_;
                  fVar39 = auVar22._8_4_;
                  fVar41 = auVar22._12_4_;
                  fVar27 = ((-(fVar57 * fVar27 * fVar27 * auVar43._0_4_) + fVar57) * fVar27 + fVar27
                           ) * auVar43._0_4_;
                  fVar38 = ((-(fVar59 * fVar38 * fVar38 * auVar43._4_4_) + fVar59) * fVar38 + fVar38
                           ) * auVar43._4_4_;
                  fVar39 = ((-(fVar60 * fVar39 * fVar39 * auVar43._8_4_) + fVar60) * fVar39 + fVar39
                           ) * auVar43._8_4_;
                  fVar41 = ((-(fVar61 * fVar41 * fVar41 * auVar43._12_4_) + fVar61) * fVar41 +
                           fVar41) * auVar43._12_4_;
                  auVar46._0_4_ = (auVar30._0_4_ + auVar24._0_4_) * fVar57;
                  auVar46._4_4_ = (auVar30._4_4_ + auVar24._4_4_) * fVar59;
                  auVar46._8_4_ = (auVar30._8_4_ + auVar24._8_4_) * fVar60;
                  auVar46._12_4_ = (auVar30._12_4_ + auVar24._12_4_) * fVar61;
                  goto code_r0x0001454876a3;
                }
              }
              else {
                auVar30 = *pauVar14;
                auVar24 = pauVar14[1];
                auVar22 = *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + -0x10);
                auVar31 = vsubps_avx(auVar24,auVar30);
                fVar27 = auVar31._0_4_ * fVar57;
                fVar38 = auVar31._4_4_ * fVar59;
                fVar39 = auVar31._8_4_ * fVar60;
                fVar41 = auVar31._12_4_ * fVar61;
                auVar37._0_4_ = fVar27 * fVar27;
                auVar37._4_4_ = fVar38 * fVar38;
                auVar37._8_4_ = fVar39 * fVar39;
                auVar37._12_4_ = fVar41 * fVar41;
                auVar31 = vblendps_avx(auVar37,auVar26,8);
                auVar31 = vhaddps_avx(auVar31,auVar31);
                auVar43 = vhaddps_avx(auVar31,auVar31);
                auVar31 = vrsqrtps_avx(auVar43);
                fVar27 = auVar31._0_4_;
                fVar38 = auVar31._4_4_;
                fVar39 = auVar31._8_4_;
                fVar41 = auVar31._12_4_;
                fVar27 = ((-(fVar57 * fVar27 * fVar27 * auVar43._0_4_) + fVar57) * fVar27 + fVar27)
                         * auVar43._0_4_;
                fVar38 = ((-(fVar59 * fVar38 * fVar38 * auVar43._4_4_) + fVar59) * fVar38 + fVar38)
                         * auVar43._4_4_;
                fVar39 = ((-(fVar60 * fVar39 * fVar39 * auVar43._8_4_) + fVar60) * fVar39 + fVar39)
                         * auVar43._8_4_;
                fVar41 = ((-(fVar61 * fVar41 * fVar41 * auVar43._12_4_) + fVar61) * fVar41 + fVar41)
                         * auVar43._12_4_;
                auVar31 = vcmpps_avx(auVar58._0_16_,auVar43,2);
                auVar50._0_4_ = auVar31._0_4_ & (uint)fVar27;
                auVar50._4_4_ = auVar31._4_4_ & (uint)fVar38;
                auVar50._8_4_ = auVar31._8_4_ & (uint)fVar39;
                auVar50._12_4_ = auVar31._12_4_ & (uint)fVar41;
                auVar46._0_4_ = (auVar30._0_4_ + auVar24._0_4_) * fVar57;
                auVar46._4_4_ = (auVar30._4_4_ + auVar24._4_4_) * fVar59;
                auVar46._8_4_ = (auVar30._8_4_ + auVar24._8_4_) * fVar60;
                auVar46._12_4_ = (auVar30._12_4_ + auVar24._12_4_) * fVar61;
                auVar31 = vblendps_avx(auVar46,auVar50,8);
                auVar44 = vsubps_avx(auVar22,auVar31);
                fVar40 = auVar22._0_4_ + auVar31._0_4_;
                fVar42 = auVar22._4_4_ + auVar31._4_4_;
                fVar52 = auVar22._8_4_ + auVar31._8_4_;
                fVar53 = auVar22._12_4_ + auVar31._12_4_;
                auVar55._0_4_ = auVar44._0_4_ * auVar44._0_4_;
                auVar55._4_4_ = auVar44._4_4_ * auVar44._4_4_;
                auVar55._8_4_ = auVar44._8_4_ * auVar44._8_4_;
                auVar55._12_4_ = auVar44._12_4_ * auVar44._12_4_;
                auVar51._0_4_ = fVar40 * fVar40;
                auVar51._4_4_ = fVar42 * fVar42;
                auVar51._8_4_ = fVar52 * fVar52;
                auVar51._12_4_ = fVar53 * fVar53;
                auVar22 = vblendps_avx(auVar55,auVar26,8);
                auVar31 = vshufps_avx(auVar51,auVar51,0xff);
                auVar22 = vhaddps_avx(auVar22,auVar22);
                auVar22 = vhaddps_avx(auVar22,auVar22);
                auVar22 = vcmpps_avx(auVar22,auVar31,6);
                iVar10 = vmovmskps_avx(auVar22);
                if ((bVar7 & iVar10 != 0) == 0) {
                  if ((char)iVar10 != '\0') goto code_r0x000145487630;
code_r0x0001454878c2:
                  uVar16 = (int)uVar17 + 1;
                  *(uint *)(&uStack00000000000000d0 + uVar17 * 4 + lVar11) =
                       (int)uVar15 << 0x10 | uVar18 & 0xffff;
                  uVar17 = (ulonglong)uVar16;
                  if (uVar16 == 0x400) {
                    uVar16 = uRam0000000148982244;
                    do {
                      uVar17 = 0;
                      if (uRam0000000148982240 < uVar16 + 0x400) goto code_r0x0001454877c9;
                      LOCK();
                      bVar21 = uVar16 == uRam0000000148982244;
                      if (bVar21) {
                        uRam0000000148982244 = uVar16 + 0x400;
                      }
                      else {
                        uVar16 = uRam0000000148982244;
                      }
                      UNLOCK();
                    } while (!bVar21);
                    *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_145487922;
                    Import_memcpy_145f40560
                              ((ulonglong)uVar16 * 4 + lRam0000000148982248,
                               &uStack00000000000000d0 + lVar11,0x1000);
code_r0x0001454877c9:
                    auVar56 = ZEXT864(0);
                    auVar58 = ZEXT1664(CONCAT412(0x800000,CONCAT48(0x800000,0x80000000800000)));
                  }
                }
                else {
code_r0x0001454876a3:
                  auVar22 = vcmpps_avx(auVar58._0_16_,auVar43,2);
                  auVar34._0_4_ = auVar22._0_4_ & (uint)fVar27;
                  auVar34._4_4_ = auVar22._4_4_ & (uint)fVar38;
                  auVar34._8_4_ = auVar22._8_4_ & (uint)fVar39;
                  auVar34._12_4_ = auVar22._12_4_ & (uint)fVar41;
                  auVar22 = *pauVar5;
                  auVar31 = vblendps_avx(auVar46,auVar34,8);
                  auVar43 = vsubps_avx(auVar22,auVar31);
                  fVar27 = auVar31._0_4_ + auVar22._0_4_;
                  fVar38 = auVar31._4_4_ + auVar22._4_4_;
                  fVar39 = auVar31._8_4_ + auVar22._8_4_;
                  fVar41 = auVar31._12_4_ + auVar22._12_4_;
                  auVar45._0_4_ = auVar43._0_4_ * auVar43._0_4_;
                  auVar45._4_4_ = auVar43._4_4_ * auVar43._4_4_;
                  auVar45._8_4_ = auVar43._8_4_ * auVar43._8_4_;
                  auVar45._12_4_ = auVar43._12_4_ * auVar43._12_4_;
                  auVar35._0_4_ = fVar27 * fVar27;
                  auVar35._4_4_ = fVar38 * fVar38;
                  auVar35._8_4_ = fVar39 * fVar39;
                  auVar35._12_4_ = fVar41 * fVar41;
                  auVar22 = vblendps_avx(auVar45,auVar26,8);
                  auVar31 = vshufps_avx(auVar35,auVar35,0xff);
                  auVar22 = vhaddps_avx(auVar22,auVar22);
                  auVar22 = vhaddps_avx(auVar22,auVar22);
                  auVar22 = vcmpps_avx(auVar22,auVar31,6);
                  if ((((SUB161(auVar22 >> 0x1f,0) & 1) == 0 && (SUB161(auVar22 >> 0x3f,0) & 1) == 0
                       ) && (SUB161(auVar22 >> 0x5f,0) & 1) == 0) && -1 < auVar22[0xf]) {
                    auVar22 = *(undefined1 (*) [16])(uVar19 + 0x148982000);
                    auVar31 = *(undefined1 (*) [16])(uVar19 + 0x148982040);
                    uVar25 = auVar30._0_4_;
                    auVar36._4_4_ = uVar25;
                    auVar36._0_4_ = uVar25;
                    auVar36._8_4_ = uVar25;
                    auVar36._12_4_ = uVar25;
                    uVar25 = auVar24._0_4_;
                    auVar49._4_4_ = uVar25;
                    auVar49._0_4_ = uVar25;
                    auVar49._8_4_ = uVar25;
                    auVar49._12_4_ = uVar25;
                    auVar43 = *(undefined1 (*) [16])(uVar19 + 0x148982010);
                    auVar32 = vshufps_avx(auVar30,auVar30,0x55);
                    auVar29 = vshufps_avx(auVar24,auVar24,0x55);
                    auVar44 = *(undefined1 (*) [16])(uVar19 + 0x148982020);
                    auVar37 = vshufps_avx(auVar30,auVar30,0xaa);
                    auVar46 = vshufps_avx(auVar24,auVar24,0xaa);
                    auVar23 = vcmpps_avx(auVar26,auVar22,1);
                    *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11) = auVar22;
                    auVar50 = ZEXT816(0);
                    auVar26 = vcmpps_avx(auVar26,auVar43,1);
                    auVar22 = vcmpps_avx(auVar50,auVar31,1);
                    auVar23 = vblendvps_avx(auVar49,auVar36,auVar23);
                    auVar62 = vblendvps_avx(auVar29,auVar32,auVar26);
                    auVar28 = vcmpps_avx(auVar50,auVar44,1);
                    auVar22 = vblendvps_avx(auVar49,auVar36,auVar22);
                    auVar26 = *(undefined1 (*) [16])(uVar19 + 0x148982050);
                    auVar28 = vblendvps_avx(auVar46,auVar37,auVar28);
                    fVar57 = *(float *)(uVar19 + 0x148982030);
                    fVar59 = *(float *)(uVar19 + 0x148982034);
                    fVar60 = *(float *)(uVar19 + 0x148982038);
                    fVar61 = *(float *)(uVar19 + 0x14898203c);
                    *(undefined1 (*) [16])((longlong)afStackX_8 + lVar11 + -8) = auVar22;
                    auVar22 = vcmpps_avx(auVar50,auVar26,1);
                    auVar32 = vblendvps_avx(auVar29,auVar32,auVar22);
                    auVar22 = *(undefined1 (*) [16])(uVar19 + 0x148982060);
                    auVar67._0_4_ =
                         auVar23._0_4_ * *(float *)((longlong)afStackX_10 + lVar11) +
                         auVar43._0_4_ * auVar62._0_4_ + auVar44._0_4_ * auVar28._0_4_ + fVar57;
                    auVar67._4_4_ =
                         auVar23._4_4_ * *(float *)((longlong)afStackX_10 + lVar11 + 4) +
                         auVar43._4_4_ * auVar62._4_4_ + auVar44._4_4_ * auVar28._4_4_ + fVar59;
                    auVar67._8_4_ =
                         auVar23._8_4_ * *(float *)((longlong)afStackX_10 + lVar11 + 8) +
                         auVar43._8_4_ * auVar62._8_4_ + auVar44._8_4_ * auVar28._8_4_ + fVar60;
                    auVar67._12_4_ =
                         auVar23._12_4_ * *(float *)((longlong)afStackX_10 + lVar11 + 0xc) +
                         auVar43._12_4_ * auVar62._12_4_ + auVar44._12_4_ * auVar28._12_4_ + fVar61;
                    auVar43 = vcmpps_avx(auVar50,auVar22,1);
                    auVar43 = vblendvps_avx(auVar46,auVar37,auVar43);
                    auVar47._0_4_ =
                         auVar31._0_4_ * *(float *)((longlong)afStackX_8 + lVar11 + -8) +
                         auVar26._0_4_ * auVar32._0_4_ +
                         auVar22._0_4_ * auVar43._0_4_ + *(float *)(uVar19 + 0x148982070);
                    auVar47._4_4_ =
                         auVar31._4_4_ * *(float *)((longlong)afStackX_8 + lVar11 + -4) +
                         auVar26._4_4_ * auVar32._4_4_ +
                         auVar22._4_4_ * auVar43._4_4_ + *(float *)(uVar19 + 0x148982074);
                    auVar47._8_4_ =
                         auVar31._8_4_ * *(float *)((longlong)afStackX_8 + lVar11) +
                         auVar26._8_4_ * auVar32._8_4_ +
                         auVar22._8_4_ * auVar43._8_4_ + *(float *)(uVar19 + 0x148982078);
                    auVar47._12_4_ =
                         auVar31._12_4_ * *(float *)((longlong)afStackX_8 + lVar11 + 4) +
                         auVar26._12_4_ * auVar32._12_4_ +
                         auVar22._12_4_ * auVar43._12_4_ + *(float *)(uVar19 + 0x14898207c);
                    auVar26 = vmaxps_avx(auVar67,auVar47);
                    auVar56 = ZEXT864(0);
                    auVar26 = vcmpps_avx(auVar26,ZEXT816(0),6);
                    if ((((SUB161(auVar26 >> 0x1f,0) & 1) != 0 ||
                         (SUB161(auVar26 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar26 >> 0x5f,0) & 1) != 0) || auVar26[0xf] < '\0') {
                      fVar60 = 0.5;
                      fVar57 = 0.5;
                      fVar59 = 0.5;
                      fVar61 = 0.5;
                      goto code_r0x0001454877c9;
                    }
                    *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x70) = auVar24;
                    *(undefined1 (*) [16])((longlong)afStackX_10 + lVar11 + 0x80) = auVar30;
                    *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_1454878a8;
                    cVar8 = FUN_144dd42b0((longlong)afStackX_10 + lVar11 + 0x80,
                                          (longlong)afStackX_10 + lVar11 + 0x70,0x148982130);
                    fVar60 = 0.5;
                    fVar57 = 0.5;
                    fVar59 = 0.5;
                    fVar61 = 0.5;
                    auVar58 = ZEXT1664(CONCAT412(0x800000,CONCAT48(0x800000,0x80000000800000)));
                    if (cVar8 == '\0') goto code_r0x0001454878c2;
                  }
                }
              }
code_r0x000145487630:
              lVar12 = *(longlong *)pauVar2[2];
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(lVar12 + 0x78));
          }
        }
      }
      LOCK();
      uVar16 = uRam0000000148982280 + 1;
      UNLOCK();
      bVar20 = uRam0000000148982280 < uRam0000000148982224;
      uVar18 = uRam0000000148982280;
      uRam0000000148982280 = uVar16;
    } while (bVar20);
    iVar10 = (int)uVar17;
    *(int *)(&uStack00000000000000cc + lVar11) = iVar10;
    if (iVar10 != 0) {
      uVar18 = uRam0000000148982244;
      do {
        if (uRam0000000148982240 < uVar18 + iVar10) goto FUN_144da28d0;
        LOCK();
        bVar20 = uVar18 == uRam0000000148982244;
        if (bVar20) {
          uRam0000000148982244 = uVar18 + iVar10;
        }
        else {
          uVar18 = uRam0000000148982244;
        }
        UNLOCK();
      } while (!bVar20);
      *(undefined **)((longlong)&uStack_48 + lVar11) = &UNK_1454879f0;
      Import_memcpy_145f40560
                ((ulonglong)uVar18 * 4 + lRam0000000148982248,&uStack00000000000000d0 + lVar11,
                 uVar17 << 2);
      uVar16 = uRam0000000148982280;
    }
  }
FUN_144da28d0:
  uRam0000000148982280 = uVar16;
  puVar1 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8);
  *puVar1 = *puVar1 & 0xffff7fff;
  return;
}

