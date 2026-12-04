/* 1408302a0 | Ghidra decompilation */

void FUN_1408302a0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)AddressAt_1260_144ecfea0(param_3);
    uStack_88 = *puVar2;
    uStack_80 = puVar2[1];
    fVar3 = (float)FUN_144edcc50(&uStack_88,*(undefined4 *)(puVar2 + 2),1);
    fVar4 = (float)FUN_1451b8f90(*(undefined4 *)(param_3 + 0x174),*(undefined4 *)(param_3 + 0x1560))
    ;
    auVar21 = ZEXT464(0xc0490fdb);
    auVar23 = ZEXT464(0x40490fdb);
    auVar18 = ZEXT464(0x40c90fdb);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = ZEXT812(0);
    auVar20 = ZEXT1264(ZEXT812(0)) << 0x20;
    auVar1 = vcmpss_avx(auVar1 << 0x20,ZEXT416((uint)(fVar4 + fVar3)),2);
    auVar1 = vblendvps_avx(auVar21._0_16_,auVar23._0_16_,auVar1);
    auVar25 = ZEXT1664(auVar1);
    fVar3 = (float)Import_fmodf_145f40820(auVar1._0_4_ + fVar4 + fVar3,auVar18._0_8_);
    auVar5 = ZEXT416((uint)(fVar3 - auVar25._0_4_));
    auVar1 = vcmpss_avx(auVar5,auVar21._0_16_,2);
    auVar1 = vblendvps_avx(auVar5,auVar23._0_16_,auVar1);
    auVar5 = vcmpss_avx(auVar20._0_16_,auVar1,2);
    auVar5 = vblendvps_avx(auVar21._0_16_,auVar23._0_16_,auVar5);
    auVar20 = ZEXT1664(auVar5);
    fVar3 = (float)Import_fmodf_145f40820(auVar5._0_4_ + auVar1._0_4_,auVar18._0_8_);
    auVar11._8_4_ = 0x3f000000;
    auVar11._0_8_ = 0x3f0000003f000000;
    auVar11._12_4_ = 0x3f000000;
    auVar5 = ZEXT416((uint)(fVar3 - auVar20._0_4_));
    auVar1 = vcmpss_avx(auVar5,auVar21._0_16_,2);
    auVar1 = vblendvps_avx(auVar5,auVar23._0_16_,auVar1);
    auVar5 = vinsertps_avx(auVar1,auVar1,0x2b);
    fVar3 = auVar5._0_4_ * 0.31830987;
    fVar4 = auVar5._4_4_ * 0.31830987;
    fVar8 = auVar5._8_4_ * 0.31830987;
    fVar9 = auVar5._12_4_ * 0.31830987;
    auVar10._0_8_ = CONCAT44(fVar4,fVar3) & 0x8000000080000000;
    auVar10._8_4_ = (uint)fVar8 & 0x80000000;
    auVar10._12_4_ = (uint)fVar9 & 0x80000000;
    auVar10 = auVar10 | auVar11;
    auVar12._8_4_ = 1;
    auVar12._0_8_ = 0x100000001;
    auVar12._12_4_ = 1;
    auVar11 = vpcmpeqd_avx(auVar10,auVar10);
    auVar7._0_4_ = (int)(fVar3 + auVar10._0_4_);
    auVar7._4_4_ = (int)(fVar4 + auVar10._4_4_);
    auVar7._8_4_ = (int)(fVar8 + auVar10._8_4_);
    auVar7._12_4_ = (int)(fVar9 + auVar10._12_4_);
    auVar1 = vcvtdq2ps_avx(auVar7);
    auVar10 = vpsubd_avx(auVar7,auVar11);
    fVar3 = auVar1._0_4_ * -7.54979e-08 + auVar1._0_4_ * -1.5707963 + auVar5._0_4_ * 0.5;
    fVar4 = auVar1._4_4_ * -7.54979e-08 + auVar1._4_4_ * -1.5707963 + auVar5._4_4_ * 0.5;
    fVar8 = auVar1._8_4_ * -7.54979e-08 + auVar1._8_4_ * -1.5707963 + auVar5._8_4_ * 0.5;
    fVar9 = auVar1._12_4_ * -7.54979e-08 + auVar1._12_4_ * -1.5707963 + auVar5._12_4_ * 0.5;
    fVar14 = fVar3 * fVar3;
    fVar15 = fVar4 * fVar4;
    fVar16 = fVar8 * fVar8;
    fVar17 = fVar9 * fVar9;
    auVar24._0_4_ =
         fVar14 * fVar3 * (fVar14 * (fVar14 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar3;
    auVar24._4_4_ =
         fVar15 * fVar4 * (fVar15 * (fVar15 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar4;
    auVar24._8_4_ =
         fVar16 * fVar8 * (fVar16 * (fVar16 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar8;
    auVar24._12_4_ =
         fVar17 * fVar9 * (fVar17 * (fVar17 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar9;
    auVar1 = vpand_avx(auVar7,auVar12);
    auVar22._0_4_ = fVar14 * (fVar14 * (fVar14 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar22._4_4_ = fVar15 * (fVar15 * (fVar15 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar22._8_4_ = fVar16 * (fVar16 * (fVar16 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar22._12_4_ = fVar17 * (fVar17 * (fVar17 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar19._8_4_ = 2;
    auVar19._0_8_ = 0x200000002;
    auVar19._12_4_ = 2;
    auVar5 = vpcmpeqd_avx(auVar1,(undefined1  [16])0x0);
    auVar11 = vpsubd_avx((undefined1  [16])0x0,auVar1);
    auVar1 = vblendvps_avx(auVar22,auVar24,auVar5);
    auVar5 = vblendvps_avx(auVar22,auVar24,auVar11);
    auVar11 = vpand_avx(auVar7,auVar19);
    auVar10 = vpand_avx(auVar10,auVar19);
    auVar11 = vpcmpeqd_avx(auVar11,(undefined1  [16])0x0);
    auVar10 = vpcmpeqd_avx(auVar10,(undefined1  [16])0x0);
    auVar13._0_8_ = auVar1._0_8_ ^ 0x8000000080000000;
    auVar13._8_4_ = auVar1._8_4_ ^ 0x80000000;
    auVar13._12_4_ = auVar1._12_4_ ^ 0x80000000;
    auVar6._0_8_ = auVar5._0_8_ ^ 0x8000000080000000;
    auVar6._8_4_ = auVar5._8_4_ ^ 0x80000000;
    auVar6._12_4_ = auVar5._12_4_ ^ 0x80000000;
    auVar5 = vblendvps_avx(auVar6,auVar5,auVar10);
    auVar1 = vblendvps_avx(auVar13,auVar1,auVar11);
    fVar3 = auVar5._0_4_;
    auVar11 = vshufps_avx(auVar1,auVar5,0x55);
    fVar4 = auVar1._0_4_;
    auVar10 = vshufps_avx(auVar5,auVar1,0x55);
    auVar6 = vshufps_avx(auVar1,auVar5,0xaa);
    auVar1 = vshufps_avx(auVar5,auVar1,0xaa);
    auVar1 = vshufps_avx(auVar1,auVar1,0xd8);
    auVar5 = vshufps_avx(auVar6,auVar6,0xd8);
    auStack_78._0_4_ =
         -(auVar11._0_4_ * fVar3 * auVar5._0_4_) + fVar4 * auVar10._0_4_ * auVar1._0_4_;
    auStack_78._4_4_ = auVar11._4_4_ * fVar3 * auVar5._4_4_ + fVar4 * auVar10._4_4_ * auVar1._4_4_;
    auStack_78._8_4_ =
         auVar11._8_4_ * fVar3 * auVar5._8_4_ + -(fVar4 * auVar10._8_4_ * auVar1._8_4_);
    auStack_78._12_4_ =
         auVar11._12_4_ * fVar3 * auVar5._12_4_ + fVar4 * auVar10._12_4_ * auVar1._12_4_;
    FUN_1451f89f0(param_2);
  }
  return;
}

