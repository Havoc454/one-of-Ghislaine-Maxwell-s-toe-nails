/* 143d76930 | Ghidra decompilation */

void thunk_FUN_141cd7bf0(void)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  int iVar29;
  byte bVar30;
  undefined1 uVar31;
  int iVar32;
  bool bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar50 [16];
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar51 [64];
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  undefined1 in_ZMM8 [64];
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined1 auVar54 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [64];
  undefined1 in_ZMM10 [64];
  float fVar58;
  undefined8 unaff_XMM11_Qa;
  undefined8 unaff_XMM11_Qb;
  undefined8 unaff_XMM12_Qa;
  undefined8 unaff_XMM12_Qb;
  undefined1 auVar59 [64];
  undefined4 uVar60;
  undefined8 unaff_XMM13_Qa;
  undefined8 unaff_XMM13_Qb;
  float fVar61;
  float fVar62;
  undefined8 unaff_XMM14_Qa;
  float fVar63;
  float fVar64;
  undefined8 unaff_XMM14_Qb;
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  undefined1 auVar65 [64];
  int aiStackX_8 [8];
  undefined1 uStack00000000000000b0;
  undefined1 uStack00000000000000b8;
  undefined1 uStack00000000000000c0;
  undefined1 uStack00000000000000d0;
  undefined1 uStack00000000000000e0;
  undefined1 uStack00000000000000f0;
  undefined1 uStack0000000000000100;
  undefined1 uStack0000000000000110;
  undefined1 uStack0000000000000120;
  undefined1 uStack0000000000000210;
  undefined8 uStack_48;
  
  uStack_48 = &UNK_141cd7c06;
  lVar11 = FUN_145647140();
  lVar11 = -lVar11;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14910) = unaff_XMM15_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14918) = unaff_XMM15_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14900) = unaff_XMM14_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14908) = unaff_XMM14_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148f0) = unaff_XMM13_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148f8) = unaff_XMM13_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148e0) = unaff_XMM12_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148e8) = unaff_XMM12_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148d0) = unaff_XMM11_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148d8) = unaff_XMM11_Qb;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + 0x148c0) = in_ZMM10._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148b0) = unaff_XMM9_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x148b8) = unaff_XMM9_Qb;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar11 + 0x148a0) = in_ZMM8._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14890) = unaff_XMM7_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14898) = unaff_XMM7_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14880) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x14888) = unaff_XMM6_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x10878) = 0x200;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0xc870) = 0x200;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x8868) = 0x200;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x4860) = 0x200;
  *(undefined8 *)((longlong)register0x00000020 + lVar11 + 0x858) = 0x200;
  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd7c95;
  FUN_145551a40();
  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd7cbe;
  Import_memcpy_145f40560(&uStack0000000000000120 + lVar11);
  fVar58 = 0.0;
  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd7cd3;
  FUN_144fa0510(&uStack0000000000000120 + lVar11,0,0);
  lVar14 = lRam0000000148982248;
  uVar17 = uRam0000000148982244;
  auVar59 = ZEXT1664(*(undefined1 (*) [16])(&uStack0000000000000210 + lVar11));
  *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x88) = (ulonglong)uRam0000000148982278;
  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd7cfb;
  uVar12 = FUN_144f2b4a0();
  *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x80) = uVar12;
  if (uVar17 == 0) {
    iVar9 = 0;
    iVar32 = 0;
    iVar15 = 0;
    iVar18 = 0;
    iVar29 = 0;
    iVar19 = 0;
    iVar25 = 0;
    iVar23 = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 4) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x14) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0xc) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 8) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x18) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x10) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + -4) = 0;
  }
  else {
    auVar51 = ZEXT464(uRam000000014ab490ec);
    fVar63 = 0.5;
    fVar61 = 0.5;
    fVar62 = 0.5;
    fVar64 = 0.5;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x3c) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x48) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x20) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x1c) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x40) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x24) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x44) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x38) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 4) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x14) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0xc) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 8) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x18) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x10) = 0;
    *(undefined4 *)((longlong)aiStackX_8 + lVar11 + -4) = 0;
    uVar16 = 0;
    uVar21 = 0;
    *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x68) = 0;
    uVar22 = 0;
    *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x28) = 0;
    *(longlong *)((longlong)aiStackX_8 + lVar11 + 0x78) = lVar14;
    *(uint *)((longlong)aiStackX_8 + lVar11 + 0x70) = uVar17;
    uVar60 = uRam000000014ab490e8;
    do {
      iVar9 = (int)*(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x88);
      LOCK();
      uVar20 = uRam0000000148982270 + iVar9;
      UNLOCK();
      uVar10 = iVar9 + uRam0000000148982270;
      if (uVar17 <= uVar10) {
        uVar10 = uVar17;
      }
      uVar27 = uRam0000000148982270;
      if (uRam0000000148982270 < uVar10) {
        uVar28 = (ulonglong)uRam0000000148982270;
        *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0xa0) = (ulonglong)uRam0000000148982270;
        *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x90) = (ulonglong)uVar10;
        uRam0000000148982270 = uVar20;
        do {
          *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x58) = uVar16;
          uVar4 = *(ushort *)(lVar14 + uVar28 * 4);
          *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x50) = uVar21;
          *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x60) = uVar22;
          lVar13 = *(longlong *)((longlong)aiStackX_8 + lVar11 + 0x80);
          uVar16 = (ulonglong)((uint)uVar4 * 0x50);
          plVar6 = *(longlong **)(lRam0000000148982228 + 0x28 + uVar16);
          pauVar1 = (undefined1 (*) [16])(lRam0000000148982228 + uVar16);
          fVar43 = *(float *)(lVar13 + 0x100 + (ulonglong)*(ushort *)(plVar6 + 0x26) * 4);
          *(ulonglong *)(&uStack00000000000000b0 + lVar11) = (ulonglong)*(ushort *)(plVar6 + 0x26);
          auVar40 = vinsertps_avx(auVar59._0_16_,ZEXT416((uint)fVar43),0x30);
          auVar65 = ZEXT1664(auVar40);
          if (fVar43 <= fVar58) {
            *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x4c) = 0;
          }
          else {
            auVar35 = *pauVar1;
            auVar44 = pauVar1[1];
            auVar52._8_4_ = 0x800000;
            auVar52._0_8_ = 0x80000000800000;
            auVar52._12_4_ = 0x800000;
            auVar34 = vsubps_avx(auVar44,auVar35);
            fVar43 = fVar61 * auVar34._0_4_;
            fVar47 = fVar62 * auVar34._4_4_;
            fVar48 = fVar63 * auVar34._8_4_;
            fVar49 = fVar64 * auVar34._12_4_;
            auVar34._0_4_ = fVar61 * (auVar44._0_4_ + auVar35._0_4_);
            auVar34._4_4_ = fVar62 * (auVar44._4_4_ + auVar35._4_4_);
            auVar34._8_4_ = fVar63 * (auVar44._8_4_ + auVar35._8_4_);
            auVar34._12_4_ = fVar64 * (auVar44._12_4_ + auVar35._12_4_);
            auVar44._0_4_ = fVar43 * fVar43;
            auVar44._4_4_ = fVar47 * fVar47;
            auVar44._8_4_ = fVar48 * fVar48;
            auVar44._12_4_ = fVar49 * fVar49;
            auVar35 = vblendps_avx(auVar44,ZEXT816(0),8);
            auVar35 = vhaddps_avx(auVar35,auVar35);
            auVar44 = vhaddps_avx(auVar35,auVar35);
            auVar35 = vrsqrtps_avx(auVar44);
            fVar43 = auVar35._0_4_;
            fVar47 = auVar35._4_4_;
            fVar48 = auVar35._8_4_;
            fVar49 = auVar35._12_4_;
            auVar35 = vcmpps_avx(auVar52,auVar44,2);
            auVar45._0_4_ =
                 auVar35._0_4_ &
                 (uint)(((-(fVar61 * fVar43 * fVar43 * auVar44._0_4_) + fVar61) * fVar43 + fVar43) *
                       auVar44._0_4_);
            auVar45._4_4_ =
                 auVar35._4_4_ &
                 (uint)(((-(fVar62 * fVar47 * fVar47 * auVar44._4_4_) + fVar62) * fVar47 + fVar47) *
                       auVar44._4_4_);
            auVar45._8_4_ =
                 auVar35._8_4_ &
                 (uint)(((-(fVar63 * fVar48 * fVar48 * auVar44._8_4_) + fVar63) * fVar48 + fVar48) *
                       auVar44._8_4_);
            auVar45._12_4_ =
                 auVar35._12_4_ &
                 (uint)(((-(fVar64 * fVar49 * fVar49 * auVar44._12_4_) + fVar64) * fVar49 + fVar49)
                       * auVar44._12_4_);
            auVar35 = vblendps_avx(auVar34,auVar45,8);
            auVar44 = vsubps_avx(auVar40,auVar35);
            fVar43 = auVar40._0_4_ + auVar35._0_4_;
            fVar47 = auVar40._4_4_ + auVar35._4_4_;
            fVar48 = auVar40._8_4_ + auVar35._8_4_;
            fVar49 = auVar40._12_4_ + auVar35._12_4_;
            auVar40._0_4_ = auVar44._0_4_ * auVar44._0_4_;
            auVar40._4_4_ = auVar44._4_4_ * auVar44._4_4_;
            auVar40._8_4_ = auVar44._8_4_ * auVar44._8_4_;
            auVar40._12_4_ = auVar44._12_4_ * auVar44._12_4_;
            auVar35._0_4_ = fVar43 * fVar43;
            auVar35._4_4_ = fVar47 * fVar47;
            auVar35._8_4_ = fVar48 * fVar48;
            auVar35._12_4_ = fVar49 * fVar49;
            auVar40 = vblendps_avx(auVar40,ZEXT816(0),8);
            auVar35 = vshufps_avx(auVar35,auVar35,0xff);
            auVar40 = vhaddps_avx(auVar40,auVar40);
            auVar40 = vhaddps_avx(auVar40,auVar40);
            auVar40 = vcmpps_avx(auVar40,auVar35,6);
            *(int *)((longlong)aiStackX_8 + lVar11 + 0x4c) =
                 (int)CONCAT71((int7)((ulonglong)lVar13 >> 8),
                               (((SUB161(auVar40 >> 0x1f,0) & 1) == 0 &&
                                (SUB161(auVar40 >> 0x3f,0) & 1) == 0) &&
                               (SUB161(auVar40 >> 0x5f,0) & 1) == 0) && -1 < auVar40[0xf]);
          }
          uVar4 = *(ushort *)(lVar14 + 2 + uVar28 * 4);
          lVar14 = plVar6[0x1a];
          *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x98) = uVar28;
          lVar13 = (ulonglong)uVar4 * 0x10;
          uVar4 = *(ushort *)(lVar14 + 8 + lVar13);
          if (uVar4 != 0) {
            puVar24 = *(ushort **)(lVar14 + lVar13);
            uVar12 = *(undefined8 *)(lRam0000000148982228 + 0x30 + uVar16);
            uVar31 = *(undefined1 *)(lRam0000000148982228 + 0x44 + uVar16);
            *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10) =
                 *(undefined8 *)(lRam0000000148982228 + 0x20 + uVar16);
            *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30) = uVar12;
            *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x11) = uVar31;
            *(ushort **)(&uStack00000000000000b8 + lVar11) = puVar24 + uVar4;
            do {
              uVar4 = *puVar24;
              uVar16 = (ulonglong)uVar4;
              lVar14 = plVar6[0x14];
              uVar5 = *(undefined4 *)(plVar6[6] + uVar16 * 4);
              *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd7f9e;
              auVar53._0_8_ = FUN_14004bd60(uVar5);
              auVar53._8_56_ = extraout_var;
              if (((float)auVar53._0_8_ != fVar58) || (NAN((float)auVar53._0_8_) || NAN(fVar58))) {
                lVar13 = *(longlong *)(*(longlong *)(pauVar1[3] + 8) + 8);
                bVar8 = *(byte *)(lVar13 + 1 + uVar16 * 2);
                if ((bVar8 & 3) == 2) {
                  bVar30 = *(byte *)(lVar13 + uVar16 * 2);
                  auVar53 = ZEXT1664(auVar53._0_16_);
                  if (((bVar8 & 8) == 0) && (bVar30 != 0xff)) {
                    bVar30 = 0xff;
                    *(undefined1 *)(lVar13 + uVar16 * 2) = 0xff;
                  }
                  *(byte *)(lVar13 + 1 + uVar16 * 2) = bVar8 & 0xf6;
                  if ((bVar30 != 0) && ((bVar8 & 4) != 0)) {
                    auVar36._8_8_ = 0;
                    auVar36._0_8_ = *(ulonglong *)(*plVar6 + 4 + uVar16 * 0xc);
                    fVar43 = *(float *)(*(longlong *)
                                         (*(longlong *)((longlong)aiStackX_8 + lVar11 + -0x10) +
                                         0x10) + uVar16 * 4);
                    auVar46._4_4_ = fVar43;
                    auVar46._0_4_ = fVar43;
                    auVar46._8_4_ = fVar43;
                    auVar46._12_4_ = fVar43;
                    auVar40 = vmovlhps_avx(ZEXT416(*(uint *)(*plVar6 + uVar16 * 0xc)),auVar36);
                    auVar40 = vshufps_avx(auVar40,auVar36,0xd8);
                    auVar40 = vblendps_avx(auVar40,auVar46,8);
                    auVar35 = vsubps_avx(auVar40,auVar46);
                    auVar54 = ZEXT1664(auVar35);
                    auVar55._0_4_ = fVar43 + auVar40._0_4_;
                    auVar55._4_4_ = fVar43 + auVar40._4_4_;
                    auVar55._8_4_ = fVar43 + auVar40._8_4_;
                    auVar55._12_4_ = fVar43 + auVar40._12_4_;
                    auVar57 = ZEXT1664(auVar55);
                    if (*(char *)((longlong)aiStackX_8 + lVar11 + 0x4c) == '\0') {
                      bVar33 = false;
                    }
                    else {
                      auVar40 = vsubps_avx(auVar55,auVar35);
                      auVar50._8_4_ = 0x800000;
                      auVar50._0_8_ = 0x80000000800000;
                      auVar50._12_4_ = 0x800000;
                      fVar43 = fVar61 * auVar40._0_4_;
                      fVar47 = fVar62 * auVar40._4_4_;
                      fVar48 = fVar63 * auVar40._8_4_;
                      fVar49 = fVar64 * auVar40._12_4_;
                      auVar37._0_4_ = fVar43 * fVar43;
                      auVar37._4_4_ = fVar47 * fVar47;
                      auVar37._8_4_ = fVar48 * fVar48;
                      auVar37._12_4_ = fVar49 * fVar49;
                      auVar40 = vblendps_avx(auVar37,ZEXT816(0),8);
                      auVar40 = vhaddps_avx(auVar40,auVar40);
                      auVar44 = vhaddps_avx(auVar40,auVar40);
                      auVar40 = vrsqrtps_avx(auVar44);
                      fVar43 = auVar40._0_4_;
                      fVar47 = auVar40._4_4_;
                      fVar48 = auVar40._8_4_;
                      fVar49 = auVar40._12_4_;
                      auVar40 = vcmpps_avx(auVar50,auVar44,2);
                      auVar38._0_4_ =
                           auVar40._0_4_ &
                           (uint)(((-(fVar61 * fVar43 * fVar43 * auVar44._0_4_) + fVar61) * fVar43 +
                                  fVar43) * auVar44._0_4_);
                      auVar38._4_4_ =
                           auVar40._4_4_ &
                           (uint)(((-(fVar62 * fVar47 * fVar47 * auVar44._4_4_) + fVar62) * fVar47 +
                                  fVar47) * auVar44._4_4_);
                      auVar38._8_4_ =
                           auVar40._8_4_ &
                           (uint)(((-(fVar63 * fVar48 * fVar48 * auVar44._8_4_) + fVar63) * fVar48 +
                                  fVar48) * auVar44._8_4_);
                      auVar38._12_4_ =
                           auVar40._12_4_ &
                           (uint)(((-(fVar64 * fVar49 * fVar49 * auVar44._12_4_) + fVar64) * fVar49
                                  + fVar49) * auVar44._12_4_);
                      auVar41._0_4_ = fVar61 * (auVar55._0_4_ + auVar35._0_4_);
                      auVar41._4_4_ = fVar62 * (auVar55._4_4_ + auVar35._4_4_);
                      auVar41._8_4_ = fVar63 * (auVar55._8_4_ + auVar35._8_4_);
                      auVar41._12_4_ = fVar64 * (auVar55._12_4_ + auVar35._12_4_);
                      auVar40 = vblendps_avx(auVar41,auVar38,8);
                      auVar44 = vsubps_avx(auVar65._0_16_,auVar40);
                      fVar43 = auVar65._0_4_ + auVar40._0_4_;
                      fVar47 = auVar65._4_4_ + auVar40._4_4_;
                      fVar48 = auVar65._8_4_ + auVar40._8_4_;
                      fVar49 = auVar65._12_4_ + auVar40._12_4_;
                      auVar42._0_4_ = auVar44._0_4_ * auVar44._0_4_;
                      auVar42._4_4_ = auVar44._4_4_ * auVar44._4_4_;
                      auVar42._8_4_ = auVar44._8_4_ * auVar44._8_4_;
                      auVar42._12_4_ = auVar44._12_4_ * auVar44._12_4_;
                      auVar39._0_4_ = fVar43 * fVar43;
                      auVar39._4_4_ = fVar47 * fVar47;
                      auVar39._8_4_ = fVar48 * fVar48;
                      auVar39._12_4_ = fVar49 * fVar49;
                      auVar40 = vblendps_avx(auVar42,ZEXT816(0),8);
                      auVar44 = vshufps_avx(auVar39,auVar39,0xff);
                      auVar40 = vhaddps_avx(auVar40,auVar40);
                      auVar40 = vhaddps_avx(auVar40,auVar40);
                      auVar40 = vcmpps_avx(auVar40,auVar44,6);
                      bVar33 = (((SUB161(auVar40 >> 0x1f,0) & 1) == 0 &&
                                (SUB161(auVar40 >> 0x3f,0) & 1) == 0) &&
                               (SUB161(auVar40 >> 0x5f,0) & 1) == 0) && -1 < auVar40[0xf];
                    }
                    *(undefined1 (*) [16])(&uStack0000000000000100 + lVar11) = auVar55;
                    *(undefined1 (*) [16])(&uStack0000000000000110 + lVar11) = auVar35;
                    *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd8068;
                    cVar7 = FUN_144e3c0e0(&uStack0000000000000110 + lVar11,
                                          &uStack0000000000000100 + lVar11);
                    if ((bVar33 != false) || (cVar7 == '\0')) {
                      *(undefined1 (*) [16])(&uStack00000000000000e0 + lVar11) = auVar59._0_16_;
                      auVar56._0_4_ = fVar61 * (auVar57._0_4_ + auVar54._0_4_);
                      auVar56._4_4_ = fVar62 * (auVar57._4_4_ + auVar54._4_4_);
                      auVar56._8_4_ = fVar63 * (auVar57._8_4_ + auVar54._8_4_);
                      auVar56._12_4_ = fVar64 * (auVar57._12_4_ + auVar54._12_4_);
                      auVar57 = ZEXT1664(auVar56);
                      *(undefined1 (*) [16])(&uStack00000000000000f0 + lVar11) = auVar56;
                      *(undefined4 *)((longlong)aiStackX_8 + lVar11 + -0x28) = uVar60;
                      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd80b2;
                      auVar54._0_8_ =
                           FUN_144ed45a0(&uStack00000000000000f0 + lVar11,
                                         &uStack00000000000000e0 + lVar11,auVar51._0_8_);
                      auVar54._8_56_ = extraout_var_00;
                      if (((float)auVar54._0_8_ != fVar58) ||
                         (NAN((float)auVar54._0_8_) || NAN(fVar58))) {
                        *(undefined1 (*) [16])(&uStack00000000000000c0 + lVar11) = auVar59._0_16_;
                        *(undefined1 (*) [16])(&uStack00000000000000d0 + lVar11) = auVar57._0_16_;
                        auVar54 = ZEXT1664(auVar54._0_16_);
                        uVar12 = *(undefined8 *)(&uStack00000000000000b0 + lVar11);
                        *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd80f2;
                        auVar57._0_8_ =
                             FUN_14554d830(&uStack00000000000000d0 + lVar11,
                                           &uStack00000000000000c0 + lVar11,uVar12);
                        auVar57._8_56_ = extraout_var_01;
                        if (((float)auVar57._0_8_ != fVar58) ||
                           (NAN((float)auVar57._0_8_) || NAN(fVar58))) {
                          auVar57 = ZEXT1664(auVar57._0_16_);
                          *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd811a;
                          fVar43 = (float)FUN_144d9d770((float)bVar30 * 0.003921569,1);
                          *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd8147;
                          FUN_14004be40((longlong)aiStackX_8 + lVar11 + 0x74,uVar5);
                          uVar5 = *(undefined4 *)((longlong)aiStackX_8 + lVar11 + 0x74);
                          *(byte *)((longlong)aiStackX_8 + lVar11 + -0x12) =
                               *(byte *)((longlong)aiStackX_8 + lVar11 + -0x12) & 0xf8 |
                               bVar33 * '\x02' | ((*(byte *)(lVar14 + uVar16) & 6) == 2) << 2;
                          lVar14 = *(longlong *)
                                    (*(longlong *)((longlong)aiStackX_8 + lVar11 + -0x10) + 0x30);
                          bVar8 = *(byte *)(lVar14 + uVar16);
                          uVar31 = (undefined1)
                                   (int)(fVar43 * auVar53._0_4_ * 255.0 *
                                                  auVar54._0_4_ * auVar57._0_4_ + 0.5);
                          if ((bVar8 & 0x10) == 0) {
                            if ((bVar8 & 1) == 0) {
                              if (*(char *)((longlong)aiStackX_8 + lVar11 + -0x11) == '\0') {
                                uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x68);
                                uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30);
                                uVar3 = *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x12);
                                uVar17 = (int)uVar21 + 1;
                                uVar22 = (ulonglong)uVar17;
                                lVar13 = (uVar21 & 0xffffffff) * 0x20;
                                *(undefined8 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x10880) =
                                     *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10);
                                *(longlong **)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x10888) = plVar6
                                ;
                                *(undefined8 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x10890) = uVar12
                                ;
                                *(undefined4 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x10898) = uVar5;
                                *(ushort *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x1089c) = uVar4;
                                *(undefined1 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x1089e) = uVar31
                                ;
                                *(undefined1 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0x1089f) = uVar3;
                                if (uVar17 == 0x200) {
                                  uVar17 = uRam000000014898228c;
                                  do {
                                    if (uRam0000000148982288 < uVar17 + 0x200)
                                    goto code_r0x000141cd88f7;
                                    LOCK();
                                    bVar33 = uVar17 == uRam000000014898228c;
                                    if (bVar33) {
                                      uRam000000014898228c = uVar17 + 0x200;
                                    }
                                    else {
                                      uVar17 = uRam000000014898228c;
                                    }
                                    UNLOCK();
                                  } while (!bVar33);
                                  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) =
                                       &UNK_141cd88f7;
                                  Import_memcpy_145f40560
                                            ((ulonglong)uVar17 * 0x20 + 0x148982290,
                                             (longlong)register0x00000020 + lVar11 + 0x10880,0x4000)
                                  ;
code_r0x000141cd88f7:
                                  uVar22 = 0;
                                }
                                lVar13 = plVar6[0x12];
                                *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x68) = uVar22;
                                bVar8 = *(byte *)(lVar13 + uVar16);
                                if (bVar8 == 2) {
                                  piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x48);
                                  *piVar2 = *piVar2 + 1;
                                }
                                else if (bVar8 == 1) {
                                  piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x3c);
                                  *piVar2 = *piVar2 + 1;
                                }
                                else {
                                  if (bVar8 != 4) {
                                    if (bVar8 != 0x20) goto code_r0x000141cd8993;
                                    piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x1c);
                                    *piVar2 = *piVar2 + 1;
                                    goto code_r0x000141cd83ef;
                                  }
                                  piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x20);
                                  *piVar2 = *piVar2 + 1;
                                }
                              }
                              else {
                                uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x60);
                                uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30);
                                uVar3 = *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x12);
                                uVar17 = (int)uVar21 + 1;
                                lVar13 = (uVar21 & 0xffffffff) * 0x20;
                                *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x60) =
                                     (ulonglong)uVar17;
                                *(undefined8 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc878) =
                                     *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10);
                                *(longlong **)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc880) = plVar6;
                                *(undefined8 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc888) = uVar12;
                                *(undefined4 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc890) = uVar5;
                                *(ushort *)((longlong)register0x00000020 + lVar13 + lVar11 + 0xc894)
                                     = uVar4;
                                *(undefined1 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc896) = uVar31;
                                *(undefined1 *)
                                 ((longlong)register0x00000020 + lVar13 + lVar11 + 0xc897) = uVar3;
                                if (uVar17 == 0x200) {
                                  uVar17 = uRam0000000148abaa94;
                                  do {
                                    *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x60) = 0;
                                    if (uRam0000000148abaa90 < uVar17 + 0x200)
                                    goto code_r0x000141cd831a;
                                    LOCK();
                                    bVar33 = uVar17 == uRam0000000148abaa94;
                                    if (bVar33) {
                                      uRam0000000148abaa94 = uVar17 + 0x200;
                                    }
                                    else {
                                      uVar17 = uRam0000000148abaa94;
                                    }
                                    UNLOCK();
                                  } while (!bVar33);
                                  *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) =
                                       &UNK_141cd8964;
                                  Import_memcpy_145f40560
                                            ((ulonglong)uVar17 * 0x20 + 0x148abaa98,
                                             (longlong)register0x00000020 + lVar11 + 0xc878,0x4000);
                                }
code_r0x000141cd831a:
                                bVar8 = *(byte *)(plVar6[0x12] + uVar16);
                                if (bVar8 < 4) {
                                  if (bVar8 == 2) {
                                    piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x24);
                                    *piVar2 = *piVar2 + 1;
                                  }
                                  else {
                                    if (bVar8 != 1) goto code_r0x000141cd8993;
                                    piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x40);
                                    *piVar2 = *piVar2 + 1;
                                  }
                                }
                                else if (bVar8 == 4) {
                                  piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x44);
                                  *piVar2 = *piVar2 + 1;
                                }
                                else {
                                  if (bVar8 == 0x20) {
                                    piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x38);
                                    *piVar2 = *piVar2 + 1;
                                    goto code_r0x000141cd83ef;
                                  }
code_r0x000141cd8993:
                                  if (bVar8 == 0x20) {
code_r0x000141cd83ef:
                                    uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x28);
                                    if ((*(byte *)(lVar14 + uVar16) & 2) != 0) {
                                      uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30)
                                      ;
                                      uVar3 = *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x12)
                                      ;
                                      uVar17 = (int)uVar21 + 1;
                                      lVar14 = (uVar21 & 0xffffffff) * 0x20;
                                      *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x28) =
                                           (ulonglong)uVar17;
                                      *(undefined8 *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x860) =
                                           *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10);
                                      *(longlong **)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x868) =
                                           plVar6;
                                      *(undefined8 *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x870) =
                                           uVar12;
                                      *(undefined4 *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x878) =
                                           uVar5;
                                      *(ushort *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x87c) =
                                           uVar4;
                                      *(undefined1 *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x87e) =
                                           uVar31;
                                      *(undefined1 *)
                                       ((longlong)register0x00000020 + lVar14 + lVar11 + 0x87f) =
                                           uVar3;
                                      if (uVar17 == 0x200) {
                                        uVar17 = uRam0000000148d33a54;
                                        do {
                                          *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x28) = 0;
                                          if (uRam0000000148d33a50 < uVar17 + 0x200)
                                          goto code_r0x000141cd82a7;
                                          LOCK();
                                          bVar33 = uVar17 == uRam0000000148d33a54;
                                          if (bVar33) {
                                            uRam0000000148d33a54 = uVar17 + 0x200;
                                          }
                                          else {
                                            uVar17 = uRam0000000148d33a54;
                                          }
                                          UNLOCK();
                                        } while (!bVar33);
                                        *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) =
                                             &UNK_141cd8a54;
                                        Import_memcpy_145f40560
                                                  ((ulonglong)uVar17 * 0x20 + 0x148d33a58,
                                                   (longlong)register0x00000020 + lVar11 + 0x860,
                                                   0x4000);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x50);
                              uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30);
                              uVar3 = *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x12);
                              uVar17 = (int)uVar21 + 1;
                              lVar13 = (uVar21 & 0xffffffff) * 0x20;
                              *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x50) =
                                   (ulonglong)uVar17;
                              *(undefined8 *)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x8870) =
                                   *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10);
                              *(longlong **)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x8878) = plVar6;
                              *(undefined8 *)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x8880) = uVar12;
                              *(undefined4 *)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x8888) = uVar5;
                              *(ushort *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x888c) =
                                   uVar4;
                              *(undefined1 *)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x888e) = uVar31;
                              *(undefined1 *)
                               ((longlong)register0x00000020 + lVar13 + lVar11 + 0x888f) = uVar3;
                              if (uVar17 == 0x200) {
                                uVar17 = uRam0000000148b08c9c;
                                do {
                                  *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x50) = 0;
                                  if (uRam0000000148b08c98 < uVar17 + 0x200)
                                  goto code_r0x000141cd8824;
                                  LOCK();
                                  bVar33 = uVar17 == uRam0000000148b08c9c;
                                  if (bVar33) {
                                    uRam0000000148b08c9c = uVar17 + 0x200;
                                  }
                                  else {
                                    uVar17 = uRam0000000148b08c9c;
                                  }
                                  UNLOCK();
                                } while (!bVar33);
                                *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) =
                                     &UNK_141cd8b0a;
                                Import_memcpy_145f40560
                                          ((ulonglong)uVar17 * 0x20 + 0x148b08ca0,
                                           (longlong)register0x00000020 + lVar11 + 0x8870,0x4000);
                              }
code_r0x000141cd8824:
                              bVar8 = *(byte *)(plVar6[0x12] + uVar16);
                              if (bVar8 == 2) {
                                piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x14);
                                *piVar2 = *piVar2 + 1;
                              }
                              else if (bVar8 == 4) {
                                piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0xc);
                                *piVar2 = *piVar2 + 1;
                              }
                              else {
                                if (bVar8 == 0x20) {
                                  piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 8);
                                  *piVar2 = *piVar2 + 1;
                                  goto code_r0x000141cd83ef;
                                }
                                if (bVar8 != 1) goto code_r0x000141cd8993;
                                piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 4);
                                *piVar2 = *piVar2 + 1;
                              }
                            }
                          }
                          else {
                            uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x58);
                            uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x30);
                            uVar3 = *(undefined1 *)((longlong)aiStackX_8 + lVar11 + -0x12);
                            uVar17 = (int)uVar21 + 1;
                            lVar13 = (uVar21 & 0xffffffff) * 0x20;
                            *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x58) = (ulonglong)uVar17
                            ;
                            *(undefined8 *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4868)
                                 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + -0x10);
                            *(longlong **)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4870)
                                 = plVar6;
                            *(undefined8 *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4878)
                                 = uVar12;
                            *(undefined4 *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4880)
                                 = uVar5;
                            *(ushort *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4884) =
                                 uVar4;
                            *(undefined1 *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4886)
                                 = uVar31;
                            *(undefined1 *)((longlong)register0x00000020 + lVar13 + lVar11 + 0x4887)
                                 = uVar3;
                            if (uVar17 == 0x200) {
                              uVar17 = uRam0000000148b2fda4;
                              do {
                                *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x58) = 0;
                                if (uRam0000000148b2fda0 < uVar17 + 0x200)
                                goto code_r0x000141cd84c3;
                                LOCK();
                                bVar33 = uVar17 == uRam0000000148b2fda4;
                                if (bVar33) {
                                  uRam0000000148b2fda4 = uVar17 + 0x200;
                                }
                                else {
                                  uVar17 = uRam0000000148b2fda4;
                                }
                                UNLOCK();
                              } while (!bVar33);
                              *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) =
                                   &UNK_141cd8ab1;
                              Import_memcpy_145f40560
                                        ((ulonglong)uVar17 * 0x20 + 0x148b2fda8,
                                         (longlong)register0x00000020 + lVar11 + 0x4868,0x4000);
                            }
code_r0x000141cd84c3:
                            bVar8 = *(byte *)(plVar6[0x12] + uVar16);
                            if (bVar8 == 2) {
                              piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x18);
                              *piVar2 = *piVar2 + 1;
                            }
                            else if (bVar8 == 4) {
                              piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + 0x10);
                              *piVar2 = *piVar2 + 1;
                            }
                            else {
                              if (bVar8 != 1) {
                                if (bVar8 != 0x20) goto code_r0x000141cd8993;
                                piVar2 = (int *)((longlong)aiStackX_8 + lVar11 + -4);
                                *piVar2 = *piVar2 + 1;
                                goto code_r0x000141cd83ef;
                              }
                              *(int *)((longlong)aiStackX_8 + lVar11) =
                                   *(int *)((longlong)aiStackX_8 + lVar11) + 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
code_r0x000141cd82a7:
              puVar24 = puVar24 + 1;
            } while (puVar24 != *(ushort **)(&uStack00000000000000b8 + lVar11));
          }
          uVar16 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x58);
          uVar21 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x50);
          uVar22 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x60);
          lVar14 = *(longlong *)((longlong)aiStackX_8 + lVar11 + 0x78);
          uVar17 = *(uint *)((longlong)aiStackX_8 + lVar11 + 0x70);
          uVar27 = (uint)*(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0xa0);
          uVar28 = *(longlong *)((longlong)aiStackX_8 + lVar11 + 0x98) + 1;
          uVar20 = uRam0000000148982270;
        } while (uVar28 != *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x90));
      }
      uRam0000000148982270 = uVar20;
    } while (uVar27 < uVar17);
    uVar12 = *(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x28);
    iVar18 = (int)uVar21;
    *(int *)((longlong)register0x00000020 + lVar11 + 0x886c) = iVar18;
    uVar28 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x68);
    iVar9 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x3c);
    iVar32 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x48);
    iVar29 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x40);
    iVar25 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x44);
    iVar23 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x38);
    iVar15 = (int)uVar16;
    *(int *)((longlong)register0x00000020 + lVar11 + 0x4864) = iVar15;
    iVar26 = (int)uVar22;
    *(int *)((longlong)register0x00000020 + lVar11 + 0xc874) = iVar26;
    iVar19 = (int)uVar28;
    *(int *)((longlong)register0x00000020 + lVar11 + 0x1087c) = iVar19;
    *(int *)((longlong)register0x00000020 + lVar11 + 0x85c) = (int)uVar12;
    if (iVar19 != 0) {
      uVar17 = uRam000000014898228c;
      do {
        if (uRam0000000148982288 < uVar17 + iVar19) goto code_r0x000141cd8592;
        LOCK();
        bVar33 = uVar17 == uRam000000014898228c;
        if (bVar33) {
          uRam000000014898228c = uVar17 + iVar19;
        }
        else {
          uVar17 = uRam000000014898228c;
        }
        UNLOCK();
      } while (!bVar33);
      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd8592;
      Import_memcpy_145f40560
                ((ulonglong)uVar17 * 0x20 + 0x148982290,
                 (longlong)register0x00000020 + lVar11 + 0x10880,(uVar28 & 0xffffffff) << 5);
    }
code_r0x000141cd8592:
    if (iVar26 != 0) {
      uVar17 = uRam0000000148abaa94;
      do {
        if (uRam0000000148abaa90 < uVar17 + iVar26) goto code_r0x000141cd85df;
        LOCK();
        bVar33 = uVar17 == uRam0000000148abaa94;
        if (bVar33) {
          uRam0000000148abaa94 = uVar17 + iVar26;
        }
        else {
          uVar17 = uRam0000000148abaa94;
        }
        UNLOCK();
      } while (!bVar33);
      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd85df;
      Import_memcpy_145f40560
                ((ulonglong)uVar17 * 0x20 + 0x148abaa98,
                 (longlong)register0x00000020 + lVar11 + 0xc878,(uVar22 & 0xffffffff) << 5);
    }
code_r0x000141cd85df:
    if (iVar18 != 0) {
      uVar17 = uRam0000000148b08c9c;
      do {
        if (uRam0000000148b08c98 < uVar17 + iVar18) goto code_r0x000141cd85ed;
        LOCK();
        bVar33 = uVar17 == uRam0000000148b08c9c;
        if (bVar33) {
          uRam0000000148b08c9c = uVar17 + iVar18;
        }
        else {
          uVar17 = uRam0000000148b08c9c;
        }
        UNLOCK();
      } while (!bVar33);
      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd888c;
      Import_memcpy_145f40560
                ((ulonglong)uVar17 * 0x20 + 0x148b08ca0,
                 (longlong)register0x00000020 + lVar11 + 0x8870,(uVar21 & 0xffffffff) << 5);
    }
code_r0x000141cd85ed:
    if (iVar15 != 0) {
      uVar17 = uRam0000000148b2fda4;
      do {
        if (uRam0000000148b2fda0 < uVar17 + iVar15) goto code_r0x000141cd85fa;
        LOCK();
        bVar33 = uVar17 == uRam0000000148b2fda4;
        if (bVar33) {
          uRam0000000148b2fda4 = uVar17 + iVar15;
        }
        else {
          uVar17 = uRam0000000148b2fda4;
        }
        UNLOCK();
      } while (!bVar33);
      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd87c0;
      Import_memcpy_145f40560
                ((ulonglong)uVar17 * 0x20 + 0x148b2fda8,
                 (longlong)register0x00000020 + lVar11 + 0x4868,(uVar16 & 0xffffffff) << 5);
    }
code_r0x000141cd85fa:
    uVar16 = *(ulonglong *)((longlong)aiStackX_8 + lVar11 + 0x28);
    if ((int)uVar16 == 0) {
      iVar15 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x20);
      iVar18 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x1c);
      iVar19 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x24);
    }
    else {
      iVar15 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x20);
      iVar18 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x1c);
      iVar19 = *(int *)((longlong)aiStackX_8 + lVar11 + 0x24);
      uVar17 = uRam0000000148d33a54;
      do {
        uVar20 = (int)*(undefined8 *)((longlong)aiStackX_8 + lVar11 + 0x28) + uVar17;
        if (uRam0000000148d33a50 < uVar20) goto code_r0x000141cd8615;
        LOCK();
        bVar33 = uVar17 == uRam0000000148d33a54;
        if (bVar33) {
          uRam0000000148d33a54 = uVar20;
        }
        else {
          uVar17 = uRam0000000148d33a54;
        }
        UNLOCK();
      } while (!bVar33);
      *(undefined **)((longlong)aiStackX_8 + lVar11 + -0x50) = &UNK_141cd8770;
      Import_memcpy_145f40560
                ((ulonglong)uVar17 * 0x20 + 0x148d33a58,
                 (longlong)register0x00000020 + lVar11 + 0x860,(uVar16 & 0xffffffff) << 5);
    }
  }
code_r0x000141cd8615:
  LOCK();
  iRam0000000148d337e0 = iRam0000000148d337e0 + *(int *)((longlong)aiStackX_8 + lVar11 + 4);
  UNLOCK();
  LOCK();
  iRam0000000148d337e4 = iRam0000000148d337e4 + *(int *)((longlong)aiStackX_8 + lVar11 + 0x14);
  UNLOCK();
  LOCK();
  iRam0000000148d337e8 = iRam0000000148d337e8 + *(int *)((longlong)aiStackX_8 + lVar11 + 0xc);
  UNLOCK();
  LOCK();
  iRam0000000148d337ec = iRam0000000148d337ec + *(int *)((longlong)aiStackX_8 + lVar11 + 8);
  UNLOCK();
  LOCK();
  iRam0000000148d337d0 = iRam0000000148d337d0 + iVar29;
  UNLOCK();
  LOCK();
  iRam0000000148d337d4 = iRam0000000148d337d4 + iVar19;
  UNLOCK();
  LOCK();
  iRam0000000148d337d8 = iRam0000000148d337d8 + iVar25;
  UNLOCK();
  LOCK();
  iRam0000000148d337dc = iRam0000000148d337dc + iVar23;
  UNLOCK();
  LOCK();
  iRam0000000148d337c0 = iRam0000000148d337c0 + iVar9;
  UNLOCK();
  LOCK();
  iRam0000000148d337c4 = iRam0000000148d337c4 + iVar32;
  UNLOCK();
  LOCK();
  iRam0000000148d337c8 = iRam0000000148d337c8 + iVar15;
  UNLOCK();
  LOCK();
  iRam0000000148d337cc = iRam0000000148d337cc + iVar18;
  UNLOCK();
  LOCK();
  iRam0000000148d337f0 = iRam0000000148d337f0 + *(int *)((longlong)aiStackX_8 + lVar11);
  UNLOCK();
  LOCK();
  iRam0000000148d337f4 = iRam0000000148d337f4 + *(int *)((longlong)aiStackX_8 + lVar11 + 0x18);
  UNLOCK();
  LOCK();
  iRam0000000148d337f8 = iRam0000000148d337f8 + *(int *)((longlong)aiStackX_8 + lVar11 + 0x10);
  UNLOCK();
  LOCK();
  iRam0000000148d337fc = iRam0000000148d337fc + *(int *)((longlong)aiStackX_8 + lVar11 + -4);
  UNLOCK();
  return;
}

