/* 1430abbc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1430ad750(longlong param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  uint uVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  longlong lStack_c8;
  longlong lStack_c0;
  int iStack_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined *puStack_70;
  undefined8 uStack_48;
  
  lVar12 = *(longlong *)(param_1 + 0x10);
  lVar6 = FUN_141667d80(lVar12);
  if (lVar6 != 0) {
    *(byte *)(lVar6 + 0x3c) = *(byte *)(lVar6 + 0x3c) | 8;
  }
  uVar1 = *(uint *)(param_1 + 0x378);
  if (uVar1 == 0x1ffff) {
code_r0x0001430ad806:
    lStack_c8 = 0;
    bVar4 = 0;
    lStack_c0 = 0;
  }
  else {
    uVar14 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar14 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) ||
        (uVar14 = uVar14 & 0x7fe0000, uVar14 != (uVar1 & 0xfffe0000))) ||
       (lVar6 = *_DAT_14abbe2e8, lVar6 == 0)) goto code_r0x0001430ad806;
    uVar7 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
    lStack_c8 = lVar6 + uVar7;
    lStack_c0 = FUN_144fbbe70(*(undefined4 *)(lVar6 + 0x9c + uVar7),lVar6,uVar14,0);
    bVar4 = 1;
  }
  if (*param_2 == 0) goto FUN_14199fb00;
  lVar6 = *(longlong *)(param_2 + 2);
  lVar8 = FUN_144d9e2f0(lVar6,0x27bdce21);
  lVar9 = FUN_144d9e2f0(lVar6,0x548066f4);
  lVar10 = FUN_144d9e2f0(lVar6,0x6f1d1109);
  lVar11 = FUN_144d9e2f0(lVar6,0xf4999036);
  if (((((!(bool)(bVar4 & lVar12 != 0 & lVar8 != 0)) || (*(char *)(lVar8 + 4) != '\x13')) ||
       ((lVar11 == 0 || ((lVar10 == 0 || (lVar9 == 0)))))) ||
      (iVar2 = *(int *)(lVar8 + 8), iVar2 == 0)) || (lVar12 = FUN_144e258a0(lStack_c8), lVar12 == 0)
     ) goto FUN_14199fb00;
  iVar3 = *(int *)(param_1 + 0x3bc);
  if (iVar3 == -1) {
    if (*(char *)(lVar11 + 8) == '\x01') {
      fVar15 = *(float *)(lVar6 + 0x4c) - *(float *)(lVar6 + 0x48);
      auVar22 = vcmpss_avx(ZEXT416((uint)*(float *)(lVar6 + 0x48)),
                           ZEXT416((uint)*(float *)(lVar6 + 0x4c)),6);
      auVar22 = vblendvps_avx(ZEXT416((uint)fVar15),ZEXT416((uint)(fVar15 + 1.0)),auVar22);
      *(int *)(param_1 + 0x3a8) =
           (int)(longlong)(ABS((float)param_2[7]) * 1000.0 * auVar22._0_4_) + _DAT_14abbef40;
    }
    iStack_b0 = -1;
    FUN_140047dc0(*(undefined8 *)(lVar12 + 0x18),iVar2,&iStack_b0);
    iVar3 = iStack_b0;
    if (iStack_b0 == -1) goto FUN_14199fb00;
    *(int *)(param_1 + 0x3bc) = iStack_b0;
    puVar13 = (undefined8 *)FUN_144da1090(lVar12,iStack_b0,auStack_ac);
    uVar5 = puVar13[1];
    *(undefined8 *)(param_1 + 0x270) = *puVar13;
    *(undefined8 *)(param_1 + 0x278) = uVar5;
  }
  if (*(char *)(lVar10 + 8) == '\x01') {
    auStack_98 = *(undefined1 (*) [16])(param_1 + 0x270);
  }
  else {
    if ((lStack_c0 == 0) || ((*(byte *)(lStack_c0 + 0x96) & 0x40) == 0)) {
      fVar15 = *(float *)(lVar9 + 0x10) * 1.0;
      fVar17 = *(float *)(lVar9 + 0x14) * -1.0;
      fVar18 = *(float *)(lVar9 + 0x18) * 1.0;
      fVar19 = *(float *)(lVar9 + 0x1c) * 1.0;
    }
    else {
      fVar15 = *(float *)(lVar9 + 0x10);
      fVar17 = *(float *)(lVar9 + 0x14);
      fVar18 = *(float *)(lVar9 + 0x18);
      fVar19 = *(float *)(lVar9 + 0x1c);
    }
    auVar24._8_4_ = 0x3f000000;
    auVar24._0_8_ = 0x3f0000003f000000;
    auVar24._12_4_ = 0x3f000000;
    auVar22._0_8_ = CONCAT44(fVar17 * 0.005555555,fVar15 * 0.005555555) & 0x8000000080000000;
    auVar22._8_4_ = (uint)(fVar18 * 0.005555555) & 0x80000000;
    auVar22._12_4_ = (uint)(fVar19 * 0.005555555) & 0x80000000;
    auVar22 = auVar22 | auVar24;
    auVar25._8_4_ = 1;
    auVar25._0_8_ = 0x100000001;
    auVar25._12_4_ = 1;
    auVar24 = vpcmpeqd_avx(auVar22,auVar22);
    auVar20._0_4_ = (int)(fVar15 * 0.005555555 + auVar22._0_4_);
    auVar20._4_4_ = (int)(fVar17 * 0.005555555 + auVar22._4_4_);
    auVar20._8_4_ = (int)(fVar18 * 0.005555555 + auVar22._8_4_);
    auVar20._12_4_ = (int)(fVar19 * 0.005555555 + auVar22._12_4_);
    auVar22 = vcvtdq2ps_avx(auVar20);
    auVar16 = vpsubd_avx(auVar20,auVar24);
    fVar15 = auVar22._0_4_ * -7.54979e-08 + auVar22._0_4_ * -1.5707963 + fVar15 * 0.008726646;
    fVar17 = auVar22._4_4_ * -7.54979e-08 + auVar22._4_4_ * -1.5707963 + fVar17 * 0.008726646;
    fVar18 = auVar22._8_4_ * -7.54979e-08 + auVar22._8_4_ * -1.5707963 + fVar18 * 0.008726646;
    fVar19 = auVar22._12_4_ * -7.54979e-08 + auVar22._12_4_ * -1.5707963 + fVar19 * 0.008726646;
    fVar28 = fVar15 * fVar15;
    fVar29 = fVar17 * fVar17;
    fVar30 = fVar18 * fVar18;
    fVar31 = fVar19 * fVar19;
    auVar33._0_4_ =
         fVar28 * fVar15 * (fVar28 * (fVar28 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar15;
    auVar33._4_4_ =
         fVar29 * fVar17 * (fVar29 * (fVar29 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar17;
    auVar33._8_4_ =
         fVar30 * fVar18 * (fVar30 * (fVar30 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar18;
    auVar33._12_4_ =
         fVar31 * fVar19 * (fVar31 * (fVar31 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar19;
    auVar32._8_4_ = 2;
    auVar32._0_8_ = 0x200000002;
    auVar32._12_4_ = 2;
    auVar22 = vpand_avx(auVar20,auVar25);
    auVar34._0_4_ = fVar28 * (fVar28 * (fVar28 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar34._4_4_ = fVar29 * (fVar29 * (fVar29 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar34._8_4_ = fVar30 * (fVar30 * (fVar30 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar34._12_4_ = fVar31 * (fVar31 * (fVar31 * -0.0013602249 + 0.041656695) + -0.49999902) + 1.0;
    auVar24 = vpcmpeqd_avx(auVar22,(undefined1  [16])0x0);
    auVar21 = vpsubd_avx((undefined1  [16])0x0,auVar22);
    auVar20 = vpand_avx(auVar20,auVar32);
    auVar16 = vpand_avx(auVar16,auVar32);
    auVar22 = vblendvps_avx(auVar34,auVar33,auVar24);
    auVar24 = vblendvps_avx(auVar34,auVar33,auVar21);
    auVar20 = vpcmpeqd_avx(auVar20,(undefined1  [16])0x0);
    auVar16 = vpcmpeqd_avx(auVar16,(undefined1  [16])0x0);
    auVar26._0_8_ = auVar22._0_8_ ^ 0x8000000080000000;
    auVar26._8_4_ = auVar22._8_4_ ^ 0x80000000;
    auVar26._12_4_ = auVar22._12_4_ ^ 0x80000000;
    auVar22 = vblendvps_avx(auVar26,auVar22,auVar20);
    auVar27._0_8_ = auVar24._0_8_ ^ 0x8000000080000000;
    auVar27._8_4_ = auVar24._8_4_ ^ 0x80000000;
    auVar27._12_4_ = auVar24._12_4_ ^ 0x80000000;
    auVar24 = vblendvps_avx(auVar27,auVar24,auVar16);
    fVar19 = auVar22._0_4_;
    fVar28 = auVar24._0_4_;
    auVar20 = vshufps_avx(auVar22,auVar24,0x55);
    auVar16 = vshufps_avx(auVar24,auVar22,0x55);
    auVar21 = vshufps_avx(auVar22,auVar24,0xaa);
    auVar22 = vshufps_avx(auVar24,auVar22,0xaa);
    auVar22 = vshufps_avx(auVar22,auVar22,0xd8);
    auVar24 = vshufps_avx(auVar21,auVar21,0xd8);
    fVar15 = *(float *)(param_1 + 0x270);
    fVar17 = *(float *)(param_1 + 0x278);
    fVar18 = *(float *)(param_1 + 0x274);
    auVar21._0_4_ =
         -(auVar20._0_4_ * fVar28 * auVar24._0_4_) + fVar19 * auVar16._0_4_ * auVar22._0_4_;
    auVar21._4_4_ = auVar20._4_4_ * fVar28 * auVar24._4_4_ + fVar19 * auVar16._4_4_ * auVar22._4_4_;
    auVar21._8_4_ =
         auVar20._8_4_ * fVar28 * auVar24._8_4_ + -(fVar19 * auVar16._8_4_ * auVar22._8_4_);
    auVar21._12_4_ =
         auVar20._12_4_ * fVar28 * auVar24._12_4_ + fVar19 * auVar16._12_4_ * auVar22._12_4_;
    fVar19 = *(float *)(param_1 + 0x27c);
    uVar7 = CONCAT44(auVar21._4_4_,auVar21._0_4_);
    auVar16._0_8_ = uVar7 ^ 0x8000000080000000;
    auVar16._8_4_ = -auVar21._8_4_;
    auVar16._12_4_ = -auVar21._12_4_;
    auVar22 = vblendps_avx(auVar16,auVar21,10);
    auVar20 = vshufps_avx(auVar22,auVar22,0x1b);
    auVar24 = vshufpd_avx(auVar21,auVar16,1);
    auVar22 = vblendps_avx(auVar16,auVar21,9);
    auVar22 = vshufps_avx(auVar22,auVar22,0xb1);
    auStack_98._0_4_ =
         fVar17 * auVar22._0_4_ +
         fVar18 * auVar24._0_4_ + fVar15 * auVar20._0_4_ + auVar21._0_4_ * fVar19;
    auStack_98._4_4_ =
         fVar17 * auVar22._4_4_ +
         fVar18 * auVar24._4_4_ + fVar15 * auVar20._4_4_ + auVar21._4_4_ * fVar19;
    auStack_98._8_4_ =
         fVar17 * auVar22._8_4_ +
         fVar18 * auVar24._8_4_ + fVar15 * auVar20._8_4_ + auVar21._8_4_ * fVar19;
    auStack_98._12_4_ =
         fVar17 * auVar22._12_4_ +
         fVar18 * auVar24._12_4_ + fVar15 * auVar20._12_4_ + auVar21._12_4_ * fVar19;
  }
  fVar15 = (float)param_2[6];
  fVar17 = *(float *)(*(longlong *)(param_2 + 2) + 0x48);
  fVar18 = *(float *)(*(longlong *)(param_2 + 2) + 0x4c);
  auVar22 = ZEXT416((uint)fVar15);
  if (((float)param_2[7] < 0.0) || (fVar18 < fVar17)) {
    fVar19 = fVar18;
    fVar28 = fVar15;
    if ((fVar18 < fVar17) && (fVar19 = fVar18 + 1.0, fVar15 < fVar18)) {
      fVar28 = fVar15 + 1.0;
    }
    if ((fVar17 <= fVar28) && (fVar28 <= fVar19)) {
      fVar19 = fVar19 - fVar17;
      if ((fVar19 != 0.0) || (NAN(fVar19))) {
        fVar19 = (fVar28 - fVar17) / fVar19;
        goto code_r0x0001430adc1b;
      }
    }
    auVar16 = ZEXT416((uint)fVar17);
    auVar24 = vcmpss_avx(auVar16,ZEXT416((uint)fVar18),6);
    auVar24 = vblendvps_avx(ZEXT416((uint)(fVar17 + 1.0)),auVar16,auVar24);
    auVar20 = auVar22;
    if (fVar17 <= fVar18) {
      auVar20 = ZEXT416((uint)(fVar15 + 1.0));
    }
    auVar16 = vcmpss_avx(auVar22,auVar16,5);
    auVar22 = vblendvps_avx(auVar20,auVar22,auVar16);
    auVar22 = vcmpss_avx(auVar22,ZEXT416((uint)((auVar24._0_4_ + fVar18) * 0.5)),1);
    fVar19 = (float)(auVar22._0_4_ & 0x3f800000);
  }
  else if (fVar15 < fVar17) {
    fVar19 = 0.0;
  }
  else {
    auVar24 = vcmpss_avx(ZEXT416((uint)fVar18),auVar22,1);
    auVar23._0_4_ = (fVar15 - fVar17) / (fVar18 - fVar17);
    auVar23._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar22 = vcmpss_avx(ZEXT416((uint)(fVar18 - fVar17)),ZEXT816(0),0);
    auVar22 = vblendvps_avx(auVar23,SUB6416(ZEXT464(0x3f800000),0),auVar22);
    auVar22 = vblendvps_avx(auVar22,SUB6416(ZEXT464(0x3f800000),0),auVar24);
    fVar19 = auVar22._0_4_;
  }
code_r0x0001430adc1b:
  auStack_a8._4_4_ = fVar19;
  auStack_a8._0_4_ = fVar19;
  auStack_a8._8_4_ = fVar19;
  auStack_a8._12_4_ = fVar19;
  FUN_1430adcf0(lStack_c8,iVar3);
FUN_14199fb00:
  if ((*(byte *)(param_1 + 0x4fc) & 4) == 0) {
    uVar1 = *(uint *)(param_1 + 0x378);
    if (uVar1 != 0x1ffff) {
      uVar14 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if (((((~uVar14 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
           (uVar14 = uVar14 & 0x7fe0000, uVar14 == (uVar1 & 0xfffe0000))) &&
          (lVar12 = *(longlong *)(param_1 + 0x10), lVar12 != 0)) &&
         (lVar6 = *_DAT_14abbe2e8, lVar6 != 0)) {
        uStack_48 = *(undefined8 *)(lVar12 + 0x70);
        lVar8 = _DAT_14abbe2e8[1];
        puStack_70 = &UNK_14199fb91;
        FUN_144dc3790(&uStack_48,auStack_98 + 0x60,uVar14,0);
        puStack_70 = &UNK_14199fb9f;
        FUN_14069acc0(lVar6 + (ulonglong)((uVar1 & 0x1ffff) * (int)lVar8),lVar12,auStack_98 + 0x60);
      }
    }
    puStack_70 = &UNK_14199fba7;
    FUN_141aebfe0(param_1);
    puStack_70 = &UNK_14199fbb4;
    FUN_141aeb990(param_1,2);
    *(byte *)(param_1 + 0x4fc) = *(byte *)(param_1 + 0x4fc) | 6;
  }
  return;
}

