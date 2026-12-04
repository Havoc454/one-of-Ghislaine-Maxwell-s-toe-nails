/* 140ac6b10 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ac6e5f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140ac6b10(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 unaff_RSI;
  ulonglong uVar7;
  bool bVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  if (((*(longlong *)(param_1 + 0x10) != 0) &&
      (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10), lVar5 != 0)) &&
     (*(char *)(lVar5 + 0x30) == '\x03')) {
    lVar3 = FUN_144e58940(*(undefined4 *)(lVar5 + 0x9c));
    uVar7 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    if ((lVar3 == 0) || (lVar4 = FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c)), lVar4 == 0))
    goto code_r0x000140ac6e17;
    lVar1 = *(longlong *)(param_1 + 8);
    FUN_144e409c0(lVar4,&fStack_78);
    auVar10._0_4_ = fStack_78 * *(float *)(lVar3 + 0x50);
    auVar10._4_4_ = fStack_74 * *(float *)(lVar3 + 0x54);
    auVar10._8_4_ = fStack_70 * *(float *)(lVar3 + 0x58);
    auVar10._12_4_ = fStack_6c * *(float *)(lVar3 + 0x5c);
    auVar10 = vblendps_avx(auVar10,ZEXT816(0),8);
    auVar10 = vhaddps_avx(auVar10,auVar10);
    auVar10 = vhaddps_avx(auVar10,auVar10);
    auVar11._0_4_ = auVar10._0_4_ / *(float *)(lVar1 + 0x14);
    auVar11._4_12_ = auVar10._4_12_;
    auVar12 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar11);
    auVar10 = vcmpss_avx(auVar11,ZEXT816(0),1);
    fVar9 = (float)(~auVar10._0_4_ & auVar12._0_4_);
    *(float *)(param_1 + 0x30) = fVar9;
    fVar19 = *(float *)(param_1 + 0x34);
    if (fVar19 < fVar9) {
      fVar19 = fVar19 + _DAT_14abbef4c;
      bVar8 = fVar19 < fVar9;
code_r0x000140ac6e42:
      *(float *)(param_1 + 0x34) = fVar19;
      if (!bVar8 && fVar9 != fVar19) {
        *(float *)(param_1 + 0x34) = fVar9;
      }
    }
    else if (fVar9 < fVar19) {
      fVar19 = fVar19 - _DAT_14abbef4c;
      bVar8 = fVar9 < fVar19;
      goto code_r0x000140ac6e42;
    }
    lVar5 = FUN_144e6ea40(*(undefined4 *)(lVar5 + 0x9c));
    if (lVar5 != 0) {
      uVar6 = AddressAt_40_144e6e9f0(lVar5);
      auVar21._8_4_ = 0x3f800000;
      auVar21._0_8_ = 0x3f8000003f800000;
      auVar21._12_4_ = 0x3f800000;
      auVar12._0_4_ = *(float *)(lVar3 + 0x40) * *(float *)(lVar3 + 0x40);
      auVar12._4_4_ = *(float *)(lVar3 + 0x44) * *(float *)(lVar3 + 0x44);
      auVar12._8_4_ = *(float *)(lVar3 + 0x48) * *(float *)(lVar3 + 0x48);
      auVar12._12_4_ = *(float *)(lVar3 + 0x4c) * *(float *)(lVar3 + 0x4c);
      auVar10 = vhaddps_avx(auVar12,auVar12);
      auVar13._0_4_ = auVar10._0_4_;
      auVar13._4_4_ = auVar13._0_4_;
      auVar13._8_4_ = auVar13._0_4_;
      auVar13._12_4_ = auVar13._0_4_;
      auVar10 = vrsqrtps_avx(auVar13);
      fVar19 = auVar10._0_4_;
      fVar9 = auVar10._4_4_;
      fVar23 = auVar10._8_4_;
      fVar26 = auVar10._12_4_;
      auVar17._8_4_ = 0x800000;
      auVar17._0_8_ = 0x80000000800000;
      auVar17._12_4_ = 0x800000;
      auVar10 = vcmpps_avx(auVar17,auVar13,2);
      auVar14._0_4_ =
           auVar10._0_4_ &
           (uint)(((fVar19 * fVar19 * auVar13._0_4_ * -0.5 - -0.5) * fVar19 + fVar19) *
                 auVar13._0_4_);
      auVar14._4_4_ =
           auVar10._4_4_ &
           (uint)(((fVar9 * fVar9 * auVar13._0_4_ * -0.5 - -0.5) * fVar9 + fVar9) * auVar13._0_4_);
      auVar14._8_4_ =
           auVar10._8_4_ &
           (uint)(((fVar23 * fVar23 * auVar13._0_4_ * -0.5 - -0.5) * fVar23 + fVar23) *
                 auVar13._0_4_);
      auVar14._12_4_ =
           auVar10._12_4_ &
           (uint)(((fVar26 * fVar26 * auVar13._0_4_ * -0.5 - -0.5) * fVar26 + fVar26) *
                 auVar13._0_4_);
      auVar10 = vcmpps_avx(*(undefined1 (*) [16])(lVar3 + 0x60),ZEXT416(0),1);
      auVar10 = vshufps_avx(auVar10,auVar10,0xaa);
      uVar2 = CONCAT44(auVar14._4_4_,auVar14._0_4_);
      auVar16._0_8_ = uVar2 ^ 0x8000000080000000;
      auVar16._8_4_ = auVar14._8_4_ ^ 0x80000000;
      auVar16._12_4_ = auVar14._12_4_ ^ 0x80000000;
      auVar10 = vblendvps_avx(auVar14,auVar16,auVar10);
      fVar19 = *(float *)(lVar3 + 0x48);
      auVar15._4_4_ = fVar19;
      auVar15._0_4_ = fVar19;
      auVar15._8_4_ = fVar19;
      auVar15._12_4_ = fVar19;
      auVar12 = vrcpps_avx(auVar10);
      fVar23 = auVar12._0_4_;
      fVar26 = auVar12._4_4_;
      fVar27 = auVar12._8_4_;
      fVar9 = auVar12._12_4_;
      auVar20._0_4_ = (-((auVar10._0_4_ * fVar23 - 1.0) * fVar23) + fVar23) * fVar19;
      auVar20._4_4_ = (-((auVar10._4_4_ * fVar26 - 1.0) * fVar26) + fVar26) * fVar19;
      auVar20._8_4_ = (-((auVar10._8_4_ * fVar27 - 1.0) * fVar27) + fVar27) * fVar19;
      auVar20._12_4_ = (-((auVar10._12_4_ * fVar9 - 1.0) * fVar9) + fVar9) * fVar19;
      auVar12 = vrcpps_avx(auVar20);
      uVar2 = CONCAT44(auVar20._4_4_,auVar20._0_4_);
      auVar24._0_8_ = uVar2 & 0x7fffffff7fffffff;
      auVar24._8_4_ = ABS(auVar20._8_4_);
      auVar24._12_4_ = ABS(auVar20._12_4_);
      fVar9 = auVar12._0_4_;
      fVar23 = auVar12._4_4_;
      fVar26 = auVar12._8_4_;
      fVar19 = auVar12._12_4_;
      auVar11 = vcmpps_avx(auVar21,auVar24,1);
      auVar28._0_4_ = (auVar20._0_4_ * fVar9 - 1.0) * fVar9 - fVar9;
      auVar28._4_4_ = (auVar20._4_4_ * fVar23 - 1.0) * fVar23 - fVar23;
      auVar28._8_4_ = (auVar20._8_4_ * fVar26 - 1.0) * fVar26 - fVar26;
      auVar28._12_4_ = (auVar20._12_4_ * fVar19 - 1.0) * fVar19 - fVar19;
      auVar12 = vblendvps_avx(auVar20,auVar28,auVar11);
      auVar29._8_4_ = 0x40490fdb;
      auVar29._0_8_ = 0x40490fdb40490fdb;
      auVar29._12_4_ = 0x40490fdb;
      fVar9 = auVar12._0_4_;
      fVar19 = fVar9 * fVar9;
      auVar25._8_4_ = 0xc0490fdb;
      auVar25._0_8_ = 0xc0490fdbc0490fdb;
      auVar25._12_4_ = 0xc0490fdb;
      fVar19 = fVar19 * fVar19 * fVar19 * fVar19 * fVar9 *
               (fVar19 * (fVar19 * (fVar19 * (fVar19 * 0.0028662258 + -0.016165737) + 0.042909615) +
                         -0.07528964) + 0.10656264) +
               fVar19 * fVar9 * (fVar19 * (fVar19 * -0.142089 + 0.19993551) + -0.33333147) +
               (float)(auVar11._0_4_ & ((uint)auVar20._0_4_ & 0x80000000 | 0x3fc90fdb)) + fVar9;
      auVar16 = ZEXT816(0);
      auVar12 = vcmpss_avx(auVar15,auVar16,1);
      auVar11 = vcmpss_avx(auVar10,auVar16,1);
      auVar13 = vcmpss_avx(auVar14,auVar16,0);
      auVar14 = vcmpss_avx(auVar16,auVar15,1);
      auVar18._8_4_ = 0x3fc90fdb;
      auVar18._0_8_ = 0x3fc90fdb3fc90fdb;
      auVar18._12_4_ = 0x3fc90fdb;
      auVar10 = vblendvps_avx(auVar29,auVar25,auVar12);
      auVar10 = vblendvps_avx(ZEXT416((uint)fVar19),ZEXT416((uint)(fVar19 + auVar10._0_4_)),auVar11)
      ;
      auVar22._8_4_ = 0xbfc90fdb;
      auVar22._0_8_ = 0xbfc90fdbbfc90fdb;
      auVar22._12_4_ = 0xbfc90fdb;
      auVar12 = vblendvps_avx(auVar22,auVar18,auVar14);
      auVar10 = vblendvps_avx(auVar10,auVar12,auVar13);
      uStack_7c = auVar10._0_4_;
      FUN_14017c310(uVar6,(ulonglong)*(uint *)(lVar1 + 0x10) | 0x300000000,param_1 + 0x34,2);
      FUN_14017c310(uVar6,0x35b2abed8,&uStack_7c,2);
      goto code_r0x000140ac6e17;
    }
  }
  uVar7 = 0;
code_r0x000140ac6e17:
  return uVar7 & 0xffffffff;
}

