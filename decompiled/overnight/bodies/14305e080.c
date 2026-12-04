/* 14305e080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14305e080(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar17;
  float fVar18;
  undefined1 auVar13 [12];
  float fVar19;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  float fVar29;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar3 & 0x7fe0000) == (uVar2 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      lVar8 = *_DAT_14abb6918 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      uVar1 = *(undefined4 *)(lVar8 + 0x9c);
      auVar28 = ZEXT464(param_1[1]);
      lVar7 = FUN_144e63d10(uVar1);
      if ((lVar7 == 0) || ((*(byte *)(lVar7 + 0x222) & 2) == 0)) {
        lVar7 = FUN_1450f21c0(uVar1);
        if ((lVar7 != 0) &&
           (cVar6 = FUN_144ead4e0(*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x28)),
           cVar6 != '\0')) {
          return;
        }
        FUN_141a3a670(lVar8,auVar28._0_8_);
        lVar7 = FUN_144d9f7c0(*(undefined4 *)(lVar8 + 0x9c));
        if (lVar7 != 0) {
          auStack_f8 = ZEXT816(0);
          auStack_e8[8] = 2;
          auStack_e8._0_8_ = 0x3f00000000000000;
          FUN_144e2d0f0(auStack_f8,auVar28._0_8_);
          FUN_1452216f0(lVar7,auStack_f8);
        }
        lVar4 = *(longlong *)(lVar8 + 0x38);
        if (lVar4 != 0) {
          fVar19 = auVar28._0_4_;
          fVar12 = fVar19 * 0.63661975;
          auVar36._0_4_ = (int)(fVar12 + (float)((uint)fVar12 & 0x80000000 | 0x3f000000));
          auVar36._4_4_ = (int)(fVar12 + (float)((uint)fVar12 & 0x80000000 | 0x3f000000));
          auVar36._8_4_ = (uint)(fVar12 + (float)((uint)fVar12 & 0x80000000 | 0x3f000000));
          auVar36._12_4_ = (uint)(fVar12 + (float)((uint)fVar12 & 0x80000000 | 0x3f000000));
          auVar44 = vcvtdq2ps_avx(auVar36);
          fVar12 = auVar44._0_4_ * -7.54979e-08 + auVar44._0_4_ * -1.5707963 + fVar19;
          fVar17 = auVar44._4_4_ * -7.54979e-08 + auVar44._4_4_ * -1.5707963 + fVar19;
          fVar18 = auVar44._8_4_ * -7.54979e-08 + auVar44._8_4_ * -1.5707963 + fVar19;
          fVar19 = auVar44._12_4_ * -7.54979e-08 + auVar44._12_4_ * -1.5707963 + fVar19;
          fVar29 = fVar12 * fVar12;
          fVar33 = fVar17 * fVar17;
          fVar34 = fVar18 * fVar18;
          fVar35 = fVar19 * fVar19;
          auVar43._0_4_ =
               fVar29 * fVar12 * (fVar29 * (fVar29 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar12;
          auVar43._4_4_ =
               fVar33 * fVar17 * (fVar33 * (fVar33 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar17;
          auVar43._8_4_ =
               fVar34 * fVar18 * (fVar34 * (fVar34 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar18;
          auVar43._12_4_ =
               fVar35 * fVar19 * (fVar35 * (fVar35 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar19;
          auVar13._8_4_ = 0xbeffffdf;
          auVar13._0_8_ = 0xbeffffdfbeffffdf;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = auVar13._4_8_ ^ 0xbeffffdfbeffffdf;
          auVar14 = auVar14 << 0x20;
          auVar41._0_4_ =
               fVar29 * (fVar29 * (fVar29 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar41._4_4_ =
               fVar33 * (fVar33 * (fVar33 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar41._8_4_ =
               fVar34 * (fVar34 * (fVar34 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar41._12_4_ =
               fVar35 * (fVar35 * (fVar35 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          uVar5 = CONCAT44(auVar36._4_4_,auVar36._0_4_);
          auVar30._0_8_ = uVar5 & 0x100000001;
          auVar30._8_4_ = auVar36._8_4_ & 1;
          auVar30._12_4_ = auVar36._12_4_ & 1;
          auVar44 = vpcmpeqd_avx(auVar30,auVar14);
          auVar30 = vpsubd_avx(auVar14,auVar30);
          auVar44 = vblendvps_avx(auVar41,auVar43,auVar44);
          auVar30 = vblendvps_avx(auVar41,auVar43,auVar30);
          auVar42._8_4_ = 2;
          auVar42._0_8_ = 0x200000002;
          auVar42._12_4_ = 2;
          auVar46._0_8_ = auVar44._0_8_ ^ 0x8000000080000000;
          auVar46._8_4_ = auVar44._8_4_ ^ 0x80000000;
          auVar46._12_4_ = auVar44._12_4_ ^ 0x80000000;
          uVar5 = CONCAT44(auVar36._4_4_,auVar36._0_4_);
          auVar31._0_8_ = uVar5 & 0x200000002;
          auVar31._8_4_ = auVar36._8_4_ & 2;
          auVar31._12_4_ = auVar36._12_4_ & 2;
          auVar41 = vpcmpeqd_avx(auVar31,auVar14);
          auVar31 = vblendvps_avx(auVar46,auVar44,auVar41);
          auVar44 = vpcmpeqd_avx(auVar41,auVar41);
          auVar45._0_8_ = auVar30._0_8_ ^ 0x8000000080000000;
          auVar45._8_4_ = auVar30._8_4_ ^ 0x80000000;
          auVar45._12_4_ = auVar30._12_4_ ^ 0x80000000;
          auVar44 = vpsubd_avx(auVar36,auVar44);
          auVar44 = vpand_avx(auVar44,auVar42);
          auVar44 = vpcmpeqd_avx(auVar44,auVar14);
          auVar41 = vblendvps_avx(auVar45,auVar30,auVar44);
          auVar44 = *(undefined1 (*) [16])(lVar4 + 0x80);
          auVar30 = vblendps_avx(auVar14,auVar41,1);
          auVar36 = vpunpckhwd_avx(auVar44,auVar44);
          auVar36 = vpsrad_avx(auVar36,0x10);
          auVar36 = vcvtdq2ps_avx(auVar36);
          auVar36 = vshufpd_avx(auVar36,auVar36,3);
          auVar37._0_4_ = auVar36._0_4_ * 32.0 + auVar44._0_4_;
          auVar37._4_4_ = auVar36._4_4_ * 32.0 + auVar44._4_4_;
          auVar37._8_4_ = auVar36._8_4_ * 0.0 + auVar44._8_4_;
          auVar37._12_4_ = auVar36._12_4_ * 0.0 + auVar44._12_4_;
          auVar44._0_8_ = auVar31._0_8_ ^ 0x8000000080000000;
          auVar44._8_4_ = auVar31._8_4_ ^ 0x80000000;
          auVar44._12_4_ = auVar31._12_4_ ^ 0x80000000;
          auVar44 = vblendps_avx(auVar14,auVar44,1);
          auVar44 = vunpcklps_avx(auVar44,auVar41);
          if (lVar7 == 0) {
            fVar12 = 0.0;
          }
          else {
            fVar12 = *(float *)(lVar7 + 0x1404);
          }
          fVar17 = fVar12 * 0.63661975;
          auVar47._0_4_ = (int)(fVar17 + (float)((uint)fVar17 & 0x80000000 | 0x3f000000));
          auVar47._4_4_ = (int)(fVar17 + (float)((uint)fVar17 & 0x80000000 | 0x3f000000));
          auVar47._8_4_ = (uint)(fVar17 + (float)((uint)fVar17 & 0x80000000 | 0x3f000000));
          auVar47._12_4_ = (uint)(fVar17 + (float)((uint)fVar17 & 0x80000000 | 0x3f000000));
          auVar41 = vcvtdq2ps_avx(auVar47);
          fVar29 = auVar41._0_4_ * -7.54979e-08 + auVar41._0_4_ * -1.5707963 + fVar12;
          fVar33 = auVar41._4_4_ * -7.54979e-08 + auVar41._4_4_ * -1.5707963 + fVar12;
          fVar34 = auVar41._8_4_ * -7.54979e-08 + auVar41._8_4_ * -1.5707963 + fVar12;
          fVar35 = auVar41._12_4_ * -7.54979e-08 + auVar41._12_4_ * -1.5707963 + fVar12;
          fVar12 = fVar29 * fVar29;
          fVar17 = fVar33 * fVar33;
          fVar18 = fVar34 * fVar34;
          fVar19 = fVar35 * fVar35;
          auVar26._0_4_ =
               fVar12 * fVar29 * (fVar12 * (fVar12 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar29;
          auVar26._4_4_ =
               fVar17 * fVar33 * (fVar17 * (fVar17 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar33;
          auVar26._8_4_ =
               fVar18 * fVar34 * (fVar18 * (fVar18 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar34;
          auVar26._12_4_ =
               fVar19 * fVar35 * (fVar19 * (fVar19 * -0.0001950727 + 0.008332076) + -0.16666652) +
               fVar35;
          auVar23._0_4_ =
               fVar12 * (fVar12 * (fVar12 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar23._4_4_ =
               fVar17 * (fVar17 * (fVar17 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar23._8_4_ =
               fVar18 * (fVar18 * (fVar18 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          auVar23._12_4_ =
               fVar19 * (fVar19 * (fVar19 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
          uVar5 = CONCAT44(auVar47._4_4_,auVar47._0_4_);
          auVar20._0_8_ = uVar5 & 0x100000001;
          auVar20._8_4_ = auVar47._8_4_ & 1;
          auVar20._12_4_ = auVar47._12_4_ & 1;
          auVar41 = vpcmpeqd_avx(auVar20,auVar14);
          auVar36 = vpsubd_avx(auVar14,auVar20);
          auVar41 = vblendvps_avx(auVar23,auVar26,auVar41);
          auVar36 = vblendvps_avx(auVar23,auVar26,auVar36);
          uVar5 = CONCAT44(auVar47._4_4_,auVar47._0_4_);
          auVar24._0_8_ = uVar5 & 0x200000002;
          auVar24._8_4_ = auVar47._8_4_ & 2;
          auVar24._12_4_ = auVar47._12_4_ & 2;
          auVar27._0_8_ = auVar41._0_8_ ^ 0x8000000080000000;
          auVar27._8_4_ = auVar41._8_4_ ^ 0x80000000;
          auVar27._12_4_ = auVar41._12_4_ ^ 0x80000000;
          auVar43 = vpcmpeqd_avx(auVar24,auVar14);
          auVar9._0_8_ = auVar36._0_8_ ^ 0x8000000080000000;
          auVar9._8_4_ = auVar36._8_4_ ^ 0x80000000;
          auVar9._12_4_ = auVar36._12_4_ ^ 0x80000000;
          auVar41 = vblendvps_avx(auVar27,auVar41,auVar43);
          auStack_f8 = vunpcklps_avx(auVar30,auVar31);
          auVar40 = ZEXT1664(auStack_f8);
          auVar30 = vpsubd_avx(auVar47,_UNK_145f41010);
          auVar30 = vpand_avx(auVar42,auVar30);
          auVar30 = vpcmpeqd_avx(auVar30,auVar14);
          auVar30 = vblendvps_avx(auVar9,auVar36,auVar30);
          auVar10._8_4_ = 0x42000000;
          auVar10._0_8_ = 0x4200000042000000;
          auVar10._12_4_ = 0x42000000;
          auVar32._0_4_ = auVar41._0_4_ * 0.0 + auVar44._0_4_ * auVar30._0_4_;
          auVar32._4_4_ = auVar41._4_4_ * 0.0 + auVar44._4_4_ * auVar30._4_4_;
          auVar32._8_4_ = auVar41._8_4_ * 1.0 + auVar44._8_4_ * auVar30._8_4_;
          auVar32._12_4_ = auVar41._12_4_ * 1.0 + auVar44._12_4_ * auVar30._12_4_;
          auVar28 = ZEXT1664(auVar32);
          auVar38._0_4_ = -(auVar44._0_4_ * auVar41._0_4_) + auVar30._0_4_ * 0.0;
          auVar38._4_4_ = -(auVar44._4_4_ * auVar41._4_4_) + auVar30._4_4_ * 0.0;
          auVar38._8_4_ = -(auVar44._8_4_ * auVar41._8_4_) + auVar30._8_4_ * 1.0;
          auVar38._12_4_ = -(auVar44._12_4_ * auVar41._12_4_) + auVar30._12_4_ * 1.0;
          auVar39 = ZEXT1664(auVar38);
          auVar44 = vrcpps_avx(auVar10);
          fVar12 = auVar44._0_4_;
          fVar17 = auVar44._4_4_;
          fVar18 = auVar44._8_4_;
          fVar19 = auVar44._12_4_;
          fVar12 = (-(fVar12 * 32.0) + 1.0) * fVar12 + fVar12;
          fVar17 = (-(fVar17 * 32.0) + 1.0) * fVar17 + fVar17;
          fVar18 = (-(fVar18 * 32.0) + 1.0) * fVar18 + fVar18;
          fVar19 = (-(fVar19 * 32.0) + 1.0) * fVar19 + fVar19;
          auVar21._0_4_ = auVar37._0_4_ * fVar12;
          auVar21._4_4_ = auVar37._4_4_ * fVar17;
          auVar21._8_4_ = auVar37._8_4_ * fVar18;
          auVar21._12_4_ = auVar37._12_4_ * fVar19;
          auVar44 = vroundps_avx(auVar21,3);
          auVar11._0_4_ = -(auVar44._0_4_ * 32.0) + auVar37._0_4_;
          auVar11._4_4_ = -(auVar44._4_4_ * 32.0) + auVar37._4_4_;
          auVar11._8_4_ = -(auVar44._8_4_ * 32.0) + auVar37._8_4_;
          auVar11._12_4_ = -(auVar44._12_4_ * 32.0) + auVar37._12_4_;
          auVar22._0_4_ = (int)auVar44._0_4_;
          auVar22._4_4_ = (int)auVar44._4_4_;
          auVar22._8_4_ = (int)auVar44._8_4_;
          auVar22._12_4_ = (int)auVar44._12_4_;
          auVar44 = vblendps_avx(auVar37,auVar11,3);
          auVar30 = vpackssdw_avx(auVar22,auVar22);
          auStack_c8 = vinsertps_avx(auVar44,auVar30,0x30);
          auStack_e8 = vblendps_avx(auVar32,auVar14,8);
          auStack_d8 = vblendps_avx(auVar38,auVar14,8);
          if (*(int *)(lVar4 + 0x10) == 0) {
            FUN_14506e3e0();
          }
          else {
            FUN_145221f40(lVar4,auStack_f8,3,0,1);
          }
          uStack_118 = *(undefined8 *)(lVar8 + 0x70);
          uStack_110 = *(undefined8 *)(lVar8 + 0x78);
          FUN_144dc3790(&uStack_118,auStack_108);
          auVar15._0_4_ = fVar12 * auStack_108._0_4_;
          auVar15._4_4_ = fVar17 * auStack_108._4_4_;
          auVar15._8_4_ = fVar18 * auStack_108._8_4_;
          auVar15._12_4_ = fVar19 * auStack_108._12_4_;
          auStack_f8 = auVar40._0_16_;
          auVar44 = vroundps_avx(auVar15,3);
          auVar25._0_4_ = auVar44._0_4_ * -32.0 + auStack_108._0_4_;
          auVar25._4_4_ = auVar44._4_4_ * -32.0 + auStack_108._4_4_;
          auVar25._8_4_ = auVar44._8_4_ * -32.0 + auStack_108._8_4_;
          auVar25._12_4_ = auVar44._12_4_ * -32.0 + auStack_108._12_4_;
          auVar16._0_4_ = (int)auVar44._0_4_;
          auVar16._4_4_ = (int)auVar44._4_4_;
          auVar16._8_4_ = (int)auVar44._8_4_;
          auVar16._12_4_ = (int)auVar44._12_4_;
          auVar44 = vblendps_avx(auStack_108,auVar25,3);
          auVar30 = vpackssdw_avx(auVar16,auVar16);
          auStack_c8 = vinsertps_avx(auVar44,auVar30,0x30);
          auStack_e8 = vblendps_avx(auVar28._0_16_,*(undefined1 (*) [16])(lVar8 + 0x50),8);
          auStack_d8 = vblendps_avx(auVar39._0_16_,*(undefined1 (*) [16])(lVar8 + 0x60),8);
          FUN_14011d0a0(lVar8,auStack_f8,1,0,0);
        }
      }
                    /* WARNING: Read-only address (ram,0x000145f41010) is written */
      return;
    }
  }
  return;
}

