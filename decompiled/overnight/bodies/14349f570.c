/* 14349f570 | Ghidra decompilation */

void FUN_14349f570(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [16];
  undefined4 uVar10;
  undefined2 uVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar22;
  float fVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar45;
  undefined1 auVar44 [16];
  undefined1 auVar46 [16];
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [104];
  
  if (param_1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1fb) & 0xc) != 4) {
    return;
  }
  if ((param_4 != 0x1000) && (param_4 != 0x80)) {
    return;
  }
  *(byte *)(param_1 + 0x1fb) = *(byte *)(param_1 + 0x1fb) & 0xf3;
  if ((*(byte *)(param_1 + 0x1fb) & 0xc) != 0) {
    return;
  }
  lVar8 = *(longlong *)(param_1 + 0x10);
  if (lVar8 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_144d9f7c0(*(undefined4 *)(lVar8 + 0x9c));
  }
  uVar11 = (undefined2)((uint)param_4 >> 0x10);
  lVar5 = JumpTo_140a00cb0_1434a03a0(lVar8);
  if (lVar5 == 0 || lVar4 == 0) {
    return;
  }
  puVar6 = (undefined8 *)AddressAt_1500_145033e90(lVar4);
  uVar43 = *puVar6;
  uVar45 = puVar6[1];
  uVar34 = puVar6[2];
  uVar7 = AddressAt_1260_144ecfea0(lVar4);
  FUN_144fb81a0(uVar7,&uStack_e8,1);
  FUN_140066dc0(param_1 + 0x820);
  fVar39 = *(float *)(param_1 + 0x820);
  fVar40 = *(float *)(param_1 + 0x824);
  fVar41 = *(float *)(param_1 + 0x828);
  fVar42 = *(float *)(param_1 + 0x82c);
  FUN_140066dc0(param_1 + 0x8e0);
  fVar39 = (fVar39 * -0.3 - *(float *)(param_1 + 0x330)) + *(float *)(param_1 + 0x8e0);
  fVar40 = (fVar40 * -0.3 - *(float *)(param_1 + 0x334)) + *(float *)(param_1 + 0x8e4);
  fVar41 = (fVar41 * -0.3 - *(float *)(param_1 + 0x338)) + *(float *)(param_1 + 0x8e8);
  fVar42 = (fVar42 * -0.3 - *(float *)(param_1 + 0x33c)) + *(float *)(param_1 + 0x8ec);
  lVar8 = FUN_1452503a0(*(undefined4 *)(lVar8 + 0x9c));
  if (lVar8 == 0) goto code_r0x0001434a685f;
  if ((*(uint *)(lVar8 + 0xd0) & 0x7ff) == 0x119) {
    auVar26._8_4_ = 0x3f000000;
    auVar26._0_8_ = 0x3f0000003f000000;
    auVar26._12_4_ = 0x3f000000;
    pauVar9 = (undefined1 (*) [16])auStack_88;
    fVar12 = *(float *)(lVar8 + 0x880) * 0.31830987;
    fVar13 = *(float *)(lVar8 + 0x884) * 0.31830987;
    fVar22 = *(float *)(lVar8 + 0x888) * 0.31830987;
    fVar23 = *(float *)(lVar8 + 0x88c) * 0.31830987;
    auVar24._0_8_ = CONCAT44(fVar13,fVar12) & 0x8000000080000000;
    auVar24._8_4_ = (uint)fVar22 & 0x80000000;
    auVar24._12_4_ = (uint)fVar23 & 0x80000000;
    auVar24 = auVar24 | auVar26;
    auVar27._8_4_ = 1;
    auVar27._0_8_ = 0x100000001;
    auVar27._12_4_ = 1;
    auVar26 = vpcmpeqd_avx(auVar24,auVar24);
    auVar19._0_4_ = (int)(fVar12 + auVar24._0_4_);
    auVar19._4_4_ = (int)(fVar13 + auVar24._4_4_);
    auVar19._8_4_ = (int)(fVar22 + auVar24._8_4_);
    auVar19._12_4_ = (int)(fVar23 + auVar24._12_4_);
    auVar16 = vcvtdq2ps_avx(auVar19);
    auVar24 = vpsubd_avx(auVar19,auVar26);
    auVar26 = vpand_avx(auVar19,auVar27);
    fVar12 = auVar16._0_4_ * -7.54979e-08 +
             auVar16._0_4_ * -1.5707963 + *(float *)(lVar8 + 0x880) * 0.5;
    fVar13 = auVar16._4_4_ * -7.54979e-08 +
             auVar16._4_4_ * -1.5707963 + *(float *)(lVar8 + 0x884) * 0.5;
    fVar22 = auVar16._8_4_ * -7.54979e-08 +
             auVar16._8_4_ * -1.5707963 + *(float *)(lVar8 + 0x888) * 0.5;
    fVar23 = auVar16._12_4_ * -7.54979e-08 +
             auVar16._12_4_ * -1.5707963 + *(float *)(lVar8 + 0x88c) * 0.5;
    fVar30 = fVar12 * fVar12;
    fVar31 = fVar13 * fVar13;
    fVar32 = fVar22 * fVar22;
    fVar33 = fVar23 * fVar23;
    auVar44._0_4_ =
         fVar30 * fVar12 * (fVar30 * (fVar30 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar12;
    auVar44._4_4_ =
         fVar31 * fVar13 * (fVar31 * (fVar31 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar13;
    auVar44._8_4_ =
         fVar32 * fVar22 * (fVar32 * (fVar32 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar22;
    auVar44._12_4_ =
         fVar33 * fVar23 * (fVar33 * (fVar33 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar23;
    auVar35._8_4_ = 2;
    auVar35._0_8_ = 0x200000002;
    auVar35._12_4_ = 2;
    auStack_c8 = ZEXT416(0);
    auVar46._0_4_ = fVar30 * (fVar30 * (fVar30 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar46._4_4_ = fVar31 * (fVar31 * (fVar31 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar46._8_4_ = fVar32 * (fVar32 * (fVar32 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar46._12_4_ = fVar33 * (fVar33 * (fVar33 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar16 = vpcmpeqd_avx(auVar26,auStack_c8);
    auVar26 = vpsubd_avx(auStack_c8,auVar26);
    auVar19 = vpand_avx(auVar19,auVar35);
    auVar24 = vpand_avx(auVar24,auVar35);
    auVar16 = vblendvps_avx(auVar46,auVar44,auVar16);
    auVar26 = vblendvps_avx(auVar46,auVar44,auVar26);
    auVar36._0_8_ = auVar16._0_8_ ^ 0x8000000080000000;
    auVar36._8_4_ = auVar16._8_4_ ^ 0x80000000;
    auVar36._12_4_ = auVar16._12_4_ ^ 0x80000000;
    auVar19 = vpcmpeqd_avx(auVar19,auStack_c8);
    auVar24 = vpcmpeqd_avx(auVar24,auStack_c8);
    auVar14._0_8_ = auVar26._0_8_ ^ 0x8000000080000000;
    auVar14._8_4_ = auVar26._8_4_ ^ 0x80000000;
    auVar14._12_4_ = auVar26._12_4_ ^ 0x80000000;
    auVar26 = vblendvps_avx(auVar14,auVar26,auVar24);
    auVar16 = vblendvps_avx(auVar36,auVar16,auVar19);
    fVar12 = auVar26._0_4_;
    auVar19 = vshufps_avx(auVar16,auVar26,0x55);
    fVar13 = auVar16._0_4_;
    auVar24 = vshufps_avx(auVar26,auVar16,0x55);
    auVar14 = vshufps_avx(auVar16,auVar26,0xaa);
    auVar16 = vshufps_avx(auVar26,auVar16,0xaa);
    auVar16 = vshufps_avx(auVar16,auVar16,0xd8);
    auVar26 = vshufps_avx(auVar14,auVar14,0xd8);
    auVar15._0_4_ =
         -(auVar19._0_4_ * fVar12 * auVar26._0_4_) + fVar13 * auVar24._0_4_ * auVar16._0_4_;
    auVar15._4_4_ = auVar19._4_4_ * fVar12 * auVar26._4_4_ + fVar13 * auVar24._4_4_ * auVar16._4_4_;
    auVar15._8_4_ =
         auVar19._8_4_ * fVar12 * auVar26._8_4_ + -(fVar13 * auVar24._8_4_ * auVar16._8_4_);
    auVar15._12_4_ =
         auVar19._12_4_ * fVar12 * auVar26._12_4_ + fVar13 * auVar24._12_4_ * auVar16._12_4_;
    auVar26 = vshufps_avx(auVar15,auVar15,0xc9);
    auVar19 = vshufps_avx(auVar15,auVar15,0xd2);
    auVar24 = vshufps_avx(auVar15,auVar15,0xff);
    fVar12 = auVar19._0_4_ * -1.0 + auVar26._0_4_ * 0.0;
    fVar13 = auVar19._4_4_ * -0.0 + auVar26._4_4_ * 0.0;
    fVar22 = auVar19._8_4_ * -0.0 + auVar26._8_4_ * 1.0;
    fVar23 = auVar19._12_4_ * -0.0 + auVar26._12_4_ * 0.0;
    auVar28._0_4_ = fVar12 + fVar12;
    auVar28._4_4_ = fVar13 + fVar13;
    auVar28._8_4_ = fVar22 + fVar22;
    auVar28._12_4_ = fVar23 + fVar23;
    auVar14 = vshufps_avx(auVar28,auVar28,0xd2);
    auVar15 = vshufps_avx(auVar28,auVar28,0xc9);
    auVar16._0_4_ =
         auVar28._0_4_ * auVar24._0_4_ + 0.0 +
         -(auVar19._0_4_ * auVar15._0_4_) + auVar14._0_4_ * auVar26._0_4_;
    auVar16._4_4_ =
         auVar28._4_4_ * auVar24._4_4_ + 1.0 +
         -(auVar19._4_4_ * auVar15._4_4_) + auVar14._4_4_ * auVar26._4_4_;
    auVar16._8_4_ =
         auVar28._8_4_ * auVar24._8_4_ + 0.0 +
         -(auVar19._8_4_ * auVar15._8_4_) + auVar14._8_4_ * auVar26._8_4_;
    auVar16._12_4_ =
         auVar28._12_4_ * auVar24._12_4_ + 0.0 +
         -(auVar19._12_4_ * auVar15._12_4_) + auVar14._12_4_ * auVar26._12_4_;
code_r0x0001434a684a:
    uStack_b8 = 0x3f00000000000000;
    *pauVar9 = auVar16;
    FUN_1452444e0(auStack_c8);
  }
  else {
    if ((int)(*(uint *)(lVar8 + 0xd0) << 0x15) >> 0x15 != 0x115) {
      auVar18._0_4_ = fVar39 * fVar39;
      auVar18._4_4_ = fVar40 * fVar40;
      auVar18._8_4_ = fVar41 * fVar41;
      auVar18._12_4_ = fVar42 * fVar42;
      auStack_c8 = ZEXT816(0);
      auVar1._4_4_ = uStack_e4;
      auVar1._0_4_ = uStack_e8;
      auVar1._8_8_ = uStack_e0;
      pauVar9 = &auStack_98;
      auVar16 = vblendps_avx(auVar18,auStack_c8,8);
      auVar16 = vhaddps_avx(auVar16,auVar16);
      auVar26 = vhaddps_avx(auVar16,auVar16);
      auVar16 = vrsqrtps_avx(auVar26);
      fVar12 = auVar16._0_4_;
      fVar13 = auVar16._4_4_;
      fVar22 = auVar16._8_4_;
      fVar23 = auVar16._12_4_;
      auVar29._8_4_ = 0x3727c5ac;
      auVar29._0_8_ = 0x3727c5ac3727c5ac;
      auVar29._12_4_ = 0x3727c5ac;
      auVar16 = vcmpps_avx(auVar29,auVar26,1);
      auVar25._0_4_ = fVar39 * ((fVar12 * fVar12 * auVar26._0_4_ * -0.5 - -0.5) * fVar12 + fVar12);
      auVar25._4_4_ = fVar40 * ((fVar13 * fVar13 * auVar26._4_4_ * -0.5 - -0.5) * fVar13 + fVar13);
      auVar25._8_4_ = fVar41 * ((fVar22 * fVar22 * auVar26._8_4_ * -0.5 - -0.5) * fVar22 + fVar22);
      auVar25._12_4_ = fVar42 * ((fVar23 * fVar23 * auVar26._12_4_ * -0.5 - -0.5) * fVar23 + fVar23)
      ;
      auVar16 = vblendvps_avx(auVar1,auVar25,auVar16);
      goto code_r0x0001434a684a;
    }
    auStack_c8 = ZEXT816(0);
    uStack_b8 = 0x3f00000000000000;
    FUN_144e2d0f0(auStack_c8,*(undefined4 *)(lVar8 + 0x74c));
  }
  uVar34 = uStack_b8;
  uVar43 = auStack_c8._0_8_;
  uVar45 = auStack_c8._8_8_;
code_r0x0001434a685f:
  fVar12 = (float)atan2f(CONCAT44(0x80000000,uStack_e8 ^ 0x80000000),uStack_e4);
  uStack_a8 = uVar43;
  uStack_a0 = uVar45;
  fVar13 = (float)FUN_144edcc50(&uStack_a8,uVar34,1);
  auVar20._8_4_ = 0x40490fdb;
  auVar20._0_8_ = 0x40490fdb40490fdb;
  auVar20._12_4_ = 0x40490fdb;
  auVar37 = ZEXT464(0xc0490fdb);
  auVar16 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar12 - fVar13)),2);
  auVar16 = vblendvps_avx(auVar37._0_16_,auVar20,auVar16);
  auVar38 = ZEXT1664(auVar16);
  fVar12 = (float)Import_fmodf_145f40820(auVar16._0_4_ + (fVar12 - fVar13),0x40c90fdb);
  fVar12 = fVar12 - auVar38._0_4_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auStack_c8._4_12_;
  auStack_c8 = auVar2 << 0x20;
  auVar16 = vcmpps_avx(ZEXT416((uint)fVar12),auVar37._0_16_,2);
  auVar26 = vcmpps_avx(SUB6416(ZEXT464(0x41900000),0),ZEXT416((uint)(ABS(fVar12) * 57.295776)),1);
  cVar3 = FUN_14027f120(lVar5,0xc8842d4);
  if (cVar3 == '\0') {
    auVar17._0_4_ = fVar39 * fVar39;
    auVar17._4_4_ = fVar40 * fVar40;
    auVar17._8_4_ = fVar41 * fVar41;
    auVar17._12_4_ = fVar42 * fVar42;
    auVar19 = vblendps_avx(auVar17,ZEXT816(0),8);
    auVar19 = vhaddps_avx(auVar19,auVar19);
    auVar24 = vhaddps_avx(auVar19,auVar19);
    auVar19 = vrsqrtss_avx(auVar24,auVar24);
    fVar39 = auVar19._0_4_;
    auVar19 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar24,2);
    fVar39 = (float)(auVar19._0_4_ &
                    (uint)(((fVar39 * fVar39 * auVar24._0_4_ * -0.5 + 0.5) * fVar39 + fVar39) *
                          auVar24._0_4_));
    if (fVar39 < 3.5) {
      fVar39 = fVar39 + -2.0;
      if ((fVar39 != 0.0) || (NAN(fVar39))) {
        auVar24 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(fVar39 * 0.6666667)));
        auVar19 = vcmpss_avx(ZEXT416((uint)(fVar39 * 0.6666667)),ZEXT816(0),1);
        auVar21._8_4_ = 0x3e4ccccd;
        auVar21._0_8_ = 0x3e4ccccd3e4ccccd;
        auVar21._12_4_ = 0x3e4ccccd;
        auVar19 = vblendvps_avx(ZEXT416((uint)(-(auVar24._0_4_ * 0.2) + 0.2)),auVar21,auVar19);
        auVar37 = ZEXT1664(auVar19);
      }
      else {
        auVar37 = ZEXT464(0x3e4ccccd);
      }
      uVar10 = CONCAT22(uVar11,0x8000);
      uStack_cc = auVar37._0_4_;
      FUN_14017c310(lVar5,0xc8842d4,&uStack_cc,uVar10);
      uVar11 = (undefined2)((uint)uVar10 >> 0x10);
      auStack_c8._0_4_ = auVar37._0_4_;
    }
  }
  if (((auVar16._0_4_ | auVar26._0_4_) & 1) == 0) {
    *(byte *)(param_1 + 0x1fb) = *(byte *)(param_1 + 0x1fb) | 8;
  }
  else {
    FUN_14017c310(lVar5,0x22a10524,auStack_c8,CONCAT22(uVar11,1));
  }
  return;
}

