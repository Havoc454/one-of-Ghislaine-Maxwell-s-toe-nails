/* 142fdf1d0 | Ghidra decompilation */

void FUN_142fdf1d0(undefined8 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  char cVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar20;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [64];
  float fVar35;
  undefined1 auVar34 [64];
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [64];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  longlong lStack_118;
  longlong lStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  
  fVar35 = *(float *)(param_1 + 2);
  fVar19 = *(float *)(param_1 + 1);
  plVar2 = (longlong *)*param_1;
  uVar1 = *(undefined4 *)((longlong)plVar2 + 0x9c);
  lVar5 = FUN_144e63d10(uVar1);
  if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x222) & 2) == 0)) {
    lVar5 = FUN_1450f21c0(uVar1);
    if ((lVar5 != 0) &&
       (cVar4 = FUN_144ead4e0(*(undefined8 *)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x28)),
       cVar4 != '\0')) {
      return;
    }
    fVar14 = fVar19 * 0.63661975;
    auVar27._0_4_ = (int)(fVar14 + (float)((uint)fVar14 & 0x80000000 | 0x3f000000));
    auVar27._4_4_ = (int)(fVar14 + (float)((uint)fVar14 & 0x80000000 | 0x3f000000));
    auVar27._8_4_ = (uint)(fVar14 + (float)((uint)fVar14 & 0x80000000 | 0x3f000000));
    auVar27._12_4_ = (uint)(fVar14 + (float)((uint)fVar14 & 0x80000000 | 0x3f000000));
    auVar8 = vcvtdq2ps_avx(auVar27);
    fVar14 = auVar8._0_4_ * -7.54979e-08 + auVar8._0_4_ * -1.5707963 + fVar19;
    fVar17 = auVar8._4_4_ * -7.54979e-08 + auVar8._4_4_ * -1.5707963 + fVar19;
    fVar18 = auVar8._8_4_ * -7.54979e-08 + auVar8._8_4_ * -1.5707963 + fVar19;
    fVar19 = auVar8._12_4_ * -7.54979e-08 + auVar8._12_4_ * -1.5707963 + fVar19;
    fVar20 = fVar14 * fVar14;
    fVar23 = fVar17 * fVar17;
    fVar24 = fVar18 * fVar18;
    fVar25 = fVar19 * fVar19;
    auVar32._0_4_ =
         fVar20 * fVar14 * (fVar20 * (fVar20 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar14;
    auVar32._4_4_ =
         fVar23 * fVar17 * (fVar23 * (fVar23 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar17;
    auVar32._8_4_ =
         fVar24 * fVar18 * (fVar24 * (fVar24 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar18;
    auVar32._12_4_ =
         fVar25 * fVar19 * (fVar25 * (fVar25 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar19;
    fVar30 = 1.0;
    fVar28 = 1.0;
    fVar29 = 1.0;
    fVar31 = 1.0;
    auVar42._0_4_ = fVar20 * (fVar20 * (fVar20 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar42._4_4_ = fVar23 * (fVar23 * (fVar23 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar42._8_4_ = fVar24 * (fVar24 * (fVar24 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar42._12_4_ = fVar25 * (fVar25 * (fVar25 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    uVar3 = CONCAT44(auVar27._4_4_,auVar27._0_4_);
    auVar21._0_8_ = uVar3 & 0x100000001;
    auVar21._8_4_ = auVar27._8_4_ & 1;
    auVar21._12_4_ = auVar27._12_4_ & 1;
    auVar8 = vpcmpeqd_avx((undefined1  [16])0x0,auVar21);
    auVar13 = vpsubd_avx((undefined1  [16])0x0,auVar21);
    auVar8 = vblendvps_avx(auVar42,auVar32,auVar8);
    auVar13 = vblendvps_avx(auVar42,auVar32,auVar13);
    auVar43._8_4_ = 2;
    auVar43._0_8_ = 0x200000002;
    auVar43._12_4_ = 2;
    auVar40._0_8_ = auVar8._0_8_ ^ 0x8000000080000000;
    auVar40._8_4_ = auVar8._8_4_ ^ 0x80000000;
    auVar40._12_4_ = auVar8._12_4_ ^ 0x80000000;
    uVar3 = CONCAT44(auVar27._4_4_,auVar27._0_4_);
    auVar22._0_8_ = uVar3 & 0x200000002;
    auVar22._8_4_ = auVar27._8_4_ & 2;
    auVar22._12_4_ = auVar27._12_4_ & 2;
    auVar7 = vpcmpeqd_avx((undefined1  [16])0x0,auVar22);
    auVar8 = vblendvps_avx(auVar40,auVar8,auVar7);
    auVar9 = vpcmpeqd_avx(auVar7,auVar7);
    auVar41._0_8_ = auVar13._0_8_ ^ 0x8000000080000000;
    auVar41._8_4_ = auVar13._8_4_ ^ 0x80000000;
    auVar41._12_4_ = auVar13._12_4_ ^ 0x80000000;
    auVar7 = vpsubd_avx(auVar27,auVar9);
    auVar7 = vpand_avx(auVar43,auVar7);
    auVar7 = vpcmpeqd_avx((undefined1  [16])0x0,auVar7);
    auVar13 = vblendvps_avx(auVar41,auVar13,auVar7);
    fVar14 = -(auVar8._0_4_ * 1.0) + auVar13._0_4_ * 0.0;
    fVar17 = -(auVar8._4_4_ * 0.0) + auVar13._4_4_ * 1.0;
    fVar18 = -(auVar8._8_4_ * 0.0) + auVar13._8_4_ * 0.0;
    fVar20 = -(auVar8._12_4_ * 0.0) + auVar13._12_4_ * 0.0;
    auVar33 = ZEXT1664(CONCAT412(auVar8._12_4_ * 0.0 + auVar13._12_4_ * 0.0,
                                 CONCAT48(auVar8._8_4_ * 0.0 + auVar13._8_4_ * 0.0,
                                          CONCAT44(auVar8._4_4_ * 1.0 + auVar13._4_4_ * 0.0,
                                                   auVar8._0_4_ * 0.0 + auVar13._0_4_ * 1.0))));
    fVar19 = fVar35 * 0.63661975;
    auVar26._0_4_ = (int)(fVar19 + (float)((uint)fVar19 & 0x80000000 | 0x3f000000));
    auVar26._4_4_ = (int)(fVar19 + (float)((uint)fVar19 & 0x80000000 | 0x3f000000));
    auVar26._8_4_ = (uint)(fVar19 + (float)((uint)fVar19 & 0x80000000 | 0x3f000000));
    auVar26._12_4_ = (uint)(fVar19 + (float)((uint)fVar19 & 0x80000000 | 0x3f000000));
    auVar8 = vcvtdq2ps_avx(auVar26);
    uVar3 = CONCAT44(auVar26._4_4_,auVar26._0_4_);
    auVar15._0_8_ = uVar3 & 0x100000001;
    auVar15._8_4_ = auVar26._8_4_ & 1;
    auVar15._12_4_ = auVar26._12_4_ & 1;
    fVar19 = auVar8._0_4_ * -7.54979e-08 + auVar8._0_4_ * -1.5707963 + fVar35;
    fVar23 = auVar8._4_4_ * -7.54979e-08 + auVar8._4_4_ * -1.5707963 + fVar35;
    fVar24 = auVar8._8_4_ * -7.54979e-08 + auVar8._8_4_ * -1.5707963 + fVar35;
    fVar35 = auVar8._12_4_ * -7.54979e-08 + auVar8._12_4_ * -1.5707963 + fVar35;
    fVar25 = fVar19 * fVar19;
    fVar37 = fVar23 * fVar23;
    fVar38 = fVar24 * fVar24;
    fVar39 = fVar35 * fVar35;
    auVar11._0_4_ =
         fVar25 * fVar19 * (fVar25 * (fVar25 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar19;
    auVar11._4_4_ =
         fVar37 * fVar23 * (fVar37 * (fVar37 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar23;
    auVar11._8_4_ =
         fVar38 * fVar24 * (fVar38 * (fVar38 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar24;
    auVar11._12_4_ =
         fVar39 * fVar35 * (fVar39 * (fVar39 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar35;
    auVar8 = vpcmpeqd_avx((undefined1  [16])0x0,auVar15);
    auVar13 = vpsubd_avx((undefined1  [16])0x0,auVar15);
    auVar7._0_4_ = fVar25 * (fVar25 * (fVar25 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar7._4_4_ = fVar37 * (fVar37 * (fVar37 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar7._8_4_ = fVar38 * (fVar38 * (fVar38 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar7._12_4_ = fVar39 * (fVar39 * (fVar39 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar8 = vblendvps_avx(auVar7,auVar11,auVar8);
    auVar13 = vblendvps_avx(auVar7,auVar11,auVar13);
    uVar3 = CONCAT44(auVar26._4_4_,auVar26._0_4_);
    auVar12._0_8_ = uVar3 & 0x200000002;
    auVar12._8_4_ = auVar26._8_4_ & 2;
    auVar12._12_4_ = auVar26._12_4_ & 2;
    auVar16._0_8_ = auVar8._0_8_ ^ 0x8000000080000000;
    auVar16._8_4_ = auVar8._8_4_ ^ 0x80000000;
    auVar16._12_4_ = auVar8._12_4_ ^ 0x80000000;
    auVar7 = vpcmpeqd_avx((undefined1  [16])0x0,auVar12);
    auVar6._0_8_ = auVar13._0_8_ ^ 0x8000000080000000;
    auVar6._8_4_ = auVar13._8_4_ ^ 0x80000000;
    auVar6._12_4_ = auVar13._12_4_ ^ 0x80000000;
    auVar8 = vblendvps_avx(auVar16,auVar8,auVar7);
    auVar7 = vpsubd_avx(auVar26,auVar9);
    auVar7 = vpand_avx(auVar43,auVar7);
    auVar7 = vpcmpeqd_avx((undefined1  [16])0x0,auVar7);
    auVar13 = vblendvps_avx(auVar6,auVar13,auVar7);
    auVar34 = ZEXT1664(CONCAT412(auVar8._12_4_ * 0.0 + fVar20 * auVar13._12_4_,
                                 CONCAT48(auVar8._8_4_ * 1.0 + fVar18 * auVar13._8_4_,
                                          CONCAT44(auVar8._4_4_ * 0.0 + fVar17 * auVar13._4_4_,
                                                   auVar8._0_4_ * 0.0 + fVar14 * auVar13._0_4_))));
    lStack_118 = plVar2[0xe];
    lStack_110 = plVar2[0xf];
    auVar36 = ZEXT1664(CONCAT412(-(auVar8._12_4_ * fVar20) + auVar13._12_4_ * 0.0,
                                 CONCAT48(-(auVar8._8_4_ * fVar18) + auVar13._8_4_ * 1.0,
                                          CONCAT44(-(auVar8._4_4_ * fVar17) + auVar13._4_4_ * 0.0,
                                                   -(auVar8._0_4_ * fVar14) + auVar13._0_4_ * 0.0)))
                      );
    FUN_144dc3790(&lStack_118,auStack_108);
    auVar8._8_4_ = 0x42000000;
    auVar8._0_8_ = 0x4200000042000000;
    auVar8._12_4_ = 0x42000000;
    auStack_f8 = auVar33._0_16_;
    auVar8 = vrcpps_avx(auVar8);
    fVar35 = auVar8._0_4_;
    fVar19 = auVar8._4_4_;
    fVar14 = auVar8._8_4_;
    fVar17 = auVar8._12_4_;
    auVar13._0_4_ = ((-(fVar35 * 32.0) + fVar28) * fVar35 + fVar35) * auStack_108._0_4_;
    auVar13._4_4_ = ((-(fVar19 * 32.0) + fVar29) * fVar19 + fVar19) * auStack_108._4_4_;
    auVar13._8_4_ = ((-(fVar14 * 32.0) + fVar30) * fVar14 + fVar14) * auStack_108._8_4_;
    auVar13._12_4_ = ((-(fVar17 * 32.0) + fVar31) * fVar17 + fVar17) * auStack_108._12_4_;
    auVar13 = vroundps_avx(auVar13,3);
    auVar9._0_4_ = -(auVar13._0_4_ * 32.0) + auStack_108._0_4_;
    auVar9._4_4_ = -(auVar13._4_4_ * 32.0) + auStack_108._4_4_;
    auVar9._8_4_ = -(auVar13._8_4_ * 32.0) + auStack_108._8_4_;
    auVar9._12_4_ = -(auVar13._12_4_ * 32.0) + auStack_108._12_4_;
    auVar8 = vblendps_avx(auStack_108,auVar9,3);
    auVar10._0_4_ = (int)auVar13._0_4_;
    auVar10._4_4_ = (int)auVar13._4_4_;
    auVar10._8_4_ = (int)auVar13._8_4_;
    auVar10._12_4_ = (int)auVar13._12_4_;
    auVar13 = vpackssdw_avx(auVar10,auVar10);
    auStack_c8 = vinsertps_avx(auVar8,auVar13,0x30);
    auStack_e8 = vblendps_avx(auVar34._0_16_,*(undefined1 (*) [16])(plVar2 + 10),8);
    auStack_d8 = vblendps_avx(auVar36._0_16_,*(undefined1 (*) [16])(plVar2 + 0xc),8);
    (**(code **)(*plVar2 + 0x170))(plVar2,auStack_f8,1,1,0);
  }
  return;
}

