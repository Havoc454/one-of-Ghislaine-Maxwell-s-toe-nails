/* 1433c4530 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c4530(uint *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 auVar21 [64];
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [64];
  uint uVar43;
  uint uVar46;
  undefined8 unaff_XMM7_Qa;
  uint uVar47;
  undefined1 auVar44 [16];
  uint uVar48;
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar45 [64];
  float fVar49;
  ulonglong unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined1 auVar50 [64];
  ulonglong unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined1 auVar51 [64];
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 auVar56 [64];
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [64];
  undefined1 uStack0000000000000000;
  float fStack_d8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulonglong uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  uint uStack_80;
  uint uStack_7c;
  ulonglong uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  undefined *puStack_30;
  code *pcStack_28;
  code *pcStack_20;
  
  uVar43 = *param_1;
  if (uVar43 == 0x1ffff) {
    return;
  }
  uVar46 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar43 & 0x1ffff) * 4);
  if (0x1ffff < (uVar43 ^ uVar46)) {
    return;
  }
  if ((uVar46 & *(uint *)(_DAT_14ab56668 + 6)) != *(uint *)(_DAT_14ab56668 + 6)) {
    return;
  }
  if (*_DAT_14ab56668 == 0) {
    return;
  }
  lVar13 = *_DAT_14ab56668 + (ulonglong)((uVar43 & 0x1ffff) * (int)_DAT_14ab56668[1]);
  auVar42 = ZEXT464(_DAT_14abbef4c);
  uStack_48 = unaff_XMM7_Qa;
  uStack_40 = unaff_XMM7_Qb;
  uStack_38 = unaff_XMM8_Qa;
  puStack_30 = (undefined *)unaff_XMM8_Qb;
  pcStack_28 = (code *)unaff_XMM9_Qa;
  pcStack_20 = (code *)unaff_XMM9_Qb;
  lVar11 = FUN_1405506e0(*(undefined8 *)(lVar13 + 0x20),*(undefined4 *)(lVar13 + 0x68));
  auVar16 = auVar42._0_16_;
  if (lVar11 == 0) {
    return;
  }
  if (*(int *)(lVar13 + 0x63c) == 4) {
    auVar16 = ZEXT816(0);
    goto FUN_140550560;
  }
  if ((*(float *)(lVar13 + 0xae0) == 3.4028235e+38) && (!NAN(*(float *)(lVar13 + 0xae0)))) {
    lVar11 = FUN_144d9f7c0(*(undefined4 *)(*(longlong *)(lVar13 + 0x10) + 0x9c));
    if (lVar11 == 0) {
      fVar14 = (float)FUN_140e32370(lVar13);
      auVar16 = auVar42._0_16_;
    }
    else {
      FUN_141095a20(*(undefined8 *)(lVar11 + 8),&uStack_98);
      auVar16 = auVar42._0_16_;
      auVar17._8_4_ = 0x7f800000;
      auVar17._0_8_ = 0x7f8000007f800000;
      auVar17._12_4_ = 0x7f800000;
      auVar18._0_8_ = uStack_98 & 0x7fffffff7fffffff;
      auVar18._8_4_ = (uint)uStack_90 & 0x7fffffff;
      auVar18._12_4_ = (uint)((ulonglong)uStack_90 >> 0x20) & 0x7fffffff;
      auVar18 = vcmpps_avx(auVar18,auVar17,0x11);
      uVar9 = vmovmskps_avx(auVar18);
      fVar14 = 0.0;
      if ((~(byte)uVar9 & 7) == 0) {
        auVar19._8_4_ = uStack_80;
        auVar19._0_8_ = uStack_88;
        auVar19._12_4_ = uStack_7c;
        auVar35._0_8_ = uStack_88 & 0x7fffffff7fffffff;
        auVar35._8_4_ = uStack_80 & 0x7fffffff;
        auVar35._12_4_ = uStack_7c & 0x7fffffff;
        auVar18 = vcmpps_avx(auVar35,auVar17,0x11);
        uVar9 = vmovmskps_avx(auVar18);
        if ((~(byte)uVar9 & 7) == 0) {
          auVar36._0_8_ = uStack_78 & 0x7fffffff7fffffff;
          auVar36._8_4_ = (uint)uStack_70 & 0x7fffffff;
          auVar36._12_4_ = (uint)((ulonglong)uStack_70 >> 0x20) & 0x7fffffff;
          auVar18 = vcmpps_avx(auVar36,auVar17,0x11);
          uVar9 = vmovmskps_avx(auVar18);
          if ((~(byte)uVar9 & 7) == 0) {
            auVar32._0_8_ = uStack_68 & 0x7fffffff7fffffff;
            auVar32._8_4_ = (uint)uStack_60 & 0x7fffffff;
            auVar32._12_4_ = (uint)((ulonglong)uStack_60 >> 0x20) & 0x7fffffff;
            auVar18 = vcmpps_avx(auVar32,auVar17,0x11);
            uVar9 = vmovmskps_avx(auVar18);
            if ((~(byte)uVar9 & 7) == 0) {
              auVar17 = vmovshdup_avx(auVar19);
              auVar51 = ZEXT1664(auVar17);
              auVar44._0_8_ = uStack_88 ^ 0x8000000080000000;
              auVar44._8_4_ = uStack_80 ^ 0x80000000;
              auVar44._12_4_ = uStack_7c ^ 0x80000000;
              auVar50 = ZEXT1664(auVar44);
              auVar18 = vmaxss_avx(auVar44,auVar19);
              if ((0.01 < auVar18._0_4_) ||
                 (auVar23._0_8_ = auVar17._0_8_ ^ 0x8000000080000000,
                 auVar23._8_4_ = auVar17._8_4_ ^ 0x80000000,
                 auVar23._12_4_ = auVar17._12_4_ ^ 0x80000000, auVar18 = vmaxss_avx(auVar23,auVar17)
                 , 0.01 < auVar18._0_4_)) {
                puVar12 = (undefined8 *)AddressAt_1260_144ecfea0(lVar11);
                uStack_a8 = *puVar12;
                uStack_a0 = puVar12[1];
                fVar14 = (float)FUN_144edcc50(&uStack_a8,*(undefined4 *)(puVar12 + 2),1);
                auVar50._0_8_ = atan2f(auVar50._0_8_,auVar51._0_8_);
                auVar50._8_56_ = extraout_var;
                auVar51 = ZEXT464(0x40490fdb);
                fVar15 = (float)auVar50._0_8_;
                auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar15 + 3.1415927)),2);
                auVar16 = vblendvps_avx(ZEXT416((uint)(fVar15 + 6.2831855)),auVar50._0_16_,auVar16);
                auVar37._8_4_ = 0xc0490fdb;
                auVar37._0_8_ = 0xc0490fdbc0490fdb;
                auVar37._12_4_ = 0xc0490fdb;
                auVar18 = vcmpss_avx(auVar50._0_16_,auVar51._0_16_,2);
                auVar16 = vblendvps_avx(ZEXT416((uint)(fVar15 + -6.2831855)),auVar16,auVar18);
                fVar14 = auVar16._0_4_ - fVar14;
                auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar14),2);
                auVar16 = vblendvps_avx(auVar37,auVar51._0_16_,auVar16);
                auVar50 = ZEXT1664(auVar16);
                fVar14 = (float)Import_fmodf_145f40820(auVar16._0_4_ + fVar14);
                auVar16 = auVar42._0_16_;
                auVar17 = ZEXT416((uint)(fVar14 - auVar50._0_4_));
                auVar18 = vcmpss_avx(auVar17,ZEXT416(0xc0490fdb),2);
                auVar18 = vblendvps_avx(auVar17,auVar51._0_16_,auVar18);
                fVar14 = auVar18._0_4_;
              }
            }
          }
        }
      }
    }
    *(float *)(lVar13 + 0xae8) = fVar14;
    *(float *)(lVar13 + 0xae0) = fVar14;
    fVar14 = (3.1415927 - *(float *)(lVar13 + 0xaf0)) + fVar14;
    auVar18 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar14 + 3.1415927)),2);
    auVar18 = vblendvps_avx(ZEXT416((uint)(fVar14 + 6.2831855)),ZEXT416((uint)fVar14),auVar18);
    auVar17 = vcmpss_avx(ZEXT416((uint)fVar14),SUB6416(ZEXT464(0x40490fdb),0),2);
    auVar18 = vblendvps_avx(ZEXT416((uint)(fVar14 + -6.2831855)),auVar18,auVar17);
    *(int *)(lVar13 + 0xb08) = auVar18._0_4_;
    *(int *)(lVar13 + 0xaf8) = auVar18._0_4_;
    *(undefined4 *)(lVar13 + 0xafc) = 0;
  }
  uStack_88 = (ulonglong)pcStack_28;
  uStack_80 = (uint)pcStack_20;
  uStack_7c = (uint)((ulonglong)pcStack_20 >> 0x20);
  uStack_98 = uStack_38;
  uStack_90 = puStack_30;
  uStack_a8 = uStack_48;
  uStack_a0 = uStack_40;
  auVar51 = ZEXT1664(auVar16);
  auVar42._0_8_ = FUN_140e32370();
  auVar42._8_56_ = extraout_var_00;
  auVar50 = ZEXT464(0x40490fdb);
  fVar14 = *(float *)(lVar13 + 0xae8);
  auVar55 = ZEXT464((uint)fVar14);
  auVar59._8_4_ = 0xc0490fdb;
  auVar59._0_8_ = 0xc0490fdbc0490fdb;
  auVar59._12_4_ = 0xc0490fdb;
  auVar60 = ZEXT1664(auVar59);
  auVar18 = vminss_avx(auVar50._0_16_,auVar42._0_16_);
  auVar16 = vcmpss_avx(auVar42._0_16_,ZEXT416(0xc0490fdb),1);
  auVar16 = vblendvps_avx(auVar18,auVar59,auVar16);
  if ((fVar14 != 3.4028235e+38) || (NAN(fVar14))) {
    auVar42 = ZEXT464(0x40490fdb);
    fVar14 = auVar16._0_4_ - fVar14;
    auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar14),2);
    auVar16 = vblendvps_avx(auVar59,auVar42._0_16_,auVar16);
    auVar45 = ZEXT1664(auVar16);
    fVar14 = (float)Import_fmodf_145f40820(auVar16._0_4_ + fVar14,0x40c90fdb);
    auVar18 = ZEXT416((uint)(fVar14 - auVar45._0_4_));
    auVar16 = vcmpss_avx(auVar18,ZEXT416(0xc0490fdb),2);
    auVar16 = vblendvps_avx(auVar18,auVar42._0_16_,auVar16);
    auVar24._0_8_ = auVar16._0_8_ ^ 0x8000000080000000;
    auVar24._8_4_ = auVar16._8_4_ ^ 0x80000000;
    auVar24._12_4_ = auVar16._12_4_ ^ 0x80000000;
    auVar16 = vmaxss_avx(auVar24,auVar16);
    if (fRam0000000149dc5c64 * 0.017453292 <= auVar16._0_4_) {
      *(undefined4 *)(lVar13 + 0xae8) = 0x7f7fffff;
    }
  }
  else {
    auVar55 = ZEXT1664(auVar16);
  }
  fVar14 = auVar51._0_4_;
  auVar18 = auVar50._0_16_;
  auVar42 = ZEXT864(uRam0000000149dc5c6c);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uRam0000000149dc5c6c;
  lVar11 = *(longlong *)(lVar13 + 0x630);
  if (lVar11 != 0) {
    cVar8 = FUN_140a0e620(lVar11);
    fVar14 = auVar51._0_4_;
    auVar16 = auVar42._0_16_;
    auVar18 = auVar50._0_16_;
    if (cVar8 != '\0') {
      iVar1 = *(int *)(lVar11 + 0x110);
      if (iVar1 == 3) {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uRam0000000149dc5c84;
      }
      else if (iVar1 == 2) {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uRam0000000149dc5c7c;
      }
      else if (iVar1 == 1) {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uRam0000000149dc5c74;
      }
    }
  }
  auVar17 = auVar55._0_16_;
  lVar11 = *(longlong *)(lVar13 + 0x4c8);
  bVar6 = true;
  if (((lVar11 == 0) || ((uint)*(ushort *)(lVar11 + 0x10) <= *(uint *)(lVar13 + 0x5b0))) ||
     (lVar11 = *(longlong *)(*(longlong *)(lVar11 + 8) + (ulonglong)*(uint *)(lVar13 + 0x5b0) * 8),
     lVar11 == 0)) {
    lVar11 = 0;
code_r0x0001410a0c80:
    fVar15 = *(float *)(lVar13 + 0xae0);
    if ((fVar15 != 3.4028235e+38) || (NAN(fVar15))) {
      auVar53._8_4_ = 0x40490fdb;
      auVar53._0_8_ = 0x40490fdb40490fdb;
      auVar53._12_4_ = 0x40490fdb;
      auVar54 = ZEXT1664(auVar53);
      auVar50 = ZEXT464(0x40c90fdb);
      auVar17 = vinsertps_avx(ZEXT416((uint)fVar15),auVar17,0x10);
      auVar7._12_4_ = 0;
      auVar7._0_12_ = ZEXT812(0);
      auVar42 = ZEXT1264(ZEXT812(0)) << 0x20;
      uVar9 = *(undefined4 *)(lVar13 + 0xaf0);
      auVar58 = ZEXT1664(CONCAT412(uVar9,CONCAT48(uVar9,CONCAT44(uVar9,uVar9))));
      auVar18 = vcmpps_avx(auVar7 << 0x20,auVar17,2);
      auVar18 = vblendvps_avx(auVar60._0_16_,auVar53,auVar18);
      auVar56 = ZEXT1664(auVar18);
      uVar10 = CONCAT44(auVar18._4_4_ + auVar17._4_4_,auVar18._0_4_ + auVar17._0_4_);
      auVar45 = ZEXT1664(CONCAT412(auVar18._12_4_ + auVar17._12_4_,
                                   CONCAT48(auVar18._8_4_ + auVar17._8_4_,uVar10)));
      auVar51._0_8_ = Import_fmodf_145f40820(uVar10,auVar50._0_8_);
      auVar51._8_56_ = extraout_var_01;
      auVar51 = ZEXT1664(auVar51._0_16_);
      auVar18 = vmovshdup_avx(auVar45._0_16_);
      auVar45._0_8_ = Import_fmodf_145f40820(auVar18._0_8_,auVar50._0_8_);
      auVar45._8_56_ = extraout_var_02;
      auVar18 = vinsertps_avx(auVar51._0_16_,auVar45._0_16_,0x10);
      auVar17 = vsubps_avx(auVar18,auVar56._0_16_);
      auVar18 = vcmpps_avx(auVar17,auVar60._0_16_,2);
      auVar17 = vshufps_avx(auVar17,auVar17,0xe1);
      auVar18 = vshufps_avx(auVar18,auVar18,0x51);
      auVar18 = vblendvps_avx(auVar17,auVar54._0_16_,auVar18);
      auVar25._0_4_ = auVar18._0_4_ + 6.2831855;
      auVar25._4_4_ = auVar18._4_4_ + 6.2831855;
      auVar25._8_4_ = auVar18._8_4_ + 6.2831855;
      auVar25._12_4_ = auVar18._12_4_ + 6.2831855;
      auVar17 = vcmpps_avx(auVar42._0_16_,auVar18,2);
      auVar18 = vblendvps_avx(auVar25,auVar18,auVar17);
      auVar17 = vsubps_avx(auVar18,auVar58._0_16_);
      auVar18 = vcmpps_avx(auVar42._0_16_,auVar17,2);
      auVar18 = vblendvps_avx(auVar60._0_16_,auVar54._0_16_,auVar18);
      auVar57 = ZEXT1664(auVar18);
      uVar10 = CONCAT44(auVar18._4_4_ + auVar17._4_4_,auVar18._0_4_ + auVar17._0_4_);
      auVar51 = ZEXT1664(CONCAT412(auVar18._12_4_ + auVar17._12_4_,
                                   CONCAT48(auVar18._8_4_ + auVar17._8_4_,uVar10)));
      auVar56._0_8_ = Import_fmodf_145f40820(uVar10,auVar50._0_8_);
      auVar56._8_56_ = extraout_var_03;
      auVar45 = ZEXT1664(auVar56._0_16_);
      auVar18 = vmovshdup_avx(auVar51._0_16_);
      auVar21._0_8_ = Import_fmodf_145f40820(auVar18._0_8_,auVar50._0_8_);
      auVar17 = auVar55._0_16_;
      auVar21._8_56_ = extraout_var_04;
      auVar18 = vinsertps_avx(auVar45._0_16_,auVar21._0_16_,0x10);
      uVar47 = 0x80000000;
      uVar43 = 0x80000000;
      uVar46 = 0x80000000;
      uVar48 = 0x80000000;
      auVar19 = vsubps_avx(auVar18,auVar57._0_16_);
      auVar18 = vcmpps_avx(auVar19,auVar60._0_16_,2);
      auVar18 = vblendvps_avx(auVar19,auVar54._0_16_,auVar18);
      auVar19 = vcmpps_avx(auVar42._0_16_,auVar18,2);
      auVar26._0_4_ = auVar18._0_4_ + 6.2831855;
      auVar26._4_4_ = auVar18._4_4_ + 6.2831855;
      auVar26._8_4_ = auVar18._8_4_ + 6.2831855;
      auVar26._12_4_ = auVar18._12_4_ + 6.2831855;
      auVar18 = vblendvps_avx(auVar26,auVar18,auVar19);
      auVar42 = ZEXT1664(auVar18);
      auVar18 = vhsubps_avx(auVar18,auVar18);
      auVar27._0_8_ = auVar18._0_8_ ^ 0x8000000080000000;
      auVar27._8_4_ = auVar18._8_4_ ^ 0x80000000;
      auVar27._12_4_ = auVar18._12_4_ ^ 0x80000000;
      auVar18 = vmaxss_avx(auVar27,auVar18);
      if (auVar18._0_4_ <= 3.1415927) {
        auVar18 = SUB6416(ZEXT464(0x40490fdb),0);
      }
      else {
        auVar50 = ZEXT464(0x40490fdb);
        fVar15 = auVar55._0_4_ - fVar15;
        auVar18 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar15),2);
        auVar18 = vblendvps_avx(auVar60._0_16_,auVar50._0_16_,auVar18);
        auVar51 = ZEXT1664(auVar18);
        fVar15 = (float)Import_fmodf_145f40820(auVar18._0_4_ + fVar15,0x40c90fdb);
        auVar17 = auVar55._0_16_;
        auVar19 = ZEXT416((uint)(fVar15 - auVar51._0_4_));
        auVar18 = vcmpss_avx(auVar19,ZEXT416(0xc0490fdb),2);
        auVar18 = vblendvps_avx(auVar19,auVar50._0_16_,auVar18);
        auVar28._0_4_ = auVar18._0_4_ ^ uVar43;
        auVar28._4_4_ = auVar18._4_4_ ^ uVar46;
        auVar28._8_4_ = auVar18._8_4_ ^ uVar47;
        auVar28._12_4_ = auVar18._12_4_ ^ uVar48;
        auVar18 = vmaxss_avx(auVar28,auVar18);
        if ((auVar18._0_4_ < fRam0000000149dc5c68 * 0.017453292) ||
           ((!bVar6 && ((*(byte *)(lVar11 + 10) & 0x10) != 0)))) {
          auVar17 = vmovshdup_avx(auVar42._0_16_);
          auVar18 = SUB6416(ZEXT464(0x40490fdb),0);
          fStack_d8 = auVar58._0_4_;
          if (auVar17._0_4_ <= 3.1415927) {
            fVar15 = fStack_d8 + 0.01;
            fVar4 = fStack_d8 + -6.2731853;
            fVar49 = fStack_d8 + 6.2931857;
            fStack_d8 = fStack_d8 + 3.1515927;
          }
          else {
            fVar15 = fStack_d8 + -0.01;
            fVar4 = fStack_d8 + -6.2931857;
            fVar49 = fStack_d8 + 6.2731853;
            fStack_d8 = fStack_d8 + 3.1315928;
          }
          auVar17 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fStack_d8),2);
          auVar17 = vblendvps_avx(ZEXT416((uint)fVar49),ZEXT416((uint)fVar15),auVar17);
          auVar19 = vcmpss_avx(ZEXT416((uint)fVar15),ZEXT416(0x40490fdb),2);
          auVar17 = vblendvps_avx(ZEXT416((uint)fVar4),auVar17,auVar19);
        }
        else {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uRam0000000149dc5c8c;
          auVar18 = SUB6416(ZEXT464(0x40490fdb),0);
          auVar35 = vinsertps_avx(auVar16,auVar20,0x50);
          auVar19 = vblendps_avx(auVar20,auVar16,2);
          auVar19 = vcmpps_avx(auVar35,auVar19,1);
          auVar16 = vblendvps_avx(auVar16,auVar20,auVar19);
        }
      }
    }
  }
  else {
    bVar6 = false;
    if ((*(byte *)(lVar11 + 0xc) & 0x10) == 0) goto code_r0x0001410a0c80;
  }
  if ((*(byte *)(lVar13 + 0xb78) & 1) != 0) {
    auVar19 = vcmpss_avx(auVar17,ZEXT416(0xbec90fdb),1);
    auVar33._8_4_ = 0xbec90fdb;
    auVar33._0_8_ = 0xbec90fdbbec90fdb;
    auVar33._12_4_ = 0xbec90fdb;
    auVar17 = vminss_avx(SUB6416(ZEXT464(0x3ec90fdb),0),auVar17);
    auVar17 = vblendvps_avx(auVar17,auVar33,auVar19);
  }
  fVar49 = auVar18._0_4_;
  fVar4 = fVar49 - *(float *)(lVar13 + 0xaf0);
  fVar15 = auVar17._0_4_;
  if ((*(float *)(lVar13 + 0xae0) != 3.4028235e+38) || (NAN(*(float *)(lVar13 + 0xae0)))) {
    if ((bVar6) || ((*(byte *)(lVar11 + 0xc) & 0x10) == 0)) {
      auVar17 = vmovshdup_avx(auVar16);
      fVar52 = auVar16._0_4_;
      *(float *)(lVar13 + 0xb00) = fVar52;
      auVar19 = vmaxss_avx(ZEXT816(0),auVar17);
      fVar2 = fVar15 + fVar4;
      *(float *)(lVar13 + 0xb04) = auVar19._0_4_;
      auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar49 + fVar2)),2);
      auVar16 = vblendvps_avx(ZEXT416((uint)(fVar2 + 6.2831855)),ZEXT416((uint)fVar2),auVar16);
      auVar17 = vcmpss_avx(ZEXT416((uint)fVar2),auVar18,2);
      auVar16 = vblendvps_avx(ZEXT416((uint)(fVar2 + -6.2831855)),auVar16,auVar17);
      fVar22 = auVar16._0_4_;
      *(float *)(lVar13 + 0xb08) = fVar22;
      fVar2 = *(float *)(lVar13 + 0xaf8);
      auVar40._0_4_ = -(fVar2 - fVar22);
      auVar40._4_4_ = 0x80000000;
      auVar40._8_4_ = 0x80000000;
      auVar40._12_4_ = 0x80000000;
      auVar17 = vmaxss_avx(auVar40,ZEXT416((uint)(fVar2 - fVar22)));
      auVar38._0_8_ = auVar16._0_8_ ^ 0x8000000080000000;
      auVar38._8_4_ = auVar16._8_4_ ^ 0x80000000;
      auVar38._12_4_ = auVar16._12_4_ ^ 0x80000000;
      auVar16 = vmaxss_avx(auVar38,auVar16);
      auVar39._0_4_ = -fVar2;
      auVar39._4_4_ = 0x80000000;
      auVar39._8_4_ = 0x80000000;
      auVar39._12_4_ = 0x80000000;
      auVar35 = vmaxss_avx(auVar39,ZEXT416((uint)fVar2));
      auVar35 = vmaxss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar35);
      auVar16 = vmaxss_avx(auVar35,auVar16);
      if ((auVar16._0_4_ * 1e-06 < auVar17._0_4_) ||
         (auVar41._0_4_ = *(uint *)(lVar13 + 0xafc) ^ 0x80000000, auVar41._4_4_ = 0x80000000,
         auVar41._8_4_ = 0x80000000, auVar41._12_4_ = 0x80000000,
         auVar16 = vmaxss_avx(auVar41,ZEXT416(*(uint *)(lVar13 + 0xafc))), 1e-06 <= auVar16._0_4_))
      {
        if (1e-06 <= fVar52) {
          fVar30 = fVar14 * (fVar52 + fVar52) * auVar19._0_4_ + 1.0;
          fVar52 = fVar14 * fVar52 * fVar52;
          fVar3 = fVar14 * fVar52;
          fVar34 = 1.0 / (fVar30 + fVar3);
          fVar5 = fVar22 - fVar2;
          fVar22 = (*(float *)(lVar13 + 0xafc) * fVar14 + fVar2 * fVar30 + fVar22 * fVar3) * fVar34;
          *(float *)(lVar13 + 0xaf8) = fVar22;
          *(float *)(lVar13 + 0xafc) = (fVar52 * fVar5 + *(float *)(lVar13 + 0xafc)) * fVar34;
        }
        else {
          *(float *)(lVar13 + 0xaf8) = fVar22;
          *(undefined4 *)(lVar13 + 0xafc) = 0;
        }
      }
      else {
        *(float *)(lVar13 + 0xaf8) = fVar22;
      }
      fVar22 = fVar22 - fVar4;
      auVar16 = vcmpss_avx(ZEXT416(0),ZEXT416((uint)(fVar49 + fVar22)),2);
      auVar16 = vblendvps_avx(ZEXT416((uint)(fVar22 + 6.2831855)),ZEXT416((uint)fVar22),auVar16);
      auVar18 = vcmpss_avx(ZEXT416((uint)fVar22),auVar18,2);
      auVar17 = vblendvps_avx(ZEXT416((uint)(fVar22 + -6.2831855)),auVar16,auVar18);
    }
    auVar42 = ZEXT1664(auVar17);
    fVar15 = fVar15 - auVar17._0_4_;
    *(float *)(lVar13 + 0xae0) = auVar17._0_4_;
    auVar29._0_4_ = -fVar15;
    auVar29._4_4_ = 0x80000000;
    auVar29._8_4_ = 0x80000000;
    auVar29._12_4_ = 0x80000000;
    auVar16 = vmaxss_avx(auVar29,ZEXT416((uint)fVar15));
    if (auVar16._0_4_ <= 1.5707964) {
      FUN_140e41be0(lVar13);
      auVar16 = auVar42._0_16_;
    }
    else {
      FUN_142019f50();
      auVar16 = auVar42._0_16_;
    }
  }
  else {
    fVar15 = fVar15 + fVar4;
    auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar49 + fVar15)),2);
    auVar16 = vblendvps_avx(ZEXT416((uint)(fVar15 + 6.2831855)),ZEXT416((uint)fVar15),auVar16);
    auVar18 = vcmpss_avx(ZEXT416((uint)fVar15),auVar18,2);
    auVar16 = vblendvps_avx(ZEXT416((uint)(fVar15 + -6.2831855)),auVar16,auVar18);
  }
FUN_140550560:
  auVar42 = ZEXT1664(auVar16);
  if ((*(float *)(lVar13 + 0xae0) != 3.4028235e+38) || (NAN(*(float *)(lVar13 + 0xae0)))) {
    *(int *)(lVar13 + 0xadc) = auVar16._0_4_;
  }
  lVar11 = FUN_1405506e0(*(undefined8 *)(lVar13 + 0x20),*(undefined4 *)(lVar13 + 0x68));
  if (lVar11 != 0) {
    fVar14 = (3.1415927 - *(float *)(lVar13 + 0xaf0)) + auVar42._0_4_;
    auVar18 = vcmpss_avx(ZEXT416((uint)fVar14),SUB6416(ZEXT464(0x40490fdb),0),2);
    auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar14 + 3.1415927)),2);
    auVar16 = vblendvps_avx(ZEXT416((uint)(fVar14 + 6.2831855)),ZEXT416((uint)fVar14),auVar16);
    auVar16 = vblendvps_avx(ZEXT416((uint)(fVar14 + -6.2831855)),auVar16,auVar18);
    auVar31._8_4_ = 0xbf800000;
    auVar31._0_8_ = 0xbf800000bf800000;
    auVar31._12_4_ = 0xbf800000;
    auVar16 = ZEXT416((uint)(auVar16._0_4_ * -0.31830987));
    auVar18 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar16);
    auVar16 = vcmpss_avx(auVar16,ZEXT416(0xbf800000),1);
    auVar16 = vblendvps_avx(auVar18,auVar31,auVar16);
    auVar42 = ZEXT1664(auVar16);
    FUN_1405506d0(*(undefined8 *)(*(longlong *)(lVar11 + 0x210) + 0x50),0xc5aa1cff,auVar16._0_8_);
    uVar10 = JumpTo_140550710_1405506c0(lVar13);
    lVar11 = FUN_140550800(lVar13,uVar10);
    if (lVar11 != 0) {
      FUN_1405506d0(*(undefined8 *)(*(longlong *)(lVar11 + 0x210) + 0x50),0xc5aa1cff,auVar42._0_8_);
    }
    if (&uStack0000000000000000 != (undefined1 *)0x80) {
      uStack_80 = auVar42._0_4_;
    }
    puStack_30 = &UNK_1433c4670;
    pcStack_28 = FUN_1413b41f0;
    pcStack_20 = NoOp_140004380;
    FUN_140550890(lVar13);
  }
  return;
}

