/* 142c76510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142c76510(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar22;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  float fVar37;
  undefined1 auVar36 [64];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [64];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  longlong lStack_118;
  longlong lStack_110;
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
      fVar21 = (float)param_1[1];
      fVar37 = (float)param_1[2];
      plVar7 = (longlong *)
               (*_DAT_14abb6918 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abb6918[1]));
      uVar1 = *(undefined4 *)((longlong)plVar7 + 0x9c);
      lVar6 = FUN_144e63d10(uVar1);
      if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x222) & 2) == 0)) {
        lVar6 = FUN_1450f21c0(uVar1);
        if ((lVar6 != 0) &&
           (cVar5 = FUN_144ead4e0(*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x28)),
           cVar5 != '\0')) {
          return;
        }
        fVar16 = fVar21 * 0.63661975;
        auVar29._0_4_ = (int)(fVar16 + (float)((uint)fVar16 & 0x80000000 | 0x3f000000));
        auVar29._4_4_ = (int)(fVar16 + (float)((uint)fVar16 & 0x80000000 | 0x3f000000));
        auVar29._8_4_ = (uint)(fVar16 + (float)((uint)fVar16 & 0x80000000 | 0x3f000000));
        auVar29._12_4_ = (uint)(fVar16 + (float)((uint)fVar16 & 0x80000000 | 0x3f000000));
        auVar10 = vcvtdq2ps_avx(auVar29);
        fVar16 = auVar10._0_4_ * -7.54979e-08 + auVar10._0_4_ * -1.5707963 + fVar21;
        fVar19 = auVar10._4_4_ * -7.54979e-08 + auVar10._4_4_ * -1.5707963 + fVar21;
        fVar20 = auVar10._8_4_ * -7.54979e-08 + auVar10._8_4_ * -1.5707963 + fVar21;
        fVar21 = auVar10._12_4_ * -7.54979e-08 + auVar10._12_4_ * -1.5707963 + fVar21;
        fVar22 = fVar16 * fVar16;
        fVar25 = fVar19 * fVar19;
        fVar26 = fVar20 * fVar20;
        fVar27 = fVar21 * fVar21;
        auVar34._0_4_ =
             fVar22 * fVar16 * (fVar22 * (fVar22 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar16;
        auVar34._4_4_ =
             fVar25 * fVar19 * (fVar25 * (fVar25 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar19;
        auVar34._8_4_ =
             fVar26 * fVar20 * (fVar26 * (fVar26 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar20;
        auVar34._12_4_ =
             fVar27 * fVar21 * (fVar27 * (fVar27 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar21;
        fVar32 = 1.0;
        fVar30 = 1.0;
        fVar31 = 1.0;
        fVar33 = 1.0;
        auVar44._0_4_ =
             fVar22 * (fVar22 * (fVar22 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
        auVar44._4_4_ =
             fVar25 * (fVar25 * (fVar25 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
        auVar44._8_4_ =
             fVar26 * (fVar26 * (fVar26 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
        auVar44._12_4_ =
             fVar27 * (fVar27 * (fVar27 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
        uVar4 = CONCAT44(auVar29._4_4_,auVar29._0_4_);
        auVar23._0_8_ = uVar4 & 0x100000001;
        auVar23._8_4_ = auVar29._8_4_ & 1;
        auVar23._12_4_ = auVar29._12_4_ & 1;
        auVar10 = vpcmpeqd_avx((undefined1  [16])0x0,auVar23);
        auVar15 = vpsubd_avx((undefined1  [16])0x0,auVar23);
        auVar10 = vblendvps_avx(auVar44,auVar34,auVar10);
        auVar15 = vblendvps_avx(auVar44,auVar34,auVar15);
        auVar45._8_4_ = 2;
        auVar45._0_8_ = 0x200000002;
        auVar45._12_4_ = 2;
        auVar42._0_8_ = auVar10._0_8_ ^ 0x8000000080000000;
        auVar42._8_4_ = auVar10._8_4_ ^ 0x80000000;
        auVar42._12_4_ = auVar10._12_4_ ^ 0x80000000;
        uVar4 = CONCAT44(auVar29._4_4_,auVar29._0_4_);
        auVar24._0_8_ = uVar4 & 0x200000002;
        auVar24._8_4_ = auVar29._8_4_ & 2;
        auVar24._12_4_ = auVar29._12_4_ & 2;
        auVar9 = vpcmpeqd_avx((undefined1  [16])0x0,auVar24);
        auVar10 = vblendvps_avx(auVar42,auVar10,auVar9);
        auVar11 = vpcmpeqd_avx(auVar9,auVar9);
        auVar43._0_8_ = auVar15._0_8_ ^ 0x8000000080000000;
        auVar43._8_4_ = auVar15._8_4_ ^ 0x80000000;
        auVar43._12_4_ = auVar15._12_4_ ^ 0x80000000;
        auVar9 = vpsubd_avx(auVar29,auVar11);
        auVar9 = vpand_avx(auVar45,auVar9);
        auVar9 = vpcmpeqd_avx((undefined1  [16])0x0,auVar9);
        auVar15 = vblendvps_avx(auVar43,auVar15,auVar9);
        fVar16 = -(auVar10._0_4_ * 1.0) + auVar15._0_4_ * 0.0;
        fVar19 = -(auVar10._4_4_ * 0.0) + auVar15._4_4_ * 1.0;
        fVar20 = -(auVar10._8_4_ * 0.0) + auVar15._8_4_ * 0.0;
        fVar22 = -(auVar10._12_4_ * 0.0) + auVar15._12_4_ * 0.0;
        auVar35 = ZEXT1664(CONCAT412(auVar10._12_4_ * 0.0 + auVar15._12_4_ * 0.0,
                                     CONCAT48(auVar10._8_4_ * 0.0 + auVar15._8_4_ * 0.0,
                                              CONCAT44(auVar10._4_4_ * 1.0 + auVar15._4_4_ * 0.0,
                                                       auVar10._0_4_ * 0.0 + auVar15._0_4_ * 1.0))))
        ;
        fVar21 = fVar37 * 0.63661975;
        auVar28._0_4_ = (int)(fVar21 + (float)((uint)fVar21 & 0x80000000 | 0x3f000000));
        auVar28._4_4_ = (int)(fVar21 + (float)((uint)fVar21 & 0x80000000 | 0x3f000000));
        auVar28._8_4_ = (uint)(fVar21 + (float)((uint)fVar21 & 0x80000000 | 0x3f000000));
        auVar28._12_4_ = (uint)(fVar21 + (float)((uint)fVar21 & 0x80000000 | 0x3f000000));
        auVar10 = vcvtdq2ps_avx(auVar28);
        uVar4 = CONCAT44(auVar28._4_4_,auVar28._0_4_);
        auVar17._0_8_ = uVar4 & 0x100000001;
        auVar17._8_4_ = auVar28._8_4_ & 1;
        auVar17._12_4_ = auVar28._12_4_ & 1;
        fVar21 = auVar10._0_4_ * -7.54979e-08 + auVar10._0_4_ * -1.5707963 + fVar37;
        fVar25 = auVar10._4_4_ * -7.54979e-08 + auVar10._4_4_ * -1.5707963 + fVar37;
        fVar26 = auVar10._8_4_ * -7.54979e-08 + auVar10._8_4_ * -1.5707963 + fVar37;
        fVar37 = auVar10._12_4_ * -7.54979e-08 + auVar10._12_4_ * -1.5707963 + fVar37;
        fVar27 = fVar21 * fVar21;
        fVar39 = fVar25 * fVar25;
        fVar40 = fVar26 * fVar26;
        fVar41 = fVar37 * fVar37;
        auVar13._0_4_ =
             fVar27 * fVar21 * (fVar27 * (fVar27 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar21;
        auVar13._4_4_ =
             fVar39 * fVar25 * (fVar39 * (fVar39 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar25;
        auVar13._8_4_ =
             fVar40 * fVar26 * (fVar40 * (fVar40 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar26;
        auVar13._12_4_ =
             fVar41 * fVar37 * (fVar41 * (fVar41 * -0.0001950727 + 0.008332076) + -0.16666652) +
             fVar37;
        auVar10 = vpcmpeqd_avx((undefined1  [16])0x0,auVar17);
        auVar15 = vpsubd_avx((undefined1  [16])0x0,auVar17);
        auVar9._0_4_ = fVar27 * (fVar27 * (fVar27 * -0.0013602249 + 0.041656695) + -0.49999902) +
                       1.0;
        auVar9._4_4_ = fVar39 * (fVar39 * (fVar39 * -0.0013602249 + 0.041656695) + -0.49999902) +
                       1.0;
        auVar9._8_4_ = fVar40 * (fVar40 * (fVar40 * -0.0013602249 + 0.041656695) + -0.49999902) +
                       1.0;
        auVar9._12_4_ =
             fVar41 * (fVar41 * (fVar41 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
        auVar10 = vblendvps_avx(auVar9,auVar13,auVar10);
        auVar15 = vblendvps_avx(auVar9,auVar13,auVar15);
        uVar4 = CONCAT44(auVar28._4_4_,auVar28._0_4_);
        auVar14._0_8_ = uVar4 & 0x200000002;
        auVar14._8_4_ = auVar28._8_4_ & 2;
        auVar14._12_4_ = auVar28._12_4_ & 2;
        auVar18._0_8_ = auVar10._0_8_ ^ 0x8000000080000000;
        auVar18._8_4_ = auVar10._8_4_ ^ 0x80000000;
        auVar18._12_4_ = auVar10._12_4_ ^ 0x80000000;
        auVar9 = vpcmpeqd_avx((undefined1  [16])0x0,auVar14);
        auVar8._0_8_ = auVar15._0_8_ ^ 0x8000000080000000;
        auVar8._8_4_ = auVar15._8_4_ ^ 0x80000000;
        auVar8._12_4_ = auVar15._12_4_ ^ 0x80000000;
        auVar10 = vblendvps_avx(auVar18,auVar10,auVar9);
        auVar9 = vpsubd_avx(auVar28,auVar11);
        auVar9 = vpand_avx(auVar45,auVar9);
        auVar9 = vpcmpeqd_avx((undefined1  [16])0x0,auVar9);
        auVar15 = vblendvps_avx(auVar8,auVar15,auVar9);
        auVar36 = ZEXT1664(CONCAT412(auVar10._12_4_ * 0.0 + fVar22 * auVar15._12_4_,
                                     CONCAT48(auVar10._8_4_ * 1.0 + fVar20 * auVar15._8_4_,
                                              CONCAT44(auVar10._4_4_ * 0.0 + fVar19 * auVar15._4_4_,
                                                       auVar10._0_4_ * 0.0 + fVar16 * auVar15._0_4_)
                                             )));
        lStack_118 = plVar7[0xe];
        lStack_110 = plVar7[0xf];
        auVar38 = ZEXT1664(CONCAT412(-(auVar10._12_4_ * fVar22) + auVar15._12_4_ * 0.0,
                                     CONCAT48(-(auVar10._8_4_ * fVar20) + auVar15._8_4_ * 1.0,
                                              CONCAT44(-(auVar10._4_4_ * fVar19) +
                                                       auVar15._4_4_ * 0.0,
                                                       -(auVar10._0_4_ * fVar16) +
                                                       auVar15._0_4_ * 0.0))));
        FUN_144dc3790(&lStack_118,auStack_108);
        auVar10._8_4_ = 0x42000000;
        auVar10._0_8_ = 0x4200000042000000;
        auVar10._12_4_ = 0x42000000;
        auStack_f8 = auVar35._0_16_;
        auVar10 = vrcpps_avx(auVar10);
        fVar21 = auVar10._0_4_;
        fVar37 = auVar10._4_4_;
        fVar16 = auVar10._8_4_;
        fVar19 = auVar10._12_4_;
        auVar15._0_4_ = ((-(fVar21 * 32.0) + fVar30) * fVar21 + fVar21) * auStack_108._0_4_;
        auVar15._4_4_ = ((-(fVar37 * 32.0) + fVar31) * fVar37 + fVar37) * auStack_108._4_4_;
        auVar15._8_4_ = ((-(fVar16 * 32.0) + fVar32) * fVar16 + fVar16) * auStack_108._8_4_;
        auVar15._12_4_ = ((-(fVar19 * 32.0) + fVar33) * fVar19 + fVar19) * auStack_108._12_4_;
        auVar15 = vroundps_avx(auVar15,3);
        auVar11._0_4_ = -(auVar15._0_4_ * 32.0) + auStack_108._0_4_;
        auVar11._4_4_ = -(auVar15._4_4_ * 32.0) + auStack_108._4_4_;
        auVar11._8_4_ = -(auVar15._8_4_ * 32.0) + auStack_108._8_4_;
        auVar11._12_4_ = -(auVar15._12_4_ * 32.0) + auStack_108._12_4_;
        auVar10 = vblendps_avx(auStack_108,auVar11,3);
        auVar12._0_4_ = (int)auVar15._0_4_;
        auVar12._4_4_ = (int)auVar15._4_4_;
        auVar12._8_4_ = (int)auVar15._8_4_;
        auVar12._12_4_ = (int)auVar15._12_4_;
        auVar15 = vpackssdw_avx(auVar12,auVar12);
        auStack_c8 = vinsertps_avx(auVar10,auVar15,0x30);
        auStack_e8 = vblendps_avx(auVar36._0_16_,*(undefined1 (*) [16])(plVar7 + 10),8);
        auStack_d8 = vblendps_avx(auVar38._0_16_,*(undefined1 (*) [16])(plVar7 + 0xc),8);
        (**(code **)(*plVar7 + 0x170))(plVar7,auStack_f8,1,1,0);
      }
      return;
    }
  }
  return;
}

