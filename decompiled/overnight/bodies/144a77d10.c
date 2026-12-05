/* 144a77d10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a77d10(int *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  float fVar15;
  undefined1 auVar16 [64];
  float fVar17;
  undefined1 auVar18 [64];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  ulonglong auStack_a8 [14];
  
  lVar4 = _DAT_14a9e88c0;
  uVar2 = param_1[1] * 0x3c + *param_1;
  fVar15 = fRam000000014a152230 * fRam000000014a152230;
  if (uVar2 < 0x12c0) {
    lVar5 = *(longlong *)(_DAT_14a9e88c0 + 0xc30 + (ulonglong)uVar2 * 8);
  }
  else {
    lVar5 = 0;
  }
  auVar13 = ZEXT1664(CONCAT88(uRam000000014a152228,
                              CONCAT44(fRam000000014a152224,uRam000000014a152220)));
  auVar14 = ZEXT1664(CONCAT412(fVar15,CONCAT48(fVar15,CONCAT44(fVar15,fVar15))));
  fVar7 = fRam000000014a152224;
  fVar15 = fRam000000014a152234;
  if (362.0387 < fRam000000014a152234) {
    fVar17 = fRam000000014a152230;
    FUN_145222620(auStack_a8,*param_1);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auStack_a8[0];
    auVar8 = vsubps_avx(auVar8,auVar13._0_16_);
    auVar9._0_4_ = auVar8._0_4_ * auVar8._0_4_;
    auVar9._4_4_ = auVar8._4_4_ * auVar8._4_4_;
    auVar9._8_4_ = auVar8._8_4_ * auVar8._8_4_;
    auVar9._12_4_ = auVar8._12_4_ * auVar8._12_4_;
    auVar9 = vhaddps_avx(auVar9,auVar9);
    auVar8 = vrsqrtss_avx(auVar9,auVar9);
    fVar6 = auVar8._0_4_;
    auVar8 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar9,2);
    fVar6 = (float)(auVar8._0_4_ &
                   (uint)(((fVar6 * fVar6 * auVar9._0_4_ * -0.5 + 0.5) * fVar6 + fVar6) *
                         auVar9._0_4_));
    if (fVar6 + 362.0387 < fVar15) {
      uVar1 = (ulonglong)*(ushort *)(lVar5 + 0x58);
      if (fVar6 <= fVar17 + 362.0387) {
        if (uVar1 == 0) {
          return;
        }
        lVar4 = 0;
        auVar16 = ZEXT864(0);
        do {
          auVar8 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(lVar5 + 0x50) + 8 + lVar4),
                              auVar13._0_16_);
          auVar11._0_4_ = auVar8._0_4_ * auVar8._0_4_;
          auVar11._4_4_ = auVar8._4_4_ * auVar8._4_4_;
          auVar11._8_4_ = auVar8._8_4_ * auVar8._8_4_;
          auVar11._12_4_ = auVar8._12_4_ * auVar8._12_4_;
          auVar8 = vblendps_avx(auVar11,auVar16._0_16_,8);
          auVar8 = vhaddps_avx(auVar8,auVar8);
          auVar8 = vhaddps_avx(auVar8,auVar8);
          auVar8 = vcmpps_avx(auVar8,auVar14._0_16_,5);
          if ((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') {
            uRam000000014a15224a = 1;
            FUN_144e53080(*(longlong *)(lVar5 + 0x50) + lVar4);
          }
          lVar4 = lVar4 + 0x34;
        } while (uVar1 * 0x34 != lVar4);
        return;
      }
      if (uVar1 == 0) {
        return;
      }
      lVar4 = 0;
      do {
        uRam000000014a15224a = 1;
        FUN_144e53080(*(longlong *)(lVar5 + 0x50) + lVar4);
        lVar4 = lVar4 + 0x34;
      } while (uVar1 * 0x34 != lVar4);
      return;
    }
  }
  uStack_ac = 0;
  uStack_b0 = (uint)*(ushort *)(lVar5 + 0x58);
  FUN_14513c360(lVar4,uVar2,fVar7 - fVar15,fVar7 + fVar15,&uStack_b4,&uStack_b8);
  FUN_14093dc20(_DAT_14a9e88c0,uVar2,uStack_b4,uStack_b8,&uStack_ac,&uStack_b0);
  uVar2 = uStack_b0;
  if ((int)uStack_ac < (int)uStack_b0) {
    fVar7 = fVar15 * fVar15;
    fVar17 = auVar13._0_4_ - fVar15;
    fVar15 = fVar15 + auVar13._0_4_;
    auVar16 = ZEXT864(0);
    auVar18 = ZEXT1664(CONCAT412(fVar7,CONCAT48(fVar7,CONCAT44(fVar7,fVar7))));
    uVar3 = uStack_ac;
    do {
      auVar8 = *(undefined1 (*) [16])(*(longlong *)(lVar5 + 0x50) + 8 + (ulonglong)uVar3 * 0x34);
      fVar7 = auVar8._0_4_;
      if ((fVar17 <= fVar7) && (fVar7 <= fVar15)) {
        auVar8 = vsubps_avx(auVar8,auVar13._0_16_);
        auVar10._0_4_ = auVar8._0_4_ * auVar8._0_4_;
        auVar10._4_4_ = auVar8._4_4_ * auVar8._4_4_;
        auVar10._8_4_ = auVar8._8_4_ * auVar8._8_4_;
        auVar10._12_4_ = auVar8._12_4_ * auVar8._12_4_;
        auVar8 = vhaddps_avx(auVar10,auVar10);
        auVar12._0_4_ = auVar8._0_4_;
        auVar12._4_4_ = auVar12._0_4_;
        auVar12._8_4_ = auVar12._0_4_;
        auVar12._12_4_ = auVar12._0_4_;
        auVar8 = vcmpps_avx(auVar18._0_16_,auVar12,5);
        if ((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') {
          auVar8 = vblendps_avx(auVar10,auVar16._0_16_,8);
          auVar8 = vhaddps_avx(auVar8,auVar8);
          auVar8 = vhaddps_avx(auVar8,auVar8);
          auVar8 = vcmpps_avx(auVar8,auVar14._0_16_,5);
          if ((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') {
            uRam000000014a15224a = 1;
            FUN_144e53080(*(longlong *)(lVar5 + 0x50) + (ulonglong)uVar3 * 0x34);
          }
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)uVar2);
  }
  return;
}

