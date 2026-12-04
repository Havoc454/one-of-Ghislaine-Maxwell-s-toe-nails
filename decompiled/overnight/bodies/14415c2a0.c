/* 14415c2a0 | Ghidra decompilation */

void FUN_14415c2a0(longlong param_1,longlong param_2,longlong param_3,byte param_4)

{
  longlong lVar1;
  float *pfVar2;
  longlong lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  uint uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar11 = param_4 + 7 >> 3;
  if (param_3 == 0) {
    if (param_4 != 0) {
      auVar13 = ZEXT816(0);
      uVar12 = 0;
      do {
        auVar10 = vcvtph2ps_f16c(*(undefined1 (*) [16])(param_1 + uVar12));
        lVar1 = uVar12 * 2;
        lVar3 = uVar12 * 2;
        uVar12 = uVar12 + 0x10;
        auVar8 = vsubps_avx(*(undefined1 (*) [16])(param_2 + lVar1),auVar10._0_16_);
        auVar9 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x10 + lVar3),auVar10._16_16_);
        uVar14 = auVar8._0_8_ & 0x7fffffff7fffffff;
        fVar5 = auVar13._4_4_;
        fVar6 = auVar13._8_4_;
        fVar7 = auVar13._12_4_;
        uVar15 = auVar9._0_8_ & 0x7fffffff7fffffff;
        auVar13._0_4_ = (float)uVar14 + auVar13._0_4_ + (float)uVar15;
        auVar13._4_4_ = (float)(uVar14 >> 0x20) + fVar5 + (float)(uVar15 >> 0x20);
        auVar13._8_4_ = ABS(auVar8._8_4_) + fVar6 + ABS(auVar9._8_4_);
        auVar13._12_4_ = ABS(auVar8._12_4_) + fVar7 + ABS(auVar9._12_4_);
      } while (uVar11 << 4 != uVar12);
      goto LAB_14415c36c;
    }
  }
  else if (param_4 != 0) {
    auVar13 = ZEXT816(0);
    uVar12 = 0;
    do {
      auVar10 = vcvtph2ps_f16c(*(undefined1 (*) [16])(param_1 + uVar12));
      auVar8 = vsubps_avx(*(undefined1 (*) [16])(param_2 + uVar12 * 2),auVar10._0_16_);
      pfVar2 = (float *)(param_3 + uVar12 * 2);
      auVar9 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x10 + uVar12 * 2),auVar10._16_16_);
      uVar14 = CONCAT44(auVar8._4_4_ * pfVar2[1],auVar8._0_4_ * *pfVar2) & 0x7fffffff7fffffff;
      fVar5 = auVar13._4_4_;
      fVar6 = auVar13._8_4_;
      fVar7 = auVar13._12_4_;
      pfVar4 = (float *)(param_3 + 0x10 + uVar12 * 2);
      uVar12 = uVar12 + 0x10;
      uVar15 = CONCAT44(auVar9._4_4_ * pfVar4[1],auVar9._0_4_ * *pfVar4) & 0x7fffffff7fffffff;
      auVar13._0_4_ = (float)uVar14 + auVar13._0_4_ + (float)uVar15;
      auVar13._4_4_ = (float)(uVar14 >> 0x20) + fVar5 + (float)(uVar15 >> 0x20);
      auVar13._8_4_ = ABS(auVar8._8_4_ * pfVar2[2]) + fVar6 + ABS(auVar9._8_4_ * pfVar4[2]);
      auVar13._12_4_ = ABS(auVar8._12_4_ * pfVar2[3]) + fVar7 + ABS(auVar9._12_4_ * pfVar4[3]);
    } while (uVar11 << 4 != uVar12);
    goto LAB_14415c36c;
  }
  auVar13 = ZEXT816(0);
LAB_14415c36c:
  auVar13 = vhaddps_avx(auVar13,auVar13);
  vhaddps_avx(auVar13,auVar13);
  return;
}

