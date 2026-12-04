/* 142d9a430 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014300bf4b) */
/* WARNING: Removing unreachable block (ram,0x00014300bf58) */
/* WARNING: Removing unreachable block (ram,0x00014300bf76) */
/* WARNING: Removing unreachable block (ram,0x00014300c785) */
/* WARNING: Removing unreachable block (ram,0x00014300c792) */
/* WARNING: Removing unreachable block (ram,0x00014300c7b0) */
/* WARNING: Removing unreachable block (ram,0x00014300bf40) */
/* WARNING: Removing unreachable block (ram,0x00014300c77a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_142d9a430(longlong *param_1)

{
  byte *pbVar1;
  short *psVar2;
  ushort *puVar3;
  uint *puVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  byte bVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  byte bVar16;
  char cVar17;
  char cVar18;
  byte bVar19;
  short sVar20;
  short sVar21;
  undefined4 uVar22;
  float fVar23;
  longlong lVar24;
  longlong lVar25;
  longlong *plVar26;
  undefined1 (*pauVar27) [16];
  longlong *plVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong lVar31;
  longlong lVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong **pplVar35;
  ulonglong uVar36;
  int iVar37;
  uint uVar38;
  undefined8 uVar39;
  undefined *unaff_RBX;
  undefined1 *puVar40;
  undefined1 *puVar41;
  ulonglong uVar42;
  undefined *puVar43;
  ushort uVar44;
  uint uVar45;
  short *psVar46;
  ulonglong uVar47;
  ulonglong *puVar48;
  undefined4 *puVar49;
  longlong unaff_GS_OFFSET;
  bool bVar50;
  bool bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  longlong *unaff_XMM7_Qa;
  undefined1 auVar71 [64];
  float fVar72;
  float fVar74;
  float fVar75;
  float fVar76;
  undefined1 auVar73 [64];
  undefined1 uStack_169;
  undefined4 uStack_164;
  int iStack_15c;
  longlong **pplStack_158;
  code *pcStack_150;
  code *pcStack_148;
  code *pcStack_140;
  longlong *plStack_138;
  longlong lStack_130;
  longlong lStack_128;
  longlong lStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  longlong *plStack_f0;
  undefined1 auStack_e8 [8];
  undefined *apuStack_e0 [5];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  longlong lStack_90;
  undefined8 uStack_88;
  int iStack_80;
  uint uStack_7c;
  float fStack_78;
  float fStack_74;
  longlong lStack_70;
  longlong lStack_68;
  short *psStack_60;
  longlong *plStack_58;
  undefined *puStack_50;
  undefined7 uStack_48;
  char cStack_41;
  undefined *puStack_40;
  undefined8 uStack_28;
  
  param_1 = (longlong *)*param_1;
  uVar22 = *(undefined4 *)((longlong)param_1 + 0x9c);
  puStack_40 = &UNK_142d9a456;
  plVar30 = (longlong *)FUN_144dd11b0(uVar22);
  if ((char)plVar30 == '\0') {
    return plVar30;
  }
  puStack_40 = &UNK_142d9a461;
  plVar30 = (longlong *)FUN_140adf0e0(uVar22);
  if ((char)plVar30 != '\0') {
    return plVar30;
  }
  puStack_40 = &UNK_142d9a473;
  lVar31 = FUN_144de6230(uVar22);
  if (lVar31 != 0) {
    uVar39 = 0x35;
    if (*(char *)(lVar31 + 0x30) != '\x02') {
      uVar39 = 0;
    }
    puStack_40 = &UNK_142d9a495;
    JumpTo_14300bd10_14031ebd0(param_1,uVar39);
    puStack_40 = &UNK_142d9a49d;
    plVar30 = (longlong *)FUN_141661460(lVar31);
    if (plVar30 != (longlong *)0x0) {
      if ((char)plVar30[6] == '\x02') {
        return plVar30;
      }
      puStack_40 = &UNK_142d9a4bc;
      plVar30 = (longlong *)
                (**(code **)(*(longlong *)plVar30[4] + 0x80))
                          ((longlong *)plVar30[4],&ModelTagMask_FerrisWheel);
      if ((char)plVar30 != '\0') {
        return plVar30;
      }
    }
    puStack_40 = &UNK_142d9a4cb;
    plVar30 = (longlong *)FUN_14522c450(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (plVar30 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
    plVar29 = (longlong *)plVar30[2];
    if (plVar29 == (longlong *)0x0) {
      return plVar30;
    }
    puStack_40 = &UNK_142d9a4e5;
    lVar31 = (**(code **)(*plVar29 + 0xb0))(plVar29);
    uVar38 = *(uint *)(lVar31 + 0x40);
    plVar30 = (longlong *)((ulonglong)uVar38 & 0x1ffff);
    if (plVar30 == (longlong *)0x1ffff) {
      return (longlong *)0x1ffff;
    }
    plVar26 = *(longlong **)((ulonglong)(uVar38 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    if (plVar26 == (longlong *)0x0) {
      return plVar30;
    }
    uVar45 = *(uint *)(plVar26[5] + (longlong)plVar30 * 4);
    if ((uVar45 >> 0x11 & 0x3ff) != uVar38 >> 0x16) {
      return plVar30;
    }
    if ((uVar45 & *(uint *)(plVar26 + 6)) != *(uint *)(plVar26 + 6)) {
      return plVar30;
    }
    if (*plVar26 == 0) {
      return plVar30;
    }
    plVar30 = (longlong *)(ulonglong)(uint)((int)plVar30 * (int)plVar26[1]);
    lVar31 = *plVar26 + (longlong)plVar30;
    if (*(char *)(lVar31 + 0x30) != '\x04') {
      return plVar30;
    }
    puStack_40 = &UNK_142d9a574;
    plVar30 = (longlong *)(**(code **)(*plVar29 + 0xb8))(plVar29);
    if (plVar29[0x32] != lVar31) {
      return plVar30;
    }
    plVar30 = plVar29 + 0x32;
    if (*plVar30 == 0) {
      apuStack_e0[2] = &UNK_140a8ada6;
      plVar26 = (longlong *)FUN_140c9a160(0,(int)plVar29[0x33]);
      if ((int)plVar26 == 0) {
        return plVar26;
      }
    }
    apuStack_e0[2] = &UNK_140a8addd;
    pauVar27 = (undefined1 (*) [16])AddressAt_40_14036b6c0(plVar30);
    auVar71 = ZEXT1664(*pauVar27);
    auVar73 = ZEXT1664(pauVar27[1]);
    fVar23 = *(float *)pauVar27[2];
    fVar68 = *(float *)(pauVar27[2] + 4);
    fVar69 = *(float *)(pauVar27[2] + 8);
    fVar70 = *(float *)(pauVar27[2] + 0xc);
    apuStack_e0[2] = &UNK_140a8adf6;
    plVar28 = (longlong *)FUN_140792c10(plVar30,0);
    plVar26 = (longlong *)*plVar30;
    if (plVar26 == (longlong *)0x0) {
      *(undefined1 (*) [16])(plVar29 + 0x34) = auVar71._0_16_;
      *(undefined1 (*) [16])(plVar29 + 0x36) = auVar73._0_16_;
      *(float *)(plVar29 + 0x38) = fVar23;
      *(float *)((longlong)plVar29 + 0x1c4) = fVar68;
      *(float *)(plVar29 + 0x39) = fVar69;
      *(float *)((longlong)plVar29 + 0x1cc) = fVar70;
      *(undefined1 *)((longlong)plVar29 + 0x19c) = 0;
    }
    else {
      *(undefined1 *)((longlong)plVar29 + 0x19c) = 1;
      apuStack_e0[2] = &UNK_140a8ae12;
      cVar17 = (**(code **)(*plVar26 + 0x288))();
      uVar22 = 0;
      if (cVar17 != '\0') {
        apuStack_e0[2] = &UNK_140a8af88;
        uVar39 = (**(code **)(*plVar26 + 0xa8))(plVar26);
        apuStack_e0[2] = &UNK_140a8af97;
        lVar31 = FUN_144da1090(uVar39,0,auStack_98);
        uVar22 = *(undefined4 *)(lVar31 + 0x1c);
      }
      *(undefined4 *)(plVar29 + 0x33) = uVar22;
      apuStack_e0[2] = &UNK_140a8ae37;
      plVar28 = (longlong *)FUN_140c9a0e0(plVar30,auStack_98,0);
      auVar52._4_4_ = uStack_88._4_4_;
      auVar52._0_4_ = (uint)uStack_88;
      auVar52._8_4_ = iStack_80;
      auVar52._12_4_ = uStack_7c;
      auVar53 = vsubps_avx(auVar73._0_16_,auVar52);
      auVar52 = vpsubw_avx(auVar73._0_16_,auVar52);
      auVar52 = vblendps_avx(auVar53,auVar52,8);
      auVar53 = vpunpckhwd_avx(auVar52,auVar52);
      auVar53 = vpsrad_avx(auVar53,0x10);
      auVar53 = vcvtdq2ps_avx(auVar53);
      auVar53 = vshufpd_avx(auVar53,auVar53,3);
      auVar55._0_4_ = auVar53._0_4_ * 32.0 + auVar52._0_4_;
      auVar55._4_4_ = auVar53._4_4_ * 32.0 + auVar52._4_4_;
      auVar55._8_4_ = auVar53._8_4_ * 0.0 + auVar52._8_4_;
      auVar55._12_4_ = auVar53._12_4_ * 0.0 + auVar52._12_4_;
      auVar12._4_4_ = fStack_74;
      auVar12._0_4_ = fStack_78;
      auVar12._8_8_ = lStack_70;
      auVar53._0_8_ = auStack_98 ^ 0x8000000080000000;
      fVar57 = auStack_98._8_4_;
      auVar53._8_4_ = -fVar57;
      fVar58 = auStack_98._12_4_;
      auVar53._12_4_ = -fVar58;
      auVar54._0_8_ = auVar71._0_8_ ^ 0x8000000080000000;
      auVar54._8_4_ = -auVar71._8_4_;
      auVar54._12_4_ = -auVar71._12_4_;
      auVar52 = vblendps_avx(auVar53,_auStack_98,8);
      auVar53 = vshufps_avx(auVar52,auVar52,0xc9);
      auVar60 = vshufps_avx(auVar52,auVar52,0xd2);
      auVar52 = vshufps_avx(auVar55,auVar55,0xd2);
      auVar61 = vshufps_avx(auVar55,auVar55,0xc9);
      fVar62 = -(auVar60._0_4_ * auVar61._0_4_) + auVar52._0_4_ * auVar53._0_4_;
      fVar65 = -(auVar60._4_4_ * auVar61._4_4_) + auVar52._4_4_ * auVar53._4_4_;
      fVar66 = -(auVar60._8_4_ * auVar61._8_4_) + auVar52._8_4_ * auVar53._8_4_;
      fVar67 = -(auVar60._12_4_ * auVar61._12_4_) + auVar52._12_4_ * auVar53._12_4_;
      auVar63._0_4_ = fVar62 + fVar62;
      auVar63._4_4_ = fVar65 + fVar65;
      auVar63._8_4_ = fVar66 + fVar66;
      auVar63._12_4_ = fVar67 + fVar67;
      auVar61 = vshufps_avx(auVar63,auVar63,0xd2);
      auVar64 = vshufps_avx(auVar63,auVar63,0xc9);
      auVar52 = vrcpps_avx(auVar12);
      fVar62 = auVar52._0_4_;
      fVar65 = auVar52._4_4_;
      fVar66 = auVar52._8_4_;
      fVar67 = auVar52._12_4_;
      fVar62 = -((fVar62 * fStack_78 - 1.0) * fVar62) + fVar62;
      fVar65 = -((fVar65 * fStack_74 - 1.0) * fVar65) + fVar65;
      fVar66 = -((fVar66 * (float)lStack_70 - 1.0) * fVar66) + fVar66;
      fVar67 = -((fVar67 * (float)((ulonglong)lStack_70 >> 0x20) - 1.0) * fVar67) + fVar67;
      auVar59._8_4_ = 0x42000000;
      auVar59._0_8_ = 0x4200000042000000;
      auVar59._12_4_ = 0x42000000;
      auVar56._0_4_ =
           (fVar58 * auVar63._0_4_ + auVar55._0_4_ +
           -(auVar60._0_4_ * auVar64._0_4_) + auVar61._0_4_ * auVar53._0_4_) * fVar62;
      auVar56._4_4_ =
           (fVar58 * auVar63._4_4_ + auVar55._4_4_ +
           -(auVar60._4_4_ * auVar64._4_4_) + auVar61._4_4_ * auVar53._4_4_) * fVar65;
      auVar56._8_4_ =
           (fVar58 * auVar63._8_4_ + auVar55._8_4_ +
           -(auVar60._8_4_ * auVar64._8_4_) + auVar61._8_4_ * auVar53._8_4_) * fVar66;
      auVar56._12_4_ =
           (fVar58 * auVar63._12_4_ + auVar55._12_4_ +
           -(auVar60._12_4_ * auVar64._12_4_) + auVar61._12_4_ * auVar53._12_4_) * fVar67;
      auVar52 = vrcpps_avx(auVar59);
      fVar72 = auVar52._0_4_;
      fVar74 = auVar52._4_4_;
      fVar75 = auVar52._8_4_;
      fVar76 = auVar52._12_4_;
      auVar64._0_4_ = auVar56._0_4_ * ((-(fVar72 * 32.0) + 1.0) * fVar72 + fVar72);
      auVar64._4_4_ = auVar56._4_4_ * ((-(fVar74 * 32.0) + 1.0) * fVar74 + fVar74);
      auVar64._8_4_ = auVar56._8_4_ * ((-(fVar75 * 32.0) + 1.0) * fVar75 + fVar75);
      auVar64._12_4_ = auVar56._12_4_ * ((-(fVar76 * 32.0) + 1.0) * fVar76 + fVar76);
      auVar53 = vroundps_avx(auVar64,3);
      auVar60._0_4_ = -(auVar53._0_4_ * 32.0) + auVar56._0_4_;
      auVar60._4_4_ = -(auVar53._4_4_ * 32.0) + auVar56._4_4_;
      auVar60._8_4_ = -(auVar53._8_4_ * 32.0) + auVar56._8_4_;
      auVar60._12_4_ = -(auVar53._12_4_ * 32.0) + auVar56._12_4_;
      auVar52 = vblendps_avx(auVar56,auVar60,3);
      auVar61._0_4_ = (int)auVar53._0_4_;
      auVar61._4_4_ = (int)auVar53._4_4_;
      auVar61._8_4_ = (int)auVar53._8_4_;
      auVar61._12_4_ = (int)auVar53._12_4_;
      auVar53 = vpackssdw_avx(auVar61,auVar61);
      auVar52 = vinsertps_avx(auVar52,auVar53,0x30);
      *(undefined1 (*) [16])(plVar29 + 0x36) = auVar52;
      auVar61 = auVar71._0_16_;
      auVar52 = vblendps_avx(auVar54,auVar61,10);
      auVar60 = vshufps_avx(auVar52,auVar52,0x1b);
      auVar53 = vshufpd_avx(auVar61,auVar54,1);
      auVar52 = vblendps_avx(auVar54,auVar61,9);
      auVar52 = vshufps_avx(auVar52,auVar52,0xb1);
      *(float *)(plVar29 + 0x34) =
           -(fVar57 * auVar52._0_4_) -
           ((float)auStack_98._4_4_ * auVar53._0_4_ +
           ((float)auStack_98._0_4_ * auVar60._0_4_ - fVar58 * auVar71._0_4_));
      *(float *)((longlong)plVar29 + 0x1a4) =
           -(fVar57 * auVar52._4_4_) -
           ((float)auStack_98._4_4_ * auVar53._4_4_ +
           ((float)auStack_98._0_4_ * auVar60._4_4_ - fVar58 * auVar71._4_4_));
      *(float *)(plVar29 + 0x35) =
           -(fVar57 * auVar52._8_4_) -
           ((float)auStack_98._4_4_ * auVar53._8_4_ +
           ((float)auStack_98._0_4_ * auVar60._8_4_ - fVar58 * auVar71._8_4_));
      *(float *)((longlong)plVar29 + 0x1ac) =
           -(fVar57 * auVar52._12_4_) -
           ((float)auStack_98._4_4_ * auVar53._12_4_ +
           ((float)auStack_98._0_4_ * auVar60._12_4_ - fVar58 * auVar71._12_4_));
      *(float *)(plVar29 + 0x38) = fVar62 * fVar23;
      *(float *)((longlong)plVar29 + 0x1c4) = fVar65 * fVar68;
      *(float *)(plVar29 + 0x39) = fVar66 * fVar69;
      *(float *)((longlong)plVar29 + 0x1cc) = fVar67 * fVar70;
    }
    return plVar28;
  }
  lVar31 = 0;
  while ((lVar31 == 0 && ((char)param_1[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    lVar32 = FUN_140adfb80(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (lVar32 == 0) break;
    param_1 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar32 + 8));
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != param_1) {
      puStack_50 = &UNK_143b001a3;
      lVar31 = FUN_140adfb80(*(undefined4 *)((longlong)param_1 + 0x9c));
      if (lVar31 == 0) {
        bVar19 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar19 = FUN_140073c90(lVar31);
      }
      puStack_50 = &UNK_143b001e9;
      plVar30 = (longlong *)FUN_14300bd10(param_1,bVar19 | 0x200);
      if (bVar19 != 0 || lVar31 == 0) {
        return plVar30;
      }
      uVar39 = *(undefined8 *)(lVar31 + 8);
      uVar10 = uStack_28;
      puStack_40 = &UNK_141407e0f;
      lVar31 = FUN_145310cd0();
      if (lVar31 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar32 = FUN_144dd11e0(*(undefined4 *)(lVar31 + 0x9c));
      if (lVar32 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar39,0);
      puStack_40 = &UNK_141407e3c;
      plVar29 = (longlong *)FUN_14509c820(lVar31);
      lVar31 = lRam000000014a95dee0;
      plVar30 = *(longlong **)((*(ulonglong *)(lVar32 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar30 == (longlong *)0x0) {
        return plVar29;
      }
      if (*(char *)((longlong)plVar30 + 0x156) != '\x02') {
        if (plVar30[4] == 0) {
          return plVar29;
        }
        *(undefined4 *)(plVar30[4] + 0x10) = 0;
        return plVar29;
      }
      puStack_40 = (undefined *)uVar10;
      if ((*(char *)(lRam000000014a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar30 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar30 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar30 + 0x1e) & 2) != 0) {
          return (longlong *)0x0;
        }
        uVar38 = *(uint *)(lRam000000014a95dee0 + 0x20e0c);
        uVar45 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
        uVar47 = (ulonglong)uVar45;
        goto code_r0x0001402b4443;
      }
      puStack_50 = (undefined *)0x14ab440c8;
      _uStack_48 = CONCAT17(1,uStack_48);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_e0[0] = &UNK_1407362f1;
        FUN_1455db994();
        uStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        sVar20 = *uStack_88;
        if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
          apuStack_e0[0] = &UNK_14073632b;
          FUN_1455db994();
        }
        if (sVar20 == 0) goto code_r0x000140736351;
        bVar50 = true;
        plStack_58 = (longlong *)0x0;
        lStack_68 = 0;
        puVar43 = puStack_50;
      }
      else {
        uStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        if (*uStack_88 == 0) {
code_r0x000140736351:
          puVar43 = puStack_50;
          lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          sVar20 = *(short *)(lVar31 + 0x13a0);
          *(short *)(lVar31 + 0x13a0) = sVar20 + 1;
          if (sVar20 == 0) {
            lStack_68 = 0x14aad4568;
            apuStack_e0[0] = &UNK_1407363a0;
            FUN_1400716e0();
            lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          }
          else {
            lStack_68 = 0x14aad4568;
          }
          plStack_58 = (longlong *)(lVar31 + 0x13a0);
          bVar50 = false;
        }
        else {
          plStack_58 = (longlong *)0x0;
          bVar50 = true;
          lStack_68 = 0;
          puVar43 = (undefined *)0x14ab440c8;
        }
      }
      puVar40 = auStack_b8;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      psStack_60 = (short *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
      if (psStack_60[0x974] != 0) goto code_r0x00014073651d;
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar46;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736412;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar46;
      }
      *psVar46 = sVar20 + 1;
      lVar31 = plVar30[7];
      puVar43 = puStack_50;
      if (lVar31 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 == 0) {
        uVar47 = 0;
        goto code_r0x0001407364b8;
      }
      lVar32 = *(longlong *)(lVar31 + 0xa8);
      uVar42 = 0;
      plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      goto code_r0x000140736475;
    }
    lVar31 = 0x280;
    unaff_RBX = puStack_40;
    unaff_XMM7_Qa = plStack_58;
  }
  iStack_15c = 0;
  _auStack_e8 = SUB6416(ZEXT464(0x3f800000),0);
  apuStack_e0[1] = (undefined *)0x3f80000000000000;
  apuStack_e0[2] = (undefined *)0x0;
  apuStack_e0[3] = (undefined *)0x0;
  apuStack_e0[4] = (undefined *)0x3f800000;
  auStack_118 = ZEXT816(0);
  auStack_108 = auStack_118;
  auStack_b8 = auStack_118;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  bVar19 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
  plVar30 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)param_1 + 0x9c));
  bVar19 = plVar30 != (longlong *)0x0 & bVar19;
  if (bVar19 == 1) {
    bVar50 = true;
    uVar47 = (ulonglong)*(ushort *)(plVar30 + 0x2b);
    if ((uVar47 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar16 = *(byte *)((longlong)plVar30 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar30 + 0x2b);
      uVar6 = *(ushort *)(plVar30 + 0x2b);
      uVar38 = (uint)bVar8;
      LOCK();
      uVar44 = *(ushort *)(plVar30 + 0x2b);
      bVar51 = uVar6 == uVar44;
      if (bVar51) {
        *(ushort *)(plVar30 + 0x2b) = (bVar16 + 1) * 0x100 | (ushort)bVar8;
        uVar44 = uVar6;
      }
      UNLOCK();
      uVar45 = (uint)uVar44;
      if (!bVar51) {
        do {
          uVar38 = uVar45;
          uVar6 = (ushort)uVar38;
          LOCK();
          uVar44 = *(ushort *)(plVar30 + 0x2b);
          if (uVar6 == uVar44) {
            *(ushort *)(plVar30 + 0x2b) = uVar6 + 0x100;
            uVar45 = uVar38;
          }
          else {
            uVar45 = (uint)uVar44;
          }
          UNLOCK();
        } while (uVar6 != uVar44);
        bVar16 = (byte)(uVar38 >> 8);
      }
      if (bVar16 == 0) {
        do {
          do {
            bVar16 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar44 = (ushort)bVar16;
        } while (0x3f < uVar44);
        uVar38 = uVar38 & 0xff | 0x100;
        uVar45 = uVar44 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar30 + 0x2b);
          bVar51 = (ushort)uVar38 == uVar6;
          if (bVar51) {
            *(ushort *)(plVar30 + 0x2b) = (ushort)uVar45;
          }
          else {
            uVar38 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar51) break;
          uVar45 = uVar38 & 0xffffff00 | (uint)uVar44;
        }
      }
      else {
        while (bVar16 = (byte)uVar38, bVar16 == 0xff) {
          uVar38 = (uint)*(ushort *)(plVar30 + 0x2b);
        }
      }
      uVar47 = (ulonglong)bVar16;
      puVar4 = (uint *)(uVar47 * 0x18 + 0x14a9b3708);
      puVar48 = (ulonglong *)(uVar47 * 0x18 + 0x14a9b3718);
      uVar38 = *puVar4;
      plStack_138 = param_1;
      do {
        while (uVar45 = uVar38, (uVar45 & 0x10000ff) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar45 == uVar7) {
            *puVar4 = uVar45 + 0x10000;
            uVar38 = uVar45;
          }
          else {
            uVar38 = uVar7;
          }
          UNLOCK();
          if (uVar45 == uVar7) {
            uVar38 = (uint)(*puVar48 >> 7) & 0xffffff;
            uVar42 = *puVar48;
            if ((*puVar48 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar42 < 0x100000000) {
                  uVar36 = *puVar48;
                }
                else {
                  LOCK();
                  if (uVar42 == *puVar48) {
                    *puVar48 = uVar42 - 0x100000000;
                    uVar36 = uVar42;
                  }
                  else {
                    uVar36 = *puVar48;
                  }
                  UNLOCK();
                  if (uVar42 == uVar36) goto code_r0x00014300c08f;
                }
                uVar38 = uVar38 - 1;
                uVar42 = uVar36;
              } while (uVar38 != 0);
            }
            pplVar35 = (longlong **)*puVar48;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar17 = FUN_140006180(puVar48,1,&pplStack_158);
                if (cVar17 != '\0') goto code_r0x00014300c08f;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c08f:
            uVar38 = uVar45;
          }
        }
        LOCK();
        uVar38 = *puVar4;
        bVar51 = uVar45 == uVar38;
        if (bVar51) {
          *puVar4 = uVar45 | 0x1000000;
        }
        else {
          uVar45 = uVar38;
        }
        UNLOCK();
        uVar38 = uVar45;
      } while (!bVar51);
      plVar29 = (longlong *)(1L << (uVar47 & 0x3f));
      lVar24 = (ulonglong)(bVar16 >> 6) * 8;
      lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar48 = (ulonglong *)(lVar32 + 0x1398 + lVar24);
      *puVar48 = *puVar48 | (ulonglong)plVar29;
      puVar48 = (ulonglong *)(lVar32 + 0x1390 + lVar24);
      *puVar48 = *puVar48 | (ulonglong)plVar29;
      param_1 = plStack_138;
      goto code_r0x00014300c0d5;
    }
    uVar42 = (uVar47 & 0xff) >> 6;
    if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar42 * 8) >>
         (uVar47 & 0x3f) & 1) == 0) {
      uVar36 = 1L << (uVar47 & 0x3f);
      uVar47 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar42 * 8);
      if ((uVar47 & uVar36) != 0) {
        *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar42 * 8) =
             ~uVar36 & uVar47;
        uVar47 = (ulonglong)(byte)plVar30[0x2b];
        LOCK();
        piVar5 = (int *)(uVar47 * 0x18 + 0x14a9b3708);
        iVar37 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar38 = iVar37 - 1;
        if ((char)uVar38 == '\0') {
          lVar32 = uVar47 * 0x18;
          puVar4 = (uint *)(lVar32 + 0x14a9b3708);
          if ((uVar38 & 0xff0000) == 0) {
            if ((uVar38 & 0xff00) != 0) {
              uVar38 = *puVar4;
              do {
                LOCK();
                uVar45 = *puVar4;
                bVar50 = uVar38 == uVar45;
                if (bVar50) {
                  *puVar4 = uVar38 & 0xffff00ff;
                }
                else {
                  uVar38 = uVar45;
                }
                UNLOCK();
              } while (!bVar50);
              uVar38 = uVar38 >> 8 & 0xff;
              if (uVar38 != 0) {
                puVar48 = (ulonglong *)(lVar32 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar32 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar48) {
                      *puVar48 = (longlong)pplStack_158 + ((ulonglong)uVar38 << 0x20);
                      pplVar35 = pplStack_158;
                    }
                    else {
                      pplVar35 = (longlong **)*puVar48;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar35) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar35;
                  }
                  cVar17 = FUN_1400062d0(puVar48,uVar38);
                } while (cVar17 == '\0');
              }
            }
          }
          else {
            puVar48 = (ulonglong *)(lVar32 + 0x14a9b3718);
            do {
              if ((uVar38 & 0xff0000) == 0) break;
              LOCK();
              bVar50 = uVar38 == *puVar4;
              if (bVar50) {
                *puVar4 = uVar38 - 0x10000;
                uVar45 = uVar38;
              }
              else {
                uVar45 = *puVar4;
              }
              UNLOCK();
              if (bVar50) {
                pplVar35 = (longlong **)*puVar48;
                do {
                  pplStack_158 = pplVar35;
                  while ((longlong)pplStack_158 < 0) {
                    cVar17 = FUN_1400062d0(puVar48,1);
                    if (cVar17 != '\0') goto code_r0x00014300cb06;
                  }
                  LOCK();
                  if (pplStack_158 == (longlong **)*puVar48) {
                    *puVar48 = (ulonglong)(pplStack_158 + 0x20000000);
                    pplVar35 = pplStack_158;
                  }
                  else {
                    pplVar35 = (longlong **)*puVar48;
                  }
                  UNLOCK();
                } while (pplStack_158 != pplVar35);
              }
              else {
                uVar38 = uVar45;
              }
code_r0x00014300cb06:
            } while (!bVar50);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar30 + 0x2b);
        sVar20 = *(byte *)((longlong)plVar30 + 0x159) - 1;
        bVar16 = (byte)sVar20;
        LOCK();
        uVar44 = *(ushort *)(plVar30 + 0x2b);
        bVar50 = uVar6 == uVar44;
        if (bVar50) {
          *(ushort *)(plVar30 + 0x2b) =
               (ushort)(byte)(-(bVar16 == 0) | (byte)*(ushort *)(plVar30 + 0x2b)) | sVar20 * 0x100;
          uVar44 = uVar6;
        }
        uVar38 = (uint)uVar44;
        UNLOCK();
        while (!bVar50) {
          uVar44 = (ushort)uVar38 & 0xff;
          bVar16 = (char)(uVar38 >> 8) - 1;
          if (bVar16 == 0) {
            uVar44 = 0xff;
          }
          LOCK();
          uVar6 = *(ushort *)(plVar30 + 0x2b);
          bVar50 = (ushort)uVar38 == uVar6;
          if (bVar50) {
            *(ushort *)(plVar30 + 0x2b) = uVar44 | (ushort)bVar16 << 8;
          }
          else {
            uVar38 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar16 == 0) {
          uVar36 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar42 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar29 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar47 * 2 + 0x14a9b3d20) = (short)uVar36;
            uVar33 = (ulonglong)plVar29 & 0xffffffff;
            plVar29 = (longlong *)((uVar36 & 0xffff) << 0x20 | uVar42 << 0x30 | uVar33);
            LOCK();
            bVar50 = plVar29 == plRam000000014a9b3da8;
            if (bVar50) {
              plRam000000014a9b3da8 = (longlong *)(uVar36 << 0x30 | uVar47 << 0x20 | uVar33);
            }
            else {
              plVar29 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar36 = (ulonglong)plVar29 >> 0x20;
            uVar42 = (ulonglong)plVar29 >> 0x30;
          } while (!bVar50);
        }
        bVar50 = false;
      }
      goto code_r0x00014300be63;
    }
    bVar19 = 0;
    bVar50 = false;
  }
  else {
    bVar50 = false;
    plVar29 = plVar30;
code_r0x00014300c0d5:
    if (plVar30 == (longlong *)0x0) {
      return plVar29;
    }
  }
  cVar17 = *(char *)((longlong)plVar30 + 0x14c);
  if (cVar17 == '\0') {
    uStack_164 = 0xffffffff;
    lVar24 = 0;
    lVar32 = 0;
    plVar29 = (longlong *)0x0;
  }
  else {
    lVar32 = plVar30[2];
    cVar18 = (char)param_1[6];
    uStack_164 = 0xffffffff;
    if (cVar18 == '\x03') {
      uVar22 = *(undefined4 *)((longlong)param_1 + 0x9c);
      lVar24 = FUN_144dd7540(uVar22);
      lVar25 = FUN_144d9f7c0(uVar22);
      if (lVar25 != 0) {
        FUN_143c92060(lVar25,lVar31);
      }
      if (lVar32 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar32 + 0x30) == '\x03') &&
           (lVar25 = FUN_144eb3780(*(undefined4 *)(lVar32 + 0x9c)), lVar25 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar25,param_1);
        }
      }
      if (lVar24 != 0) {
        FUN_142dbbbe0(lVar24,lVar31,auStack_e8,&iStack_15c);
      }
      cVar18 = (char)param_1[6];
    }
    if (cVar18 != '\x02') {
      uVar39 = AddressAt_10_144e3bfa0(param_1);
      lVar24 = JumpTo_144e8f440_144e8f430(uVar39,uRam0000000148efa114);
      if ((lVar24 != 0) && (cVar18 = FUN_144ef4040(param_1), cVar18 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = param_1;
        FUN_1402e5b80(6);
      }
    }
    lVar24 = FUN_1450bb780(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (lVar24 != 0) {
      FUN_143be4ac0(lVar24,lVar31,auStack_108,auStack_118);
    }
    FUN_140ee88b0(param_1,lVar31);
    if (lVar32 != 0) {
      uVar22 = *(undefined4 *)(lVar32 + 0x9c);
      lVar25 = FUN_140890620(uVar22);
      if (lVar25 != 0) {
        FUN_1437e81f0(lVar25,param_1,lVar31);
        uVar22 = *(undefined4 *)(lVar32 + 0x9c);
      }
      lVar25 = FUN_140548400(uVar22);
      if (lVar25 != 0) {
        FUN_1440d4150(lVar25,param_1,lVar31);
        uVar22 = *(undefined4 *)(lVar32 + 0x9c);
      }
      lVar25 = FUN_144eda390(uVar22);
      if (lVar25 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar25 + 0xfc),param_1);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar30 + 0x14c);
    plVar29 = (longlong *)
              FUN_140b271e0(plVar30,-1 < (short)lVar31,
                            CONCAT71((int7)((ulonglong)lVar31 >> 8),(byte)~(byte)lVar31 >> 7),1);
  }
  if (bVar19 != 0) {
    lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar19 = (byte)plVar30[0x2b] & 0x3f;
    uVar47 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
    lVar34 = (ulonglong)(byte)((byte)plVar30[0x2b] >> 6) * 8;
    lStack_120 = lVar25 + 0x1398;
    puVar48 = (ulonglong *)(lVar25 + 0x1398 + lVar34);
    *puVar48 = *puVar48 & uVar47;
    puVar48 = (ulonglong *)(lVar25 + 0x1390 + lVar34);
    *puVar48 = *puVar48 & uVar47;
    uVar47 = (ulonglong)(byte)plVar30[0x2b];
    lVar25 = uVar47 * 0x18;
    puVar4 = (uint *)(lVar25 + 0x14a9b3708);
    uVar38 = *puVar4;
    do {
      LOCK();
      uVar45 = *puVar4;
      bVar51 = uVar38 == uVar45;
      if (bVar51) {
        *puVar4 = uVar38 & 0xfeffffff;
      }
      else {
        uVar38 = uVar45;
      }
      UNLOCK();
    } while (!bVar51);
    plStack_138 = param_1;
    lStack_130 = lVar24;
    lStack_128 = lVar32;
    if ((uVar38 & 0xff0000) == 0) {
      if ((uVar38 & 0xff00) != 0) {
        uVar38 = *puVar4;
        do {
          LOCK();
          uVar45 = *puVar4;
          bVar51 = uVar38 == uVar45;
          if (bVar51) {
            *puVar4 = uVar38 & 0xffff00ff;
          }
          else {
            uVar38 = uVar45;
          }
          UNLOCK();
        } while (!bVar51);
        uVar38 = uVar38 >> 8 & 0xff;
        if (uVar38 != 0) {
          puVar48 = (ulonglong *)(lVar25 + 0x14a9b3710);
          pplStack_158 = *(longlong ***)(lVar25 + 0x14a9b3710);
          do {
            while (-1 < (longlong)pplStack_158) {
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (longlong)pplStack_158 + ((ulonglong)uVar38 << 0x20);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
              if (pplStack_158 == pplVar35) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar35;
            }
            cVar18 = FUN_1400062d0(puVar48,uVar38);
          } while (cVar18 == '\0');
        }
      }
    }
    else {
      uVar38 = uVar38 & 0xfeffffff;
      puVar48 = (ulonglong *)(lVar25 + 0x14a9b3718);
      do {
        if ((uVar38 & 0xff0000) == 0) break;
        LOCK();
        bVar51 = uVar38 == *puVar4;
        if (bVar51) {
          *puVar4 = uVar38 - 0x10000;
          uVar45 = uVar38;
        }
        else {
          uVar45 = *puVar4;
        }
        UNLOCK();
        if (bVar51) {
          pplVar35 = (longlong **)*puVar48;
          do {
            pplStack_158 = pplVar35;
            while ((longlong)pplStack_158 < 0) {
              cVar18 = FUN_1400062d0(puVar48,1);
              if (cVar18 != '\0') goto code_r0x00014300c560;
            }
            LOCK();
            if (pplStack_158 == (longlong **)*puVar48) {
              *puVar48 = (ulonglong)(pplStack_158 + 0x20000000);
              pplVar35 = pplStack_158;
            }
            else {
              pplVar35 = (longlong **)*puVar48;
            }
            UNLOCK();
          } while (pplStack_158 != pplVar35);
        }
        else {
          uVar38 = uVar45;
        }
code_r0x00014300c560:
      } while (!bVar51);
    }
code_r0x00014300c5e5:
    param_1 = plStack_138;
    uVar6 = *(ushort *)(plVar30 + 0x2b);
    bVar19 = *(char *)((longlong)plVar30 + 0x159) - 1;
    LOCK();
    uVar44 = *(ushort *)(plVar30 + 0x2b);
    bVar51 = uVar6 == uVar44;
    if (bVar51) {
      *(ushort *)(plVar30 + 0x2b) =
           CONCAT11(bVar19,-(bVar19 == 0) | (byte)*(ushort *)(plVar30 + 0x2b));
      uVar44 = uVar6;
    }
    plVar29 = (longlong *)(ulonglong)uVar44;
    UNLOCK();
    while (!bVar51) {
      uVar44 = (ushort)plVar29 & 0xff;
      bVar19 = (char)((ulonglong)plVar29 >> 8) - 1;
      if (bVar19 == 0) {
        uVar44 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar30 + 0x2b);
      bVar51 = (ushort)plVar29 == uVar6;
      if (bVar51) {
        *(ushort *)(plVar30 + 0x2b) = uVar44 | (ushort)bVar19 << 8;
      }
      else {
        plVar29 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar19 == 0) {
      uVar36 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar42 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar29 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar47 * 2 + 0x14a9b3d20) = (short)uVar36;
        uVar33 = (ulonglong)plVar29 & 0xffffffff;
        plVar29 = (longlong *)((uVar36 & 0xffff) << 0x20 | uVar42 << 0x30 | uVar33);
        LOCK();
        bVar51 = plVar29 == plRam000000014a9b3da8;
        if (bVar51) {
          plRam000000014a9b3da8 = (longlong *)(uVar36 << 0x30 | uVar47 << 0x20 | uVar33);
        }
        else {
          plVar29 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar36 = (ulonglong)plVar29 >> 0x20;
        uVar42 = (ulonglong)plVar29 >> 0x30;
      } while (!bVar51);
    }
    lVar32 = lStack_128;
    lVar24 = lStack_130;
    if (!bVar50) {
      bVar19 = *(byte *)((longlong)plVar30 + 0x159);
      bVar16 = (byte)*(ushort *)(plVar30 + 0x2b);
      uVar6 = *(ushort *)(plVar30 + 0x2b);
      uVar38 = (uint)bVar16;
      LOCK();
      uVar44 = *(ushort *)(plVar30 + 0x2b);
      bVar50 = uVar6 == uVar44;
      if (bVar50) {
        *(ushort *)(plVar30 + 0x2b) = (bVar19 + 1) * 0x100 | (ushort)bVar16;
        uVar44 = uVar6;
      }
      UNLOCK();
      uVar45 = (uint)uVar44;
      if (!bVar50) {
        do {
          uVar38 = uVar45;
          uVar6 = (ushort)uVar38;
          LOCK();
          uVar44 = *(ushort *)(plVar30 + 0x2b);
          if (uVar6 == uVar44) {
            *(ushort *)(plVar30 + 0x2b) = uVar6 + 0x100;
            uVar45 = uVar38;
          }
          else {
            uVar45 = (uint)uVar44;
          }
          UNLOCK();
        } while (uVar6 != uVar44);
        bVar19 = (byte)(uVar38 >> 8);
      }
      if (bVar19 == 0) {
        do {
          do {
            bVar19 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar44 = (ushort)bVar19;
        } while (0x3f < uVar44);
        uVar38 = uVar38 & 0xff | 0x100;
        uVar45 = uVar44 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar30 + 0x2b);
          bVar50 = (ushort)uVar38 == uVar6;
          if (bVar50) {
            *(ushort *)(plVar30 + 0x2b) = (ushort)uVar45;
          }
          else {
            uVar38 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar50) break;
          uVar45 = uVar38 & 0xffffff00 | (uint)uVar44;
        }
      }
      else {
        while (bVar19 = (byte)uVar38, bVar19 == 0xff) {
          uVar38 = (uint)*(ushort *)(plVar30 + 0x2b);
        }
      }
      uVar47 = (ulonglong)bVar19;
      puVar4 = (uint *)(uVar47 * 0x18 + 0x14a9b3708);
      puVar48 = (ulonglong *)(uVar47 * 0x18 + 0x14a9b3710);
      uVar38 = *puVar4;
      do {
        while (uVar45 = uVar38, (uVar45 & 0x1ff0000) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar45 == uVar7) {
            *puVar4 = uVar45 + 0x100;
            uVar38 = uVar45;
          }
          else {
            uVar38 = uVar7;
          }
          UNLOCK();
          if (uVar45 == uVar7) {
            uVar38 = (uint)(*puVar48 >> 7) & 0xffffff;
            uVar42 = *puVar48;
            if ((*puVar48 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar42 < 0x100000000) {
                  uVar36 = *puVar48;
                }
                else {
                  LOCK();
                  if (uVar42 == *puVar48) {
                    *puVar48 = uVar42 - 0x100000000;
                    uVar36 = uVar42;
                  }
                  else {
                    uVar36 = *puVar48;
                  }
                  UNLOCK();
                  if (uVar42 == uVar36) goto code_r0x00014300c8c2;
                }
                uVar38 = uVar38 - 1;
                uVar42 = uVar36;
              } while (uVar38 != 0);
            }
            pplVar35 = (longlong **)*puVar48;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar18 = FUN_140006180(puVar48,1,&pplStack_158);
                if (cVar18 != '\0') goto code_r0x00014300c8c2;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c8c2:
            uVar38 = uVar45;
          }
        }
        LOCK();
        uVar38 = *puVar4;
        bVar50 = uVar45 == uVar38;
        if (bVar50) {
          *puVar4 = uVar45 + 1;
        }
        else {
          uVar45 = uVar38;
        }
        UNLOCK();
        uVar38 = uVar45;
      } while (!bVar50);
      plVar29 = (longlong *)(1L << (uVar47 & 0x3f));
      puVar48 = (ulonglong *)(lStack_120 + (ulonglong)(bVar19 >> 6) * 8);
      *puVar48 = *puVar48 | (ulonglong)plVar29;
      lVar32 = lStack_128;
      lVar24 = lStack_130;
    }
  }
  if (cVar17 == '\0') {
    return plVar29;
  }
  if (lVar24 == 0) {
    plVar30 = (longlong *)FUN_14300cba0(param_1,lVar32,lVar31);
    auVar71 = ZEXT864(0);
    auVar11 = ZEXT816(0);
    iVar37 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
  }
  else {
    fStack_78 = auStack_118._0_4_;
    fStack_74 = auStack_118._4_4_;
    lStack_70 = auStack_118._8_8_;
    uStack_88._0_4_ = auStack_108._0_4_;
    uStack_88._4_4_ = auStack_108._4_4_;
    iStack_80 = auStack_108._8_4_;
    uStack_7c = auStack_108._12_4_;
    FUN_143be4be0(lVar24,uStack_169,lVar31,&uStack_88,&fStack_78);
    plVar30 = (longlong *)FUN_14300cba0(param_1,lVar32,lVar31);
    iVar37 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar24,&pplStack_158);
    auVar71 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar24,&pplStack_158);
    auVar11._8_8_ = pcStack_150;
    auVar11._0_8_ = pplStack_158;
  }
  auVar73 = ZEXT1664(auVar11);
  (**(code **)(*param_1 + 0x170))(param_1,auStack_e8,1,1,iVar37 == 1);
  if (lVar24 != 0) {
    _auStack_98 = auVar71._0_16_;
    FUN_1401e3b80(lVar24);
    auStack_a8 = auVar73._0_16_;
    FUN_1416ff9f0(lVar24);
  }
  uVar39 = FUN_144e29d40(*(undefined4 *)((longlong)param_1 + 0x9c));
  plVar30 = (longlong *)FUN_14128acf0(uVar39,1);
code_r0x00014300ca13:
  if ((char)param_1[6] == '\x03') {
    if (((lVar32 != 0) && (*(char *)(lVar32 + 0x30) == '\x03')) &&
       (lVar31 = FUN_1403fe0d0(*(undefined4 *)(lVar32 + 0x9c)), lVar31 != 0)) {
      FUN_14296a200(lVar31,param_1,uStack_164);
    }
    lVar31 = FUN_144e63d10(*(undefined4 *)((longlong)param_1 + 0x9c));
    plVar30 = (longlong *)0x0;
    if (lVar31 != 0) {
      plVar30 = (longlong *)FUN_14208b520(lVar31);
    }
  }
  return plVar30;
code_r0x0001402b4684:
  uVar38 = (uint)uVar47 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar47 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar30[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar30[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar46 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar38) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar46 = (short *)(lVar31 + 0x12f8 + (ulonglong)uVar38 * 0x10);
    *psVar46 = *psVar46 + -1;
    if (*psVar46 == 0) {
      lVar31 = *(longlong *)(lVar31 + 0x12f0 + (ulonglong)uVar38 * 0x10);
      lVar32 = *(longlong *)(lVar31 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar25 + 0x1440) = 1;
        iStack_80 = 0x402b4839;
        uStack_7c = 1;
        lVar24 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar25 + 0x1438) = lVar24;
      }
      if (lVar24 != lVar32) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar31 + 8);
      }
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar46 = *psVar46 + -1;
    }
  }
  goto code_r0x0001402b476c;
  while( true ) {
    uVar47 = (ulonglong)*puVar3;
    uVar42 = uVar42 + 1;
    plVar29 = plVar29 + 2;
    if (uVar47 <= uVar42) break;
code_r0x000140736475:
    if (cVar17 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar17 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar29 == lVar32) {
      *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
      iStack_80 = (int)uVar42;
      goto code_r0x000140736519;
    }
  }
code_r0x0001407364b8:
  iVar37 = (int)uVar47;
  *puVar3 = (short)uVar47 + 1;
  iStack_80 = iVar37;
  if (cVar17 == '\0') {
    apuStack_e0[0] = &UNK_1407364d2;
    FUN_1455db994();
  }
  lVar31 = *(longlong *)(lVar31 + 0xa8);
  lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar32 + 0x12f0 + (ulonglong)(uint)(iVar37 << 4)) = lVar31;
  *(undefined2 *)(lVar32 + 0x12f8 + (ulonglong)(uint)(iVar37 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar31 + 8);
code_r0x000140736519:
  puVar43 = puStack_50;
code_r0x00014073651d:
  fStack_78 = SUB84(plVar30,0);
  fStack_74 = (float)((ulonglong)plVar30 >> 0x20);
  lVar31 = plVar30[7];
  lStack_70 = lVar31;
  if (lVar31 == 0) {
    bVar51 = false;
code_r0x000140736613:
    plVar29 = (longlong *)0x0;
  }
  else {
    plVar29 = (longlong *)0x0;
    lVar32 = **(longlong **)(lVar31 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar32 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar32 = 0;
    }
    bVar51 = false;
    bVar15 = false;
    if (lVar31 != lVar32) {
      do {
        bVar51 = bVar15;
        plVar29 = *(longlong **)(lVar31 + 0x80);
        if ((*(char *)((longlong)plVar29 + 0x156) != '\x03') &&
           ((*(byte *)(plVar29 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar29 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar17 = (**(code **)(*plVar29 + 0x308))();
            if (cVar17 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar31 + 0xce) & 4) == 0) {
            plVar29 = *(longlong **)(lVar31 + 0x80);
          }
          else {
            plVar29 = *(longlong **)(lVar31 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar31 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar29 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar17 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar29 + 0x1a));
          if (cVar17 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar17 = (**(code **)(*plVar29 + 0x3c8))(plVar29);
            bVar51 = (bool)(bVar51 | cVar17 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar31 = *(longlong *)(lVar31 + 0x88);
        if (lVar31 != 0) {
          plVar30 = *(longlong **)(lVar31 + 0x80);
        }
        bVar15 = bVar51;
      } while (lVar31 != lVar32);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar26 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar50) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar26 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar28 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar26 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar31 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar26 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar31 + 0x1438) = plVar26;
      }
      puVar43 = puStack_50;
      if (plVar26 != plVar28) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar26 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar29 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    fStack_78 = 0.0;
    if ((*(char *)((longlong)puVar43 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar29 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar29);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar17 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar17 == '\0') {
        auVar52 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar29 + 0x68))
                  (plVar29,auStack_a8 + 8,auStack_b8 + 8,auVar52._0_2_ | 0x10000);
        auVar52 = auStack_a8;
        auStack_a8._0_8_ = auStack_a8._8_8_;
        if ((auStack_a8._8_8_ & 0x7fffffff00000000) == 0) {
          fVar23 = auVar52._8_4_;
        }
        else {
          apuStack_e0[0] = &UNK_140736792;
          FUN_144433140(auStack_b8._8_8_,auStack_a8);
          fVar23 = (float)auStack_a8._0_4_;
        }
      }
      else {
        auVar13._8_8_ = 0;
        auVar13._0_8_ = auStack_a8._8_8_;
        auStack_a8 = auVar13 << 0x40;
        fVar23 = 0.0;
      }
      auVar53 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(1.0 - fVar23)));
      auVar52 = vcmpss_avx(ZEXT416((uint)(1.0 - fVar23)),ZEXT816(0),1);
      uStack_7c = ~auVar52._0_4_ & auVar53._0_4_;
    }
    apuStack_e0[0] = &UNK_140736830;
    FUN_1454357e0(plVar29,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar30 = (longlong *)(**(code **)(*plVar30 + 0x170))(plVar30);
    return plVar30;
  }
  if (plVar30 == (longlong *)0x0) {
    return plVar26;
  }
  cVar17 = *(char *)((longlong)plVar30 + 0x156);
  if (cVar17 == '\x03') {
    return plVar26;
  }
  if ((*(byte *)(plVar30 + 3) & 0x20) == 0) {
    if (cVar17 == '\x01') {
      return plVar26;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar29 = (longlong *)(**(code **)(*plVar30 + 0x308))(plVar30);
    cVar17 = *(char *)((longlong)plVar30 + 0x156);
  }
  else {
    plVar29 = (longlong *)0x0;
  }
  if (cVar17 != '\x02') {
    return plVar29;
  }
  if (!bVar51 && ((ulonglong)plVar29 & 1) == 0) {
    return plVar29;
  }
  psVar46 = uStack_88;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_e0[0] = &UNK_1407367d9;
    FUN_1455db994();
    psVar46 = uStack_88;
  }
  uStack_88 = psVar46;
  if (*psVar46 == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_e0[0] = &UNK_14073687e;
      FUN_1455db994();
    }
    auStack_a8._8_8_ = 0;
    auStack_98[0] = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) == 0;
    if ((bool)auStack_98[0]) {
      auStack_a8._8_8_ = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407368b8;
      FUN_1400fd6e0();
    }
  }
  else {
    auStack_a8._8_8_ = 0;
    auVar14[0xf] = 0;
    auVar14._0_15_ = stack0xffffffffffffff69;
    _auStack_98 = auVar14 << 8;
  }
  cVar17 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar17 == '\0') {
    apuStack_e0[0] = &UNK_1407368e2;
    FUN_1455db994();
    cVar17 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  if (*psVar46 == 0) {
    if (cVar17 == '\0') {
      apuStack_e0[0] = &UNK_140736916;
      FUN_1455db994();
      cVar17 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    uVar47 = CONCAT71((int7)((ulonglong)psVar46 >> 8),
                      *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
  }
  else {
    uVar47 = 0;
  }
  if (cVar17 == '\0') {
    apuStack_e0[0] = &UNK_140736958;
    FUN_1455db994();
  }
  psVar46 = uStack_88;
  if ((char)uVar47 == '\0') {
    lVar31 = 0;
    plVar29 = (longlong *)0x0;
  }
  else {
    lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar20 = *(short *)(lVar31 + 0x13a0);
    *(short *)(lVar31 + 0x13a0) = sVar20 + 1;
    if (sVar20 == 0) {
      lVar31 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
      psVar46 = uStack_88;
    }
    else {
      plVar29 = (longlong *)(lVar31 + 0x13a0);
      lVar31 = 0x14aad4568;
    }
  }
  uStack_88._4_4_ = (undefined4)((ulonglong)psVar46 >> 0x20);
  puVar41 = auStack_b8;
  if (*(char *)((longlong)plVar30 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar29;
  uStack_88._0_4_ = (uint)uVar47;
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar31;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar38 = 0xffffffff;
    plVar29 = (longlong *)(psStack_60 + 0x974);
    sVar20 = (short)*plVar29;
    plStack_58 = plVar29;
    if (sVar20 == 0) {
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar46;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar46;
      }
      *psVar46 = sVar20 + 1;
      lVar31 = plVar30[7];
      if (lVar31 == 0) {
        uVar38 = 0xffffffff;
      }
      else {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar47 = 0;
        }
        else {
          lVar32 = *(longlong *)(lVar31 + 0xa8);
          uVar42 = 0;
          plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar17 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar17 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar29 == lVar32) {
              *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar47 = (ulonglong)*puVar3;
            uVar42 = uVar42 + 1;
            plVar29 = plVar29 + 2;
          } while (uVar42 < uVar47);
        }
        *puVar3 = (short)uVar47 + 1;
        if (cVar17 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar31 = *(longlong *)(lVar31 + 0xa8);
        uVar42 = (ulonglong)(uint)((int)uVar47 << 4);
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar32 + 0x12f0 + uVar42) = lVar31;
        *(undefined2 *)(lVar32 + 0x12f8 + uVar42) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar31 + 8);
        uVar42 = uVar47;
code_r0x000140736b4e:
        uVar38 = (uint)uVar42;
        plVar29 = plStack_58;
      }
      sVar20 = (short)*plVar29;
    }
    psVar46 = (short *)plVar30[7];
    apuStack_e0[0] = &UNK_140736b66;
    sVar21 = FUN_1452e79e0(psVar46);
    if (sVar21 == 0) {
      uVar45 = 0;
      puVar41 = (undefined1 *)0x0;
      puVar40 = auStack_b8;
    }
    else {
      apuStack_e0[4] = &UNK_140736b85;
      lVar31 = FUN_145647140();
      lVar31 = -lVar31;
      puVar41 = auStack_b8 + lVar31;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      if (sVar20 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar2;
        if (sVar20 == 0) {
          *(undefined **)(auStack_e8 + lVar31 + 8) = &UNK_140736bcb;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar2;
          psVar46 = (short *)plVar30[7];
        }
        *psVar2 = sVar20 + 1;
        if (psVar46 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar47 = 0;
          }
          else {
            lVar32 = *(longlong *)(psVar46 + 0x54);
            uVar42 = 0;
            plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar46;
            do {
              if (cVar17 == '\0') {
                *(undefined **)(auStack_e8 + lVar31 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar17 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar29 = plStack_58;
              if (*plVar26 == lVar32) {
                *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
                iStack_80 = (int)uVar42;
                goto code_r0x000140736cf1;
              }
              uVar47 = (ulonglong)*puVar3;
              uVar42 = uVar42 + 1;
              plVar26 = plVar26 + 2;
            } while (uVar42 < uVar47);
            psVar46 = psStack_60;
          }
          iVar37 = (int)uVar47;
          *puVar3 = (short)uVar47 + 1;
          iStack_80 = iVar37;
          if (cVar17 == '\0') {
            *(undefined **)(auStack_e8 + lVar31 + 8) = &UNK_140736ca4;
            FUN_1455db994();
          }
          lVar32 = *(longlong *)(psVar46 + 0x54);
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar24 + 0x12f0 + (ulonglong)(uint)(iVar37 << 4)) = lVar32;
          *(undefined2 *)(lVar24 + 0x12f8 + (ulonglong)(uint)(iVar37 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar31 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar32 + 8);
        }
      }
code_r0x000140736cf1:
      fStack_78 = SUB84(plVar30,0);
      fStack_74 = (float)((ulonglong)plVar30 >> 0x20);
      uVar47 = 0;
      lVar32 = plVar30[7];
      plVar26 = plVar30;
      lStack_70 = lVar32;
      do {
        iVar37 = (int)uVar47;
        *(longlong **)(auStack_b8 + uVar47 * 8 + lVar31) = plVar26;
        if ((lVar32 == 0) || (lVar32 = *(longlong *)(lVar32 + 0xa0), lVar32 == 0)) break;
        plVar26 = *(longlong **)(lVar32 + 0x80);
        uVar47 = (ulonglong)(iVar37 + 1);
      } while (plVar26 != (longlong *)0x0);
      uVar45 = iVar37 + 1;
      *(undefined **)(auStack_e8 + lVar31 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar20 = (short)*plVar29;
      puVar40 = auStack_b8 + lVar31;
    }
    if (sVar20 == 0) {
      if (-1 < (int)uVar38) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar40 + -0x28) = &UNK_140736d7d;
          FUN_1455db994();
        }
        lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar46 = (short *)(lVar31 + 0x12f8 + (ulonglong)uVar38 * 0x10);
        *psVar46 = *psVar46 + -1;
        if (*psVar46 == 0) {
          lVar31 = *(longlong *)(lVar31 + 0x12f0 + (ulonglong)uVar38 * 0x10);
          lVar32 = *(longlong *)(lVar31 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar25 + 0x1440) = 1;
            *(undefined **)(puVar40 + -0x28) = &UNK_140737687;
            lVar24 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar25 + 0x1438) = lVar24;
          }
          if (lVar24 != lVar32) {
            *(undefined **)(puVar40 + -0x28) = &UNK_140736dea;
            FUN_1402c59f0(lVar31 + 8);
          }
          psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar46 = *psVar46 + -1;
        }
      }
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar46 = *psVar46 + -1;
      lVar31 = lRam000000014a95ded0;
      if (*psVar46 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar32 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar24 + 0x1440) = 1;
          *(undefined **)(puVar40 + -0x28) = &UNK_14073762b;
          lVar32 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar24 + 0x1438) = lVar32;
        }
        if (lVar32 != lVar31) {
          *(undefined **)(puVar40 + -0x28) = &UNK_140736e5e;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    puVar43 = puStack_50;
    psVar46 = (short *)(ulonglong)uVar45;
    if (uVar45 != 0) {
      psStack_60 = psVar46;
      lVar31 = (longlong)psVar46 * 8;
      lVar32 = 0;
      do {
        plVar29 = *(longlong **)(puVar41 + lVar32);
        if ((*(char *)((longlong)plVar29 + 0x156) == '\x03') ||
           ((*(byte *)(plVar29 + 3) & 0x20) != 0)) {
          bVar19 = *(byte *)((longlong)plVar29 + 0x1a);
          if ((bVar19 & 8) == 0) {
            bVar16 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar29 + 0x156) == '\x01') {
          bVar19 = *(byte *)((longlong)plVar29 + 0x1a);
          if ((bVar19 & 8) != 0) {
            bVar16 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar9 = *(code **)(*plVar29 + 0x308);
          *(undefined **)(puVar40 + -0x28) = &UNK_140736ee2;
          bVar16 = (*pcVar9)(plVar29,puVar43);
          bVar19 = *(byte *)((longlong)plVar29 + 0x1a);
          if (bVar16 == (bVar19 & 8) >> 3) {
            bVar16 = (bVar16 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar29 + 0x1a) = bVar19 & 0xf7 | bVar16;
          }
        }
        plVar29 = plStack_58;
        psVar46 = psStack_60;
        lVar32 = lVar32 + 8;
      } while (lVar31 != lVar32);
      lVar32 = 0;
      do {
        pcVar9 = *(code **)(**(longlong **)(puVar41 + lVar32) + 0x350);
        *(undefined **)(puVar40 + -0x28) = &UNK_140736f1d;
        (*pcVar9)();
        lVar32 = lVar32 + 8;
      } while (lVar31 != lVar32);
    }
    uVar47 = 0xffffffff;
    if ((short)*plVar29 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar2;
      if (sVar20 == 0) {
        *(undefined **)(puVar40 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar2;
      }
      *psVar2 = sVar20 + 1;
      lVar31 = plVar30[7];
      if (lVar31 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar42 = 0;
        }
        else {
          lStack_90 = lVar31;
          lVar31 = *(longlong *)(lVar31 + 0xa8);
          uVar47 = 0;
          plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          psStack_60 = psVar46;
          do {
            if (cVar17 == '\0') {
              *(undefined **)(puVar40 + -0x28) = &UNK_140736fe0;
              FUN_1455db994();
              cVar17 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            psVar46 = psStack_60;
            if (*plVar29 == lVar31) {
              *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
              goto code_r0x000140737081;
            }
            uVar42 = (ulonglong)*puVar3;
            uVar47 = uVar47 + 1;
            plVar29 = plVar29 + 2;
          } while (uVar47 < uVar42);
          lVar31 = lStack_90;
        }
        *puVar3 = (short)uVar42 + 1;
        if (cVar17 == '\0') {
          *(undefined **)(puVar40 + -0x28) = &UNK_140737033;
          FUN_1455db994();
        }
        lVar31 = *(longlong *)(lVar31 + 0xa8);
        uVar47 = (ulonglong)(uint)((int)uVar42 << 4);
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar32 + 0x12f0 + uVar47) = lVar31;
        *(undefined2 *)(lVar32 + 0x12f8 + uVar47) = 1;
        *(undefined **)(puVar40 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar31 + 8);
        uVar47 = uVar42;
      }
    }
code_r0x000140737081:
    uVar39 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar40 + -0x28) = &UNK_140737091;
    lVar31 = FUN_1402e0ee0(plVar30,uVar39);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar47) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar40 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar24 = (uVar47 & 0xffffffff) * 0x10;
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar32 + 0x12f8 + lVar24);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar32 = *(longlong *)(lVar32 + 0x12f0 + lVar24);
          lVar24 = *(longlong *)(lVar32 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar25 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar34 + 0x1440) = 1;
            psStack_60 = psVar46;
            *(undefined **)(puVar40 + -0x28) = &UNK_1407376be;
            lVar25 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar34 + 0x1438) = lVar25;
            psVar46 = psStack_60;
          }
          if (lVar25 != lVar24) {
            *(undefined **)(puVar40 + -0x28) = &UNK_140737140;
            FUN_1402c59f0(lVar32 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar32 = lRam000000014a95ded0;
      if (*psVar2 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar25 + 0x1440) = 1;
          *(undefined **)(puVar40 + -0x28) = &UNK_140737657;
          lVar24 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar25 + 0x1438) = lVar24;
        }
        if (lVar24 != lVar32) {
          *(undefined **)(puVar40 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar31 != 0) {
      if (uVar45 != 0) {
        if (cStack_41 == '\0') {
          lVar32 = 0;
          do {
            lVar24 = *(longlong *)(puVar41 + lVar32);
            *(undefined **)(puVar40 + -0x28) = &UNK_14073721e;
            FUN_141298720(_DAT_14abbf348,lVar24,lVar31);
            lVar25 = *(longlong *)(lVar24 + 0x20);
            if (lVar25 == 0) {
              bVar19 = 0;
            }
            else {
              *(undefined **)(puVar40 + -0x28) = &UNK_140737238;
              cVar17 = FUN_1407a0760(lVar25,lVar24);
              bVar19 = cVar17 << 2;
            }
            lVar32 = lVar32 + 8;
            *(byte *)(lVar24 + 0x1c) = *(byte *)(lVar24 + 0x1c) & 0xfb | bVar19;
          } while ((longlong)psVar46 * 8 != lVar32);
        }
        else {
          lVar32 = 0;
          do {
            uVar39 = *(undefined8 *)(puVar41 + lVar32);
            *(undefined **)(puVar40 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar39,lVar31);
            lVar32 = lVar32 + 8;
          } while ((longlong)psVar46 * 8 != lVar32);
        }
      }
      puVar43 = puStack_50;
      plVar29 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar46;
        if (sVar20 == 0) {
          *(undefined **)(puVar40 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar46;
        }
        *psVar46 = sVar20 + 1;
        lVar31 = plVar30[7];
        if (lVar31 == 0) {
          if ((short)*plVar29 == 0) goto code_r0x000140737553;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar38 = 0;
          }
          else {
            lStack_90 = lVar31;
            lVar31 = *(longlong *)(lVar31 + 0xa8);
            uVar47 = 0;
            plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar46;
            do {
              if (cVar17 == '\0') {
                *(undefined **)(puVar40 + -0x28) = &UNK_1407373ee;
                FUN_1455db994();
                cVar17 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              psVar46 = psStack_60;
              if (*plVar29 == lVar31) {
                *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
                uVar38 = (uint)uVar47;
                goto code_r0x0001407374a3;
              }
              uVar38 = (uint)*puVar3;
              uVar47 = uVar47 + 1;
              plVar29 = plVar29 + 2;
            } while (uVar47 < *puVar3);
            lVar31 = lStack_90;
          }
          *puVar3 = (short)uVar38 + 1;
          if (cVar17 == '\0') {
            *(undefined **)(puVar40 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar31 = *(longlong *)(lVar31 + 0xa8);
          lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar32 + 0x12f0 + (ulonglong)(uVar38 << 4)) = lVar31;
          *(undefined2 *)(lVar32 + 0x12f8 + (ulonglong)(uVar38 << 4)) = 1;
          *(undefined **)(puVar40 + -0x28) = &UNK_140737492;
          FUN_1400716e0(lVar31 + 8);
code_r0x0001407374a3:
          if ((short)*plStack_58 == 0) {
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              *(undefined **)(puVar40 + -0x28) = &UNK_1407374d6;
              FUN_1455db994();
            }
            uVar47 = (ulonglong)((uVar38 & 0xffff) << 4);
            lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            psVar2 = (short *)(lVar31 + 0x12f8 + uVar47);
            *psVar2 = *psVar2 + -1;
            if (*psVar2 == 0) {
              lVar31 = *(longlong *)(lVar31 + 0x12f0 + uVar47);
              lVar32 = *(longlong *)(lVar31 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar29 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar29 + 0x288) = 1;
                *(undefined **)(puVar40 + -0x28) = &UNK_14073771d;
                lVar24 = GetCurrentThreadIdWrapper();
                plVar29[0x287] = lVar24;
              }
              if (lVar24 != lVar32) {
                *(undefined **)(puVar40 + -0x28) = &UNK_140737547;
                FUN_1402c59f0(lVar31 + 8);
              }
              *puVar3 = *puVar3 - 1;
              puVar43 = puStack_50;
            }
code_r0x000140737553:
            *psVar46 = *psVar46 + -1;
            lVar31 = lRam000000014a95ded0;
            if (*psVar46 == 0) {
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar32 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar29 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar29 + 0x288) = 1;
                *(undefined **)(puVar40 + -0x28) = &UNK_1407376f1;
                lVar32 = GetCurrentThreadIdWrapper();
                plVar29[0x287] = lVar32;
              }
              puVar43 = puStack_50;
              if (lVar32 != lVar31) {
                *(undefined **)(puVar40 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar40 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar30);
      uVar47 = CONCAT71((int7)((ulonglong)plVar29 >> 8),cStack_41);
      lVar31 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
      if (lVar31 != 0) {
        *(undefined **)(puVar40 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar31,plVar30);
      }
      *(undefined **)(puVar40 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar30,puVar43,uVar47 & 0xffffffff);
    }
  }
  *(undefined **)(puVar40 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  psVar46 = (short *)CONCAT44(uStack_88._4_4_,(uint)uStack_88);
  uVar47 = (ulonglong)(uint)uStack_88;
  plVar29 = (longlong *)auStack_b8._0_8_;
  lVar31 = lStack_68;
  puVar41 = puVar40;
code_r0x0001407372d8:
  uStack_88 = psVar46;
  if (((char)uVar47 != '\0') && (*(short *)plVar29 = (short)*plVar29 + -1, (short)*plVar29 == 0)) {
    plVar30 = *(longlong **)(lVar31 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar29 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar32 + 0x1440) = 1;
      *(undefined **)(puVar41 + -0x28) = &UNK_1407375ff;
      plVar29 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar32 + 0x1438) = plVar29;
    }
    if (plVar29 != plVar30) {
      *(undefined **)(puVar41 + -0x28) = &UNK_140737323;
      plVar29 = (longlong *)FUN_1402c59f0(lVar31);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar41 + -0x28) = &UNK_14073733f;
    plVar29 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar29;
  while( true ) {
    LOCK();
    uVar7 = *(uint *)(lVar31 + 0x20e0c);
    bVar50 = uVar38 == uVar7;
    if (bVar50) {
      *(uint *)(lVar31 + 0x20e0c) = uVar38 + 1;
    }
    else {
      uVar38 = uVar7;
    }
    lVar24 = lRam000000014ab440c8;
    UNLOCK();
    if (bVar50) break;
code_r0x0001402b4443:
    lVar32 = lVar31;
    if (uVar38 == uVar45) {
      uVar42 = uVar47;
      goto code_r0x0001402b44ca;
    }
  }
  if (*(longlong *)(lVar31 + 0x20e10) != 0) {
    puVar49 = (undefined4 *)(*(longlong *)(lVar31 + 0x20e10) + (ulonglong)uVar38 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    puStack_50 = puRam000000014ab440d8;
    *puVar49 = (int)plVar30[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    lVar32 = FUN_1402c4ea0(plVar30);
    puVar49[1] = *(undefined4 *)(lVar32 + 0x10);
    if (lVar24 == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = *(undefined4 *)(lVar24 + 0x10);
    }
    puVar49[0xc] = uVar22;
    *(longlong *)(puVar49 + 0xe) = lVar24;
    *(longlong **)(puVar49 + 0x10) = plStack_58;
    *(undefined **)(puVar49 + 0x12) = puStack_50;
    uVar45 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
    lVar32 = lRam000000014a95dee0;
  }
  uVar47 = (ulonglong)uVar45;
  uVar42 = (ulonglong)uVar38;
code_r0x0001402b44ca:
  plVar29 = (longlong *)(uVar42 * 0x50 + *(longlong *)(lVar31 + 0x20e10));
  if (plVar29 == (longlong *)(uVar47 * 0x50 + *(longlong *)(lVar32 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar31 = plVar30[7];
  if (lVar31 == 0) goto code_r0x0001402b47cf;
  uVar38 = 0xffffffff;
  psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar46 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar44 = *puVar3;
    uVar38 = (uint)uVar44;
    cVar17 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar44 == 0) {
      uVar38 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar38 + 1;
      if (cVar17 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar32 = *(longlong *)(lVar31 + 0xa8);
      if (cVar17 == '\0') {
        uVar47 = 0;
        plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar17 = '\0';
        do {
          if (cVar17 == '\0') {
            iStack_80 = 0x402b4602;
            uStack_7c = 1;
            FUN_1455db994();
            cVar17 = *(char *)(*(longlong *)
                                (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                              + 8);
          }
          if (*plVar26 == lVar32) goto code_r0x0001402b4684;
          uVar38 = (uint)*puVar3;
          uVar47 = uVar47 + 1;
          plVar26 = plVar26 + 2;
        } while (uVar47 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar47 = 0;
      plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar26 == lVar32) goto code_r0x0001402b4684;
        uVar47 = uVar47 + 1;
        plVar26 = plVar26 + 2;
      } while (uVar44 != uVar47);
      *puVar3 = uVar44 + 1;
    }
    lVar31 = *(longlong *)(lVar31 + 0xa8);
    lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar32 + 0x12f0 + (ulonglong)(uVar38 << 4)) = lVar31;
    *(undefined2 *)(lVar32 + 0x12f8 + (ulonglong)(uVar38 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar31 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar31 = plVar30[7];
  *psVar2 = *psVar2 + 1;
  if (lVar31 != 0) goto code_r0x0001402b456a;
  if (*psVar46 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar46 = *psVar46 + -1;
  lVar31 = lRam000000014a95ded0;
  if (*psVar46 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar32 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar24 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar32 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar24 + 0x1438) = lVar32;
    }
    if (lVar32 != lVar31) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar30 + 0x1e) = *(byte *)((longlong)plVar30 + 0x1e) | 2;
  return plVar29;
}

