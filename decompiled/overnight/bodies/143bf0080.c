/* 143bf0080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143bf0080(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulonglong uVar25;
  float fVar26;
  float fVar27;
  ulonglong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar34 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  
  lVar14 = FUN_145406060(*(undefined4 *)(param_2 + 0x9c));
  lVar14 = FUN_142510690(*(undefined4 *)(lVar14 + 0x1bc),*(undefined8 *)(lVar14 + 0x1c0));
  uVar16 = (ulonglong)*(int *)(lVar14 + 4);
  if ((longlong)uVar16 < 1) {
    uVar16 = 0;
  }
  else {
    lVar15 = FUN_144e258f0(param_2);
    plVar13 = _DAT_14abbe2e8;
    lVar17 = 0;
    auVar12 = ZEXT816(0);
    do {
      lVar3 = *plVar13;
      uVar18 = (ulonglong)
               ((*(uint *)(*(longlong *)(lVar14 + 8) + lVar17) & 0x1ffff) * (int)plVar13[1]);
      auVar24 = *(undefined1 (*) [16])(lVar3 + 0x70 + uVar18);
      lVar4 = *(longlong *)(lVar3 + 0x20 + uVar18);
      auVar20 = vpunpckhwd_avx(auVar24,auVar24);
      auVar20 = vpsrad_avx(auVar20,0x10);
      auVar20 = vcvtdq2ps_avx(auVar20);
      auVar20 = vshufpd_avx(auVar20,auVar20,3);
      auVar21._0_4_ = auVar20._0_4_ * 32.0 + auVar24._0_4_;
      auVar21._4_4_ = auVar20._4_4_ * 32.0 + auVar24._4_4_;
      auVar21._8_4_ = auVar20._8_4_ * 0.0 + auVar24._8_4_;
      auVar21._12_4_ = auVar20._12_4_ * 0.0 + auVar24._12_4_;
      if (lVar4 == 0) {
        auVar24 = *(undefined1 (*) [16])(lVar15 + 0x80);
        auVar20 = vpunpckhwd_avx(auVar24,auVar24);
        auVar20 = vpsrad_avx(auVar20,0x10);
        auVar20 = vcvtdq2ps_avx(auVar20);
        auVar20 = vshufpd_avx(auVar20,auVar20,3);
        auVar43 = vunpcklps_avx(*(undefined1 (*) [16])(lVar15 + 0x50),
                                *(undefined1 (*) [16])(lVar15 + 0x70));
        auVar2 = vunpckhps_avx(*(undefined1 (*) [16])(lVar15 + 0x50),
                               *(undefined1 (*) [16])(lVar15 + 0x70));
        auVar23._0_4_ = (-(auVar20._0_4_ * 32.0) - auVar24._0_4_) + auVar21._0_4_;
        auVar23._4_4_ = (-(auVar20._4_4_ * 32.0) - auVar24._4_4_) + auVar21._4_4_;
        auVar23._8_4_ = (-(auVar20._8_4_ * 0.0) - auVar24._8_4_) + auVar21._8_4_;
        auVar23._12_4_ = (-(auVar20._12_4_ * 0.0) - auVar24._12_4_) + auVar21._12_4_;
        auVar20 = vunpcklps_avx(*(undefined1 (*) [16])(lVar15 + 0x60),auVar12);
        auVar24 = vunpckhps_avx(*(undefined1 (*) [16])(lVar15 + 0x60),auVar12);
        auVar2 = vunpcklps_avx(auVar2,auVar24);
        auVar9 = vunpcklps_avx(auVar43,auVar20);
        auVar21 = vunpckhps_avx(auVar43,auVar20);
        auVar24 = vshufps_avx(auVar23,auVar23,0x55);
        auVar20 = vshufps_avx(auVar23,auVar23,0xaa);
        fVar51 = auVar2._0_4_ * auVar20._0_4_ +
                 auVar21._0_4_ * auVar24._0_4_ + auVar23._0_4_ * auVar9._0_4_;
        fVar26 = auVar2._4_4_ * auVar20._4_4_ +
                 auVar21._4_4_ * auVar24._4_4_ + auVar23._0_4_ * auVar9._4_4_;
        fVar47 = auVar2._8_4_ * auVar20._8_4_ +
                 auVar21._8_4_ * auVar24._8_4_ + auVar23._0_4_ * auVar9._8_4_;
        fVar27 = auVar2._12_4_ * auVar20._12_4_ +
                 auVar21._12_4_ * auVar24._12_4_ + auVar23._0_4_ * auVar9._12_4_;
        auVar24._0_4_ = fVar51 + -0.5;
        auVar24._4_4_ = fVar26 + -0.5;
        auVar24._8_4_ = fVar47 + -0.5;
        auVar24._12_4_ = fVar27 + -0.5;
        fVar51 = fVar51 + 0.5;
        fVar26 = fVar26 + 0.5;
        fVar47 = fVar47 + 0.5;
        fVar27 = fVar27 + 0.5;
      }
      else {
        auVar24 = *(undefined1 (*) [16])(lVar15 + 0x80);
        fVar51 = *(float *)(lVar3 + 0x58 + uVar18);
        fVar26 = *(float *)(lVar3 + 0x68 + uVar18);
        auVar20 = *(undefined1 (*) [16])(lVar4 + 0x30);
        auVar2 = *(undefined1 (*) [16])(lVar4 + 0x40);
        auVar43 = vpunpckhwd_avx(auVar24,auVar24);
        auVar10 = vunpcklps_avx(*(undefined1 (*) [16])(lVar15 + 0x50),
                                *(undefined1 (*) [16])(lVar15 + 0x70));
        auVar11 = vunpcklps_avx(*(undefined1 (*) [16])(lVar15 + 0x60),auVar12);
        auVar9 = vunpckhps_avx(*(undefined1 (*) [16])(lVar15 + 0x50),
                               *(undefined1 (*) [16])(lVar15 + 0x70));
        auVar23 = vunpckhps_avx(*(undefined1 (*) [16])(lVar15 + 0x60),auVar12);
        auVar43 = vpsrad_avx(auVar43,0x10);
        auVar23 = vunpcklps_avx(auVar9,auVar23);
        auVar9 = vunpckhps_avx(auVar10,auVar11);
        auVar43 = vcvtdq2ps_avx(auVar43);
        auVar43 = vshufpd_avx(auVar43,auVar43,3);
        auVar44._0_4_ = auVar43._0_4_ * 32.0 + auVar24._0_4_;
        auVar44._4_4_ = auVar43._4_4_ * 32.0 + auVar24._4_4_;
        auVar44._8_4_ = auVar43._8_4_ * 0.0 + auVar24._8_4_;
        auVar44._12_4_ = auVar43._12_4_ * 0.0 + auVar24._12_4_;
        auVar10 = vunpcklps_avx(auVar10,auVar11);
        auVar24 = vshufps_avx(auVar44,auVar44,0x55);
        auVar43 = vshufps_avx(auVar44,auVar44,0xaa);
        fVar5 = auVar10._0_4_;
        fVar6 = auVar10._4_4_;
        fVar7 = auVar10._8_4_;
        fVar8 = auVar10._12_4_;
        fVar47 = *(float *)(lVar3 + 0x40 + uVar18);
        fVar38 = auVar9._0_4_;
        fVar39 = auVar9._4_4_;
        fVar40 = auVar9._8_4_;
        fVar41 = auVar9._12_4_;
        fVar27 = *(float *)(lVar3 + 0x48 + uVar18);
        fVar33 = auVar23._0_4_;
        fVar35 = auVar23._4_4_;
        fVar36 = auVar23._8_4_;
        fVar37 = auVar23._12_4_;
        fVar32 = *(float *)(lVar3 + 0x44 + uVar18);
        fVar48 = *(float *)(lVar3 + 0x50 + uVar18);
        fVar29 = fVar33 * fVar27 + fVar38 * fVar32 + fVar5 * fVar47;
        fVar30 = fVar35 * fVar27 + fVar39 * fVar32 + fVar6 * fVar47;
        fVar31 = fVar36 * fVar27 + fVar40 * fVar32 + fVar7 * fVar47;
        fVar32 = fVar37 * fVar27 + fVar41 * fVar32 + fVar8 * fVar47;
        fVar47 = *(float *)(lVar3 + 0x54 + uVar18);
        fVar27 = *(float *)(lVar3 + 0x60 + uVar18);
        fVar42 = fVar33 * fVar51 + fVar38 * fVar47 + fVar5 * fVar48;
        fVar45 = fVar35 * fVar51 + fVar39 * fVar47 + fVar6 * fVar48;
        fVar46 = fVar36 * fVar51 + fVar40 * fVar47 + fVar7 * fVar48;
        fVar47 = fVar37 * fVar51 + fVar41 * fVar47 + fVar8 * fVar48;
        fVar51 = *(float *)(lVar3 + 100 + uVar18);
        auVar9 = vshufps_avx(auVar21,auVar21,0x55);
        fVar48 = fVar33 * fVar26 + fVar38 * fVar51 + fVar5 * fVar27;
        fVar49 = fVar35 * fVar26 + fVar39 * fVar51 + fVar6 * fVar27;
        fVar50 = fVar36 * fVar26 + fVar40 * fVar51 + fVar7 * fVar27;
        fVar51 = fVar37 * fVar26 + fVar41 * fVar51 + fVar8 * fVar27;
        auVar23 = vshufps_avx(auVar21,auVar21,0xaa);
        auVar22._0_4_ = (auVar2._0_4_ + auVar20._0_4_) * 0.5;
        auVar22._4_4_ = (auVar2._4_4_ + auVar20._4_4_) * 0.5;
        auVar22._8_4_ = (auVar2._8_4_ + auVar20._8_4_) * 0.5;
        auVar22._12_4_ = (auVar2._12_4_ + auVar20._12_4_) * 0.5;
        auVar10 = vshufps_avx(auVar22,auVar22,0x55);
        auVar11 = vshufps_avx(auVar22,auVar22,0xaa);
        auVar20 = vsubps_avx(auVar2,auVar20);
        uVar28 = CONCAT44(fVar30,fVar29) & 0x7fffffff7fffffff;
        uVar25 = CONCAT44(fVar45,fVar42) & 0x7fffffff7fffffff;
        auVar19._0_4_ = auVar20._0_4_ * 0.5;
        auVar19._4_4_ = auVar20._4_4_ * 0.5;
        auVar19._8_4_ = auVar20._8_4_ * 0.5;
        auVar19._12_4_ = auVar20._12_4_ * 0.5;
        auVar20 = vshufps_avx(auVar19,auVar19,0x55);
        auVar2 = vshufps_avx(auVar19,auVar19,0xaa);
        auVar34._0_4_ =
             fVar48 * auVar11._0_4_ -
             (-(fVar42 * auVar10._0_4_) +
             -(fVar29 * auVar22._0_4_) +
             -(fVar33 * auVar23._0_4_) +
             -(fVar38 * auVar9._0_4_) +
             -(fVar5 * auVar21._0_4_) +
             fVar33 * auVar43._0_4_ + fVar38 * auVar24._0_4_ + auVar44._0_4_ * fVar5);
        auVar34._4_4_ =
             fVar49 * auVar11._4_4_ -
             (-(fVar45 * auVar10._4_4_) +
             -(fVar30 * auVar22._0_4_) +
             -(fVar35 * auVar23._4_4_) +
             -(fVar39 * auVar9._4_4_) +
             -(fVar6 * auVar21._0_4_) +
             fVar35 * auVar43._4_4_ + fVar39 * auVar24._4_4_ + auVar44._0_4_ * fVar6);
        auVar34._8_4_ =
             fVar50 * auVar11._8_4_ -
             (-(fVar46 * auVar10._8_4_) +
             -(fVar31 * auVar22._0_4_) +
             -(fVar36 * auVar23._8_4_) +
             -(fVar40 * auVar9._8_4_) +
             -(fVar7 * auVar21._0_4_) +
             fVar36 * auVar43._8_4_ + fVar40 * auVar24._8_4_ + auVar44._0_4_ * fVar7);
        auVar34._12_4_ =
             fVar51 * auVar11._12_4_ -
             (-(fVar47 * auVar10._12_4_) +
             -(fVar32 * auVar22._0_4_) +
             -(fVar37 * auVar23._12_4_) +
             -(fVar41 * auVar9._12_4_) +
             -(fVar8 * auVar21._0_4_) +
             fVar37 * auVar43._12_4_ + fVar41 * auVar24._12_4_ + auVar44._0_4_ * fVar8);
        uVar18 = CONCAT44(fVar49,fVar48) & 0x7fffffff7fffffff;
        auVar43._0_4_ =
             (float)uVar18 * auVar2._0_4_ +
             (float)uVar25 * auVar20._0_4_ + auVar19._0_4_ * (float)uVar28;
        auVar43._4_4_ =
             (float)(uVar18 >> 0x20) * auVar2._4_4_ +
             (float)(uVar25 >> 0x20) * auVar20._4_4_ + auVar19._0_4_ * (float)(uVar28 >> 0x20);
        auVar43._8_4_ =
             ABS(fVar50) * auVar2._8_4_ + ABS(fVar46) * auVar20._8_4_ + auVar19._0_4_ * ABS(fVar31);
        auVar43._12_4_ =
             ABS(fVar51) * auVar2._12_4_ +
             ABS(fVar47) * auVar20._12_4_ + auVar19._0_4_ * ABS(fVar32);
        auVar24 = vsubps_avx(auVar34,auVar43);
        fVar51 = auVar34._0_4_ + auVar43._0_4_;
        fVar26 = auVar34._4_4_ + auVar43._4_4_;
        fVar47 = auVar34._8_4_ + auVar43._8_4_;
        fVar27 = auVar34._12_4_ + auVar43._12_4_;
      }
      *(undefined1 (*) [16])(param_4 + lVar17 * 8) = auVar24;
      pfVar1 = (float *)(param_4 + 0x10 + lVar17 * 8);
      *pfVar1 = fVar51;
      pfVar1[1] = fVar26;
      pfVar1[2] = fVar47;
      pfVar1[3] = fVar27;
      lVar17 = lVar17 + 4;
    } while (uVar16 * 4 != lVar17);
  }
  return uVar16 & 0xffffffff;
}

