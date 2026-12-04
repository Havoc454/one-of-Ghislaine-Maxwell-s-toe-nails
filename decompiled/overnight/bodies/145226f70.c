/* 145226f70 | Ghidra decompilation */

void FUN_145226f70(longlong *param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 extraout_var [56];
  undefined1 auVar6 [64];
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  cVar2 = FUN_144da28f0(*(undefined4 *)(*param_1 + 0x9c));
  if (param_2 != 0 && cVar2 == '\x01') {
    auVar6._0_8_ = JumpTo_140be36a0_140be3690();
    auVar6._8_56_ = extraout_var;
    auVar4._8_4_ = 0xc0490fdb;
    auVar4._0_8_ = 0xc0490fdbc0490fdb;
    auVar4._12_4_ = 0xc0490fdb;
    auVar19 = ZEXT464(0x40490fdb);
    auVar11 = vcmpss_avx(ZEXT816(0),auVar6._0_16_,2);
    auVar11 = vblendvps_avx(auVar4,auVar19._0_16_,auVar11);
    auVar21 = ZEXT1664(auVar11);
    fVar3 = (float)Import_fmodf_145f40820(auVar11._0_4_ + (float)auVar6._0_8_,0x40c90fdb);
    auVar4 = ZEXT416((uint)(fVar3 - auVar21._0_4_));
    auVar11 = vcmpss_avx(auVar4,ZEXT416(0xc0490fdb),2);
    auVar12._8_4_ = 0x3f000000;
    auVar12._0_8_ = 0x3f0000003f000000;
    auVar12._12_4_ = 0x3f000000;
    auVar11 = vblendvps_avx(auVar4,auVar19._0_16_,auVar11);
    auVar4 = vinsertps_avx(auVar11,auVar11,0x2b);
    fVar3 = auVar4._0_4_ * 0.31830987;
    fVar8 = auVar4._4_4_ * 0.31830987;
    fVar9 = auVar4._8_4_ * 0.31830987;
    fVar10 = auVar4._12_4_ * 0.31830987;
    auVar11._0_8_ = CONCAT44(fVar8,fVar3) & 0x8000000080000000;
    auVar11._8_4_ = (uint)fVar9 & 0x80000000;
    auVar11._12_4_ = (uint)fVar10 & 0x80000000;
    auVar11 = auVar11 | auVar12;
    auVar13._8_4_ = 1;
    auVar13._0_8_ = 0x100000001;
    auVar13._12_4_ = 1;
    auVar12 = vpcmpeqd_avx(auVar11,auVar11);
    auVar7._0_4_ = (int)(fVar3 + auVar11._0_4_);
    auVar7._4_4_ = (int)(fVar8 + auVar11._4_4_);
    auVar7._8_4_ = (int)(fVar9 + auVar11._8_4_);
    auVar7._12_4_ = (int)(fVar10 + auVar11._12_4_);
    auVar11 = vcvtdq2ps_avx(auVar7);
    auVar1 = vpsubd_avx(auVar7,auVar12);
    fVar3 = auVar11._0_4_ * -7.54979e-08 + auVar11._0_4_ * -1.5707963 + auVar4._0_4_ * 0.5;
    fVar8 = auVar11._4_4_ * -7.54979e-08 + auVar11._4_4_ * -1.5707963 + auVar4._4_4_ * 0.5;
    fVar9 = auVar11._8_4_ * -7.54979e-08 + auVar11._8_4_ * -1.5707963 + auVar4._8_4_ * 0.5;
    fVar10 = auVar11._12_4_ * -7.54979e-08 + auVar11._12_4_ * -1.5707963 + auVar4._12_4_ * 0.5;
    fVar15 = fVar3 * fVar3;
    fVar16 = fVar8 * fVar8;
    fVar17 = fVar9 * fVar9;
    fVar18 = fVar10 * fVar10;
    auVar22._0_4_ =
         fVar15 * fVar3 * (fVar15 * (fVar15 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar3;
    auVar22._4_4_ =
         fVar16 * fVar8 * (fVar16 * (fVar16 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar8;
    auVar22._8_4_ =
         fVar17 * fVar9 * (fVar17 * (fVar17 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar9;
    auVar22._12_4_ =
         fVar18 * fVar10 * (fVar18 * (fVar18 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar10;
    auVar11 = vpand_avx(auVar7,auVar13);
    auVar23._0_4_ = fVar15 * (fVar15 * (fVar15 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar23._4_4_ = fVar16 * (fVar16 * (fVar16 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar23._8_4_ = fVar17 * (fVar17 * (fVar17 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar23._12_4_ = fVar18 * (fVar18 * (fVar18 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar20._8_4_ = 2;
    auVar20._0_8_ = 0x200000002;
    auVar20._12_4_ = 2;
    auVar4 = vpcmpeqd_avx(auVar11,(undefined1  [16])0x0);
    auVar12 = vpsubd_avx((undefined1  [16])0x0,auVar11);
    auVar11 = vblendvps_avx(auVar23,auVar22,auVar4);
    auVar4 = vblendvps_avx(auVar23,auVar22,auVar12);
    auVar12 = vpand_avx(auVar7,auVar20);
    auVar1 = vpand_avx(auVar1,auVar20);
    auVar12 = vpcmpeqd_avx(auVar12,(undefined1  [16])0x0);
    auVar1 = vpcmpeqd_avx(auVar1,(undefined1  [16])0x0);
    auVar14._0_8_ = auVar11._0_8_ ^ 0x8000000080000000;
    auVar14._8_4_ = auVar11._8_4_ ^ 0x80000000;
    auVar14._12_4_ = auVar11._12_4_ ^ 0x80000000;
    auVar5._0_8_ = auVar4._0_8_ ^ 0x8000000080000000;
    auVar5._8_4_ = auVar4._8_4_ ^ 0x80000000;
    auVar5._12_4_ = auVar4._12_4_ ^ 0x80000000;
    auVar4 = vblendvps_avx(auVar5,auVar4,auVar1);
    auVar11 = vblendvps_avx(auVar14,auVar11,auVar12);
    vshufps_avx(auVar11,auVar4,0x55);
    vshufps_avx(auVar4,auVar11,0x55);
    auVar12 = vshufps_avx(auVar11,auVar4,0xaa);
    auVar11 = vshufps_avx(auVar4,auVar11,0xaa);
    vshufps_avx(auVar11,auVar11,0xd8);
    vshufps_avx(auVar12,auVar12,0xd8);
    FUN_1451f89f0(param_2);
  }
  return;
}

