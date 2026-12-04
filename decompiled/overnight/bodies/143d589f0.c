/* 143d589f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_143d589f0(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 *puVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulonglong uVar23;
  ulonglong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar32 [16];
  float fVar36;
  float fVar38;
  ulonglong uVar37;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [64];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 in_ZMM9 [64];
  float fVar54;
  float fVar57;
  float fVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 in_ZMM13 [64];
  undefined1 in_ZMM14 [64];
  undefined8 uStack_1e8;
  undefined1 *puStack_1e0;
  undefined1 auStack_1d8 [304];
  undefined1 auStack_a8 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  
  uVar16 = *(uint *)(param_3 + 8);
  uVar2 = *(undefined4 *)(param_3 + 0xc);
  auStack_58 = in_ZMM14._0_16_;
  auStack_68 = in_ZMM13._0_16_;
  auStack_a8 = in_ZMM9._0_16_;
  lVar10 = FUN_144e258f0();
  lVar11 = FUN_145406060(*(undefined4 *)(param_2 + 0x9c));
  iVar14 = 0;
  if (lVar11 != 0) {
    uVar3 = *(undefined8 *)(_DAT_14ab7ee48 + 2);
    uVar16 = (uRam000000014abcc4c4 & 0x3f) << 0x16 | uVar16 & 0x3fffff;
    uVar1 = *_DAT_14ab7ee48;
    lVar12 = FUN_144f37d70(uVar1,uVar3,uVar16,uVar2);
    if (lVar12 != 0) {
      cVar9 = FUN_1404d7ff0(*(undefined1 *)(lVar12 + 0x145));
      if (cVar9 != '\0') {
        puStack_1e0 = auStack_1d8;
        uStack_1e8 = 0x20;
        FUN_1409f3ac0(uVar1,uVar3,uVar16,uVar2,&uStack_1e8);
        puVar8 = puStack_1e0;
        lVar12 = (longlong)uStack_1e8._4_4_;
        if (lVar12 < 1) {
          iVar14 = 0;
        }
        else {
          fVar41 = 32.0;
          fVar42 = 32.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          fVar48 = 0.5;
          fVar46 = 0.5;
          fVar47 = 0.5;
          fVar49 = 0.5;
          lVar15 = 0;
          auVar45 = ZEXT864(0);
          iVar14 = 0;
          do {
            lVar13 = *(longlong *)(puVar8 + lVar15 * 8);
            cVar9 = FUN_1452d2830(lVar11,lVar13);
            if (cVar9 != '\0') {
              if (0x80 < iVar14) break;
              auVar22 = *(undefined1 (*) [16])(lVar13 + 0x70);
              lVar4 = *(longlong *)(lVar13 + 0x20);
              auVar17 = vpunpckhwd_avx(auVar22,auVar22);
              auVar17 = vpsrad_avx(auVar17,0x10);
              auVar17 = vcvtdq2ps_avx(auVar17);
              auVar17 = vshufpd_avx(auVar17,auVar17,3);
              auVar18._0_4_ = auVar17._0_4_ * fVar41 + auVar22._0_4_;
              auVar18._4_4_ = auVar17._4_4_ * fVar42 + auVar22._4_4_;
              auVar18._8_4_ = auVar17._8_4_ * fVar43 + auVar22._8_4_;
              auVar18._12_4_ = auVar17._12_4_ * fVar44 + auVar22._12_4_;
              if (lVar4 == 0) {
                auVar22 = *(undefined1 (*) [16])(lVar10 + 0x80);
                auVar17 = vpunpckhwd_avx(auVar22,auVar22);
                auVar17 = vpsrad_avx(auVar17,0x10);
                auVar17 = vcvtdq2ps_avx(auVar17);
                auVar17 = vshufpd_avx(auVar17,auVar17,3);
                auVar55 = vunpcklps_avx(*(undefined1 (*) [16])(lVar10 + 0x50),
                                        *(undefined1 (*) [16])(lVar10 + 0x70));
                auVar20 = vunpckhps_avx(*(undefined1 (*) [16])(lVar10 + 0x50),
                                        *(undefined1 (*) [16])(lVar10 + 0x70));
                auVar21._0_4_ = auVar18._0_4_ + (-(auVar17._0_4_ * 32.0) - auVar22._0_4_);
                auVar21._4_4_ = auVar18._4_4_ + (-(auVar17._4_4_ * 32.0) - auVar22._4_4_);
                auVar21._8_4_ = auVar18._8_4_ + (-(auVar17._8_4_ * 0.0) - auVar22._8_4_);
                auVar21._12_4_ = auVar18._12_4_ + (-(auVar17._12_4_ * 0.0) - auVar22._12_4_);
                auVar17 = vunpcklps_avx(*(undefined1 (*) [16])(lVar10 + 0x60),ZEXT416(0));
                auVar22 = vunpckhps_avx(*(undefined1 (*) [16])(lVar10 + 0x60),ZEXT416(0));
                auVar20 = vunpcklps_avx(auVar20,auVar22);
                auVar5 = vunpcklps_avx(auVar55,auVar17);
                auVar18 = vunpckhps_avx(auVar55,auVar17);
                auVar22 = vshufps_avx(auVar21,auVar21,0x55);
                auVar17 = vshufps_avx(auVar21,auVar21,0xaa);
                fVar63 = auVar20._0_4_ * auVar17._0_4_ +
                         auVar18._0_4_ * auVar22._0_4_ + auVar21._0_4_ * auVar5._0_4_;
                fVar25 = auVar20._4_4_ * auVar17._4_4_ +
                         auVar18._4_4_ * auVar22._4_4_ + auVar21._0_4_ * auVar5._4_4_;
                fVar59 = auVar20._8_4_ * auVar17._8_4_ +
                         auVar18._8_4_ * auVar22._8_4_ + auVar21._0_4_ * auVar5._8_4_;
                fVar26 = auVar20._12_4_ * auVar17._12_4_ +
                         auVar18._12_4_ * auVar22._12_4_ + auVar21._0_4_ * auVar5._12_4_;
                auVar22._0_4_ = fVar63 + -0.5;
                auVar22._4_4_ = fVar25 + -0.5;
                auVar22._8_4_ = fVar59 + -0.5;
                auVar22._12_4_ = fVar26 + -0.5;
                auVar17._0_4_ = fVar46 + fVar63;
                auVar17._4_4_ = fVar47 + fVar25;
                auVar17._8_4_ = fVar48 + fVar59;
                auVar17._12_4_ = fVar49 + fVar26;
              }
              else {
                auVar22 = *(undefined1 (*) [16])(lVar10 + 0x80);
                fVar63 = *(float *)(lVar13 + 0x58);
                fVar25 = *(float *)(lVar13 + 0x68);
                auVar17 = *(undefined1 (*) [16])(lVar4 + 0x30);
                auVar20 = *(undefined1 (*) [16])(lVar4 + 0x40);
                auVar55 = vpunpckhwd_avx(auVar22,auVar22);
                auVar6 = vunpcklps_avx(*(undefined1 (*) [16])(lVar10 + 0x50),
                                       *(undefined1 (*) [16])(lVar10 + 0x70));
                auVar7 = vunpcklps_avx(*(undefined1 (*) [16])(lVar10 + 0x60),auVar45._0_16_);
                auVar5 = vunpckhps_avx(*(undefined1 (*) [16])(lVar10 + 0x50),
                                       *(undefined1 (*) [16])(lVar10 + 0x70));
                auVar21 = vunpckhps_avx(*(undefined1 (*) [16])(lVar10 + 0x60),auVar45._0_16_);
                auVar55 = vpsrad_avx(auVar55,0x10);
                auVar21 = vunpcklps_avx(auVar5,auVar21);
                auVar5 = vunpckhps_avx(auVar6,auVar7);
                auVar55 = vcvtdq2ps_avx(auVar55);
                auVar55 = vshufpd_avx(auVar55,auVar55,3);
                auVar56._0_4_ = auVar55._0_4_ * fVar41 + auVar22._0_4_;
                auVar56._4_4_ = auVar55._4_4_ * fVar42 + auVar22._4_4_;
                auVar56._8_4_ = auVar55._8_4_ * fVar43 + auVar22._8_4_;
                auVar56._12_4_ = auVar55._12_4_ * fVar44 + auVar22._12_4_;
                auVar6 = vunpcklps_avx(auVar6,auVar7);
                auVar22 = vshufps_avx(auVar56,auVar56,0x55);
                auVar55 = vshufps_avx(auVar56,auVar56,0xaa);
                fVar50 = auVar6._0_4_;
                fVar51 = auVar6._4_4_;
                fVar52 = auVar6._8_4_;
                fVar53 = auVar6._12_4_;
                fVar59 = *(float *)(lVar13 + 0x40);
                fVar36 = auVar5._0_4_;
                fVar38 = auVar5._4_4_;
                fVar39 = auVar5._8_4_;
                fVar40 = auVar5._12_4_;
                fVar26 = *(float *)(lVar13 + 0x48);
                fVar31 = auVar21._0_4_;
                fVar33 = auVar21._4_4_;
                fVar34 = auVar21._8_4_;
                fVar35 = auVar21._12_4_;
                fVar30 = *(float *)(lVar13 + 0x44);
                fVar60 = *(float *)(lVar13 + 0x50);
                fVar27 = fVar31 * fVar26 + fVar36 * fVar30 + fVar50 * fVar59;
                fVar28 = fVar33 * fVar26 + fVar38 * fVar30 + fVar51 * fVar59;
                fVar29 = fVar34 * fVar26 + fVar39 * fVar30 + fVar52 * fVar59;
                fVar30 = fVar35 * fVar26 + fVar40 * fVar30 + fVar53 * fVar59;
                fVar59 = *(float *)(lVar13 + 0x54);
                fVar26 = *(float *)(lVar13 + 0x60);
                fVar54 = fVar31 * fVar63 + fVar36 * fVar59 + fVar50 * fVar60;
                fVar57 = fVar33 * fVar63 + fVar38 * fVar59 + fVar51 * fVar60;
                fVar58 = fVar34 * fVar63 + fVar39 * fVar59 + fVar52 * fVar60;
                fVar59 = fVar35 * fVar63 + fVar40 * fVar59 + fVar53 * fVar60;
                fVar63 = *(float *)(lVar13 + 100);
                fVar60 = fVar31 * fVar25 + fVar36 * fVar63 + fVar50 * fVar26;
                fVar61 = fVar33 * fVar25 + fVar38 * fVar63 + fVar51 * fVar26;
                fVar62 = fVar34 * fVar25 + fVar39 * fVar63 + fVar52 * fVar26;
                fVar63 = fVar35 * fVar25 + fVar40 * fVar63 + fVar53 * fVar26;
                auVar5 = vshufps_avx(auVar18,auVar18,0x55);
                auVar21 = vshufps_avx(auVar18,auVar18,0xaa);
                auVar19._0_4_ = fVar46 * (auVar20._0_4_ + auVar17._0_4_);
                auVar19._4_4_ = fVar47 * (auVar20._4_4_ + auVar17._4_4_);
                auVar19._8_4_ = fVar48 * (auVar20._8_4_ + auVar17._8_4_);
                auVar19._12_4_ = fVar49 * (auVar20._12_4_ + auVar17._12_4_);
                auVar6 = vshufps_avx(auVar19,auVar19,0x55);
                auVar7 = vshufps_avx(auVar19,auVar19,0xaa);
                auVar32._0_4_ =
                     fVar60 * auVar7._0_4_ -
                     (-(fVar54 * auVar6._0_4_) +
                     -(fVar27 * auVar19._0_4_) +
                     -(fVar31 * auVar21._0_4_) +
                     -(fVar36 * auVar5._0_4_) +
                     -(fVar50 * auVar18._0_4_) +
                     fVar31 * auVar55._0_4_ + fVar36 * auVar22._0_4_ + fVar50 * auVar56._0_4_);
                auVar32._4_4_ =
                     fVar61 * auVar7._4_4_ -
                     (-(fVar57 * auVar6._4_4_) +
                     -(fVar28 * auVar19._0_4_) +
                     -(fVar33 * auVar21._4_4_) +
                     -(fVar38 * auVar5._4_4_) +
                     -(fVar51 * auVar18._0_4_) +
                     fVar33 * auVar55._4_4_ + fVar38 * auVar22._4_4_ + fVar51 * auVar56._0_4_);
                auVar32._8_4_ =
                     fVar62 * auVar7._8_4_ -
                     (-(fVar58 * auVar6._8_4_) +
                     -(fVar29 * auVar19._0_4_) +
                     -(fVar34 * auVar21._8_4_) +
                     -(fVar39 * auVar5._8_4_) +
                     -(fVar52 * auVar18._0_4_) +
                     fVar34 * auVar55._8_4_ + fVar39 * auVar22._8_4_ + fVar52 * auVar56._0_4_);
                auVar32._12_4_ =
                     fVar63 * auVar7._12_4_ -
                     (-(fVar59 * auVar6._12_4_) +
                     -(fVar30 * auVar19._0_4_) +
                     -(fVar35 * auVar21._12_4_) +
                     -(fVar40 * auVar5._12_4_) +
                     -(fVar53 * auVar18._0_4_) +
                     fVar35 * auVar55._12_4_ + fVar40 * auVar22._12_4_ + fVar53 * auVar56._0_4_);
                auVar22 = vsubps_avx(auVar20,auVar17);
                auVar20._0_4_ = fVar46 * auVar22._0_4_;
                auVar20._4_4_ = fVar47 * auVar22._4_4_;
                auVar20._8_4_ = fVar48 * auVar22._8_4_;
                auVar20._12_4_ = fVar49 * auVar22._12_4_;
                uVar24 = CONCAT44(fVar61,fVar60) & 0x7fffffff7fffffff;
                uVar37 = CONCAT44(fVar57,fVar54) & 0x7fffffff7fffffff;
                uVar23 = CONCAT44(fVar28,fVar27) & 0x7fffffff7fffffff;
                auVar22 = vshufps_avx(auVar20,auVar20,0x55);
                auVar17 = vshufps_avx(auVar20,auVar20,0xaa);
                auVar55._0_4_ =
                     (float)uVar24 * auVar17._0_4_ +
                     (float)uVar37 * auVar22._0_4_ + (float)uVar23 * auVar20._0_4_;
                auVar55._4_4_ =
                     (float)(uVar24 >> 0x20) * auVar17._4_4_ +
                     (float)(uVar37 >> 0x20) * auVar22._4_4_ +
                     (float)(uVar23 >> 0x20) * auVar20._0_4_;
                auVar55._8_4_ =
                     ABS(fVar62) * auVar17._8_4_ +
                     ABS(fVar58) * auVar22._8_4_ + ABS(fVar29) * auVar20._0_4_;
                auVar55._12_4_ =
                     ABS(fVar63) * auVar17._12_4_ +
                     ABS(fVar59) * auVar22._12_4_ + ABS(fVar30) * auVar20._0_4_;
                auVar22 = vsubps_avx(auVar32,auVar55);
                auVar17._0_4_ = auVar32._0_4_ + auVar55._0_4_;
                auVar17._4_4_ = auVar32._4_4_ + auVar55._4_4_;
                auVar17._8_4_ = auVar32._8_4_ + auVar55._8_4_;
                auVar17._12_4_ = auVar32._12_4_ + auVar55._12_4_;
              }
              lVar13 = (longlong)iVar14;
              iVar14 = iVar14 + 1;
              *(undefined1 (*) [16])(param_4 + lVar13 * 0x20) = auVar22;
              *(undefined1 (*) [16])(param_4 + 0x10 + lVar13 * 0x20) = auVar17;
            }
            lVar15 = lVar15 + 1;
          } while (lVar12 != lVar15);
        }
        uStack_1e8 = uStack_1e8 & 0xffffffff;
        if ((auStack_1d8 != puVar8) && (puVar8 != (undefined1 *)0x0)) {
          FreeGameMemory(puVar8);
        }
      }
    }
  }
  return iVar14;
}

