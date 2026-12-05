/* 14353e180 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14353e180(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar15;
  float fVar16;
  undefined1 auVar11 [12];
  float fVar17;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  float fVar27;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  
  lVar3 = *(longlong *)(*param_1 + 0x28);
  uVar1 = *(undefined4 *)(lVar3 + 0x9c);
  auVar26 = ZEXT464(*(uint *)(param_1 + 1));
  lVar6 = FUN_144e63d10(uVar1);
  if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x222) & 2) == 0)) {
    lVar6 = FUN_1450f21c0(uVar1);
    if ((lVar6 != 0) &&
       (cVar5 = FUN_144ead4e0(*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x28)),
       cVar5 != '\0')) {
      return;
    }
    FUN_141a3a670(lVar3,auVar26._0_8_);
    lVar6 = FUN_144d9f7c0(*(undefined4 *)(lVar3 + 0x9c));
    if (lVar6 != 0) {
      auStack_f8 = ZEXT816(0);
      auStack_e8[8] = 2;
      auStack_e8._0_8_ = 0x3f00000000000000;
      FUN_144e2d0f0(auStack_f8,auVar26._0_8_);
      FUN_1452216f0(lVar6,auStack_f8);
    }
    lVar2 = *(longlong *)(lVar3 + 0x38);
    if (lVar2 != 0) {
      fVar17 = auVar26._0_4_;
      fVar10 = fVar17 * 0.63661975;
      auVar34._0_4_ = (int)(fVar10 + (float)((uint)fVar10 & 0x80000000 | 0x3f000000));
      auVar34._4_4_ = (int)(fVar10 + (float)((uint)fVar10 & 0x80000000 | 0x3f000000));
      auVar34._8_4_ = (uint)(fVar10 + (float)((uint)fVar10 & 0x80000000 | 0x3f000000));
      auVar34._12_4_ = (uint)(fVar10 + (float)((uint)fVar10 & 0x80000000 | 0x3f000000));
      auVar42 = vcvtdq2ps_avx(auVar34);
      fVar10 = auVar42._0_4_ * -7.54979e-08 + auVar42._0_4_ * -1.5707963 + fVar17;
      fVar15 = auVar42._4_4_ * -7.54979e-08 + auVar42._4_4_ * -1.5707963 + fVar17;
      fVar16 = auVar42._8_4_ * -7.54979e-08 + auVar42._8_4_ * -1.5707963 + fVar17;
      fVar17 = auVar42._12_4_ * -7.54979e-08 + auVar42._12_4_ * -1.5707963 + fVar17;
      fVar27 = fVar10 * fVar10;
      fVar31 = fVar15 * fVar15;
      fVar32 = fVar16 * fVar16;
      fVar33 = fVar17 * fVar17;
      auVar41._0_4_ =
           fVar27 * fVar10 * (fVar27 * (fVar27 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar10;
      auVar41._4_4_ =
           fVar31 * fVar15 * (fVar31 * (fVar31 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar15;
      auVar41._8_4_ =
           fVar32 * fVar16 * (fVar32 * (fVar32 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar16;
      auVar41._12_4_ =
           fVar33 * fVar17 * (fVar33 * (fVar33 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar17;
      auVar11._8_4_ = 0xbeffffdf;
      auVar11._0_8_ = 0xbeffffdfbeffffdf;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar11._4_8_ ^ 0xbeffffdfbeffffdf;
      auVar12 = auVar12 << 0x20;
      auVar39._0_4_ = fVar27 * (fVar27 * (fVar27 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar39._4_4_ = fVar31 * (fVar31 * (fVar31 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar39._8_4_ = fVar32 * (fVar32 * (fVar32 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar39._12_4_ =
           fVar33 * (fVar33 * (fVar33 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
      uVar4 = CONCAT44(auVar34._4_4_,auVar34._0_4_);
      auVar28._0_8_ = uVar4 & 0x100000001;
      auVar28._8_4_ = auVar34._8_4_ & 1;
      auVar28._12_4_ = auVar34._12_4_ & 1;
      auVar42 = vpcmpeqd_avx(auVar28,auVar12);
      auVar28 = vpsubd_avx(auVar12,auVar28);
      auVar42 = vblendvps_avx(auVar39,auVar41,auVar42);
      auVar28 = vblendvps_avx(auVar39,auVar41,auVar28);
      auVar40._8_4_ = 2;
      auVar40._0_8_ = 0x200000002;
      auVar40._12_4_ = 2;
      auVar44._0_8_ = auVar42._0_8_ ^ 0x8000000080000000;
      auVar44._8_4_ = auVar42._8_4_ ^ 0x80000000;
      auVar44._12_4_ = auVar42._12_4_ ^ 0x80000000;
      uVar4 = CONCAT44(auVar34._4_4_,auVar34._0_4_);
      auVar29._0_8_ = uVar4 & 0x200000002;
      auVar29._8_4_ = auVar34._8_4_ & 2;
      auVar29._12_4_ = auVar34._12_4_ & 2;
      auVar39 = vpcmpeqd_avx(auVar29,auVar12);
      auVar29 = vblendvps_avx(auVar44,auVar42,auVar39);
      auVar42 = vpcmpeqd_avx(auVar39,auVar39);
      auVar43._0_8_ = auVar28._0_8_ ^ 0x8000000080000000;
      auVar43._8_4_ = auVar28._8_4_ ^ 0x80000000;
      auVar43._12_4_ = auVar28._12_4_ ^ 0x80000000;
      auVar42 = vpsubd_avx(auVar34,auVar42);
      auVar42 = vpand_avx(auVar42,auVar40);
      auVar42 = vpcmpeqd_avx(auVar42,auVar12);
      auVar39 = vblendvps_avx(auVar43,auVar28,auVar42);
      auVar42 = *(undefined1 (*) [16])(lVar2 + 0x80);
      auVar28 = vblendps_avx(auVar12,auVar39,1);
      auVar34 = vpunpckhwd_avx(auVar42,auVar42);
      auVar34 = vpsrad_avx(auVar34,0x10);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar34 = vshufpd_avx(auVar34,auVar34,3);
      auVar35._0_4_ = auVar34._0_4_ * 32.0 + auVar42._0_4_;
      auVar35._4_4_ = auVar34._4_4_ * 32.0 + auVar42._4_4_;
      auVar35._8_4_ = auVar34._8_4_ * 0.0 + auVar42._8_4_;
      auVar35._12_4_ = auVar34._12_4_ * 0.0 + auVar42._12_4_;
      auVar42._0_8_ = auVar29._0_8_ ^ 0x8000000080000000;
      auVar42._8_4_ = auVar29._8_4_ ^ 0x80000000;
      auVar42._12_4_ = auVar29._12_4_ ^ 0x80000000;
      auVar42 = vblendps_avx(auVar12,auVar42,1);
      auVar42 = vunpcklps_avx(auVar42,auVar39);
      if (lVar6 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(lVar6 + 0x1404);
      }
      fVar15 = fVar10 * 0.63661975;
      auVar45._0_4_ = (int)(fVar15 + (float)((uint)fVar15 & 0x80000000 | 0x3f000000));
      auVar45._4_4_ = (int)(fVar15 + (float)((uint)fVar15 & 0x80000000 | 0x3f000000));
      auVar45._8_4_ = (uint)(fVar15 + (float)((uint)fVar15 & 0x80000000 | 0x3f000000));
      auVar45._12_4_ = (uint)(fVar15 + (float)((uint)fVar15 & 0x80000000 | 0x3f000000));
      auVar39 = vcvtdq2ps_avx(auVar45);
      fVar27 = auVar39._0_4_ * -7.54979e-08 + auVar39._0_4_ * -1.5707963 + fVar10;
      fVar31 = auVar39._4_4_ * -7.54979e-08 + auVar39._4_4_ * -1.5707963 + fVar10;
      fVar32 = auVar39._8_4_ * -7.54979e-08 + auVar39._8_4_ * -1.5707963 + fVar10;
      fVar33 = auVar39._12_4_ * -7.54979e-08 + auVar39._12_4_ * -1.5707963 + fVar10;
      fVar10 = fVar27 * fVar27;
      fVar15 = fVar31 * fVar31;
      fVar16 = fVar32 * fVar32;
      fVar17 = fVar33 * fVar33;
      auVar24._0_4_ =
           fVar10 * fVar27 * (fVar10 * (fVar10 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar27;
      auVar24._4_4_ =
           fVar15 * fVar31 * (fVar15 * (fVar15 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar31;
      auVar24._8_4_ =
           fVar16 * fVar32 * (fVar16 * (fVar16 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar32;
      auVar24._12_4_ =
           fVar17 * fVar33 * (fVar17 * (fVar17 * -0.0001950727 + 0.008332076) + -0.16666652) +
           fVar33;
      auVar21._0_4_ = fVar10 * (fVar10 * (fVar10 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar21._4_4_ = fVar15 * (fVar15 * (fVar15 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar21._8_4_ = fVar16 * (fVar16 * (fVar16 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0
      ;
      auVar21._12_4_ =
           fVar17 * (fVar17 * (fVar17 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
      uVar4 = CONCAT44(auVar45._4_4_,auVar45._0_4_);
      auVar18._0_8_ = uVar4 & 0x100000001;
      auVar18._8_4_ = auVar45._8_4_ & 1;
      auVar18._12_4_ = auVar45._12_4_ & 1;
      auVar39 = vpcmpeqd_avx(auVar18,auVar12);
      auVar34 = vpsubd_avx(auVar12,auVar18);
      auVar39 = vblendvps_avx(auVar21,auVar24,auVar39);
      auVar34 = vblendvps_avx(auVar21,auVar24,auVar34);
      uVar4 = CONCAT44(auVar45._4_4_,auVar45._0_4_);
      auVar22._0_8_ = uVar4 & 0x200000002;
      auVar22._8_4_ = auVar45._8_4_ & 2;
      auVar22._12_4_ = auVar45._12_4_ & 2;
      auVar25._0_8_ = auVar39._0_8_ ^ 0x8000000080000000;
      auVar25._8_4_ = auVar39._8_4_ ^ 0x80000000;
      auVar25._12_4_ = auVar39._12_4_ ^ 0x80000000;
      auVar41 = vpcmpeqd_avx(auVar22,auVar12);
      auVar7._0_8_ = auVar34._0_8_ ^ 0x8000000080000000;
      auVar7._8_4_ = auVar34._8_4_ ^ 0x80000000;
      auVar7._12_4_ = auVar34._12_4_ ^ 0x80000000;
      auVar39 = vblendvps_avx(auVar25,auVar39,auVar41);
      auStack_f8 = vunpcklps_avx(auVar28,auVar29);
      auVar38 = ZEXT1664(auStack_f8);
      auVar28 = vpsubd_avx(auVar45,_UNK_145f41010);
      auVar28 = vpand_avx(auVar40,auVar28);
      auVar28 = vpcmpeqd_avx(auVar28,auVar12);
      auVar28 = vblendvps_avx(auVar7,auVar34,auVar28);
      auVar8._8_4_ = 0x42000000;
      auVar8._0_8_ = 0x4200000042000000;
      auVar8._12_4_ = 0x42000000;
      auVar30._0_4_ = auVar39._0_4_ * 0.0 + auVar42._0_4_ * auVar28._0_4_;
      auVar30._4_4_ = auVar39._4_4_ * 0.0 + auVar42._4_4_ * auVar28._4_4_;
      auVar30._8_4_ = auVar39._8_4_ * 1.0 + auVar42._8_4_ * auVar28._8_4_;
      auVar30._12_4_ = auVar39._12_4_ * 1.0 + auVar42._12_4_ * auVar28._12_4_;
      auVar26 = ZEXT1664(auVar30);
      auVar36._0_4_ = -(auVar42._0_4_ * auVar39._0_4_) + auVar28._0_4_ * 0.0;
      auVar36._4_4_ = -(auVar42._4_4_ * auVar39._4_4_) + auVar28._4_4_ * 0.0;
      auVar36._8_4_ = -(auVar42._8_4_ * auVar39._8_4_) + auVar28._8_4_ * 1.0;
      auVar36._12_4_ = -(auVar42._12_4_ * auVar39._12_4_) + auVar28._12_4_ * 1.0;
      auVar37 = ZEXT1664(auVar36);
      auVar42 = vrcpps_avx(auVar8);
      fVar10 = auVar42._0_4_;
      fVar15 = auVar42._4_4_;
      fVar16 = auVar42._8_4_;
      fVar17 = auVar42._12_4_;
      fVar10 = (-(fVar10 * 32.0) + 1.0) * fVar10 + fVar10;
      fVar15 = (-(fVar15 * 32.0) + 1.0) * fVar15 + fVar15;
      fVar16 = (-(fVar16 * 32.0) + 1.0) * fVar16 + fVar16;
      fVar17 = (-(fVar17 * 32.0) + 1.0) * fVar17 + fVar17;
      auVar19._0_4_ = auVar35._0_4_ * fVar10;
      auVar19._4_4_ = auVar35._4_4_ * fVar15;
      auVar19._8_4_ = auVar35._8_4_ * fVar16;
      auVar19._12_4_ = auVar35._12_4_ * fVar17;
      auVar42 = vroundps_avx(auVar19,3);
      auVar9._0_4_ = -(auVar42._0_4_ * 32.0) + auVar35._0_4_;
      auVar9._4_4_ = -(auVar42._4_4_ * 32.0) + auVar35._4_4_;
      auVar9._8_4_ = -(auVar42._8_4_ * 32.0) + auVar35._8_4_;
      auVar9._12_4_ = -(auVar42._12_4_ * 32.0) + auVar35._12_4_;
      auVar20._0_4_ = (int)auVar42._0_4_;
      auVar20._4_4_ = (int)auVar42._4_4_;
      auVar20._8_4_ = (int)auVar42._8_4_;
      auVar20._12_4_ = (int)auVar42._12_4_;
      auVar42 = vblendps_avx(auVar35,auVar9,3);
      auVar28 = vpackssdw_avx(auVar20,auVar20);
      auStack_c8 = vinsertps_avx(auVar42,auVar28,0x30);
      auStack_e8 = vblendps_avx(auVar30,auVar12,8);
      auStack_d8 = vblendps_avx(auVar36,auVar12,8);
      if (*(int *)(lVar2 + 0x10) == 0) {
        FUN_14506e3e0();
      }
      else {
        FUN_145221f40(lVar2,auStack_f8,3,0,1);
      }
      uStack_118 = *(undefined8 *)(lVar3 + 0x70);
      uStack_110 = *(undefined8 *)(lVar3 + 0x78);
      FUN_144dc3790(&uStack_118,auStack_108);
      auVar13._0_4_ = fVar10 * auStack_108._0_4_;
      auVar13._4_4_ = fVar15 * auStack_108._4_4_;
      auVar13._8_4_ = fVar16 * auStack_108._8_4_;
      auVar13._12_4_ = fVar17 * auStack_108._12_4_;
      auStack_f8 = auVar38._0_16_;
      auVar42 = vroundps_avx(auVar13,3);
      auVar23._0_4_ = auVar42._0_4_ * -32.0 + auStack_108._0_4_;
      auVar23._4_4_ = auVar42._4_4_ * -32.0 + auStack_108._4_4_;
      auVar23._8_4_ = auVar42._8_4_ * -32.0 + auStack_108._8_4_;
      auVar23._12_4_ = auVar42._12_4_ * -32.0 + auStack_108._12_4_;
      auVar14._0_4_ = (int)auVar42._0_4_;
      auVar14._4_4_ = (int)auVar42._4_4_;
      auVar14._8_4_ = (int)auVar42._8_4_;
      auVar14._12_4_ = (int)auVar42._12_4_;
      auVar42 = vblendps_avx(auStack_108,auVar23,3);
      auVar28 = vpackssdw_avx(auVar14,auVar14);
      auStack_c8 = vinsertps_avx(auVar42,auVar28,0x30);
      auStack_e8 = vblendps_avx(auVar26._0_16_,*(undefined1 (*) [16])(lVar3 + 0x50),8);
      auStack_d8 = vblendps_avx(auVar37._0_16_,*(undefined1 (*) [16])(lVar3 + 0x60),8);
      FUN_14011d0a0(lVar3,auStack_f8,1,0,0);
    }
  }
                    /* WARNING: Read-only address (ram,0x000145f41010) is written */
  return;
}

