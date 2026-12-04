/* 142670930 | Ghidra decompilation */

undefined8 FUN_142670930(longlong *param_1,undefined1 (*param_2) [16])

{
  float *pfVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulonglong uVar10;
  undefined1 auVar11 [16];
  
  pfVar1 = (float *)*param_1;
  auVar9 = *param_2;
  auVar8 = param_2[1];
  fVar3 = *pfVar1;
  fVar4 = pfVar1[1];
  fVar5 = pfVar1[2];
  fVar6 = pfVar1[3];
  auVar2 = vsubps_avx(auVar9,auVar8);
  auVar7._0_4_ = fVar3 * fVar3;
  auVar7._4_4_ = fVar4 * fVar4;
  auVar7._8_4_ = fVar5 * fVar5;
  auVar7._12_4_ = fVar6 * fVar6;
  auVar7 = vshufps_avx(auVar7,auVar7,0xff);
  uVar10 = CONCAT44(-((auVar8._4_4_ + auVar9._4_4_) * 0.5) + fVar4,
                    -((auVar8._0_4_ + auVar9._0_4_) * 0.5) + fVar3) & 0x7fffffff7fffffff;
  auVar11._0_4_ = auVar2._0_4_ * 0.5 + (float)uVar10;
  auVar11._4_4_ = auVar2._4_4_ * 0.5 + (float)(uVar10 >> 0x20);
  auVar11._8_4_ = auVar2._8_4_ * 0.5 + ABS(-((auVar8._8_4_ + auVar9._8_4_) * 0.5) + fVar5);
  auVar11._12_4_ = auVar2._12_4_ * 0.5 + ABS(-((auVar8._12_4_ + auVar9._12_4_) * 0.5) + fVar6);
  auVar9 = vmaxps_avx(ZEXT816(0),auVar11);
  auVar8._0_4_ = auVar9._0_4_ * auVar9._0_4_;
  auVar8._4_4_ = auVar9._4_4_ * auVar9._4_4_;
  auVar8._8_4_ = auVar9._8_4_ * auVar9._8_4_;
  auVar8._12_4_ = auVar9._12_4_ * auVar9._12_4_;
  auVar9 = vhaddps_avx(auVar8,auVar8);
  auVar9._4_4_ = auVar9._0_4_;
  auVar9._8_4_ = auVar9._0_4_;
  auVar9._12_4_ = auVar9._0_4_;
  auVar9 = vcmpps_avx(auVar9,auVar7,6);
  return CONCAT71((int7)((ulonglong)pfVar1 >> 8),
                  (((SUB161(auVar9 >> 0x1f,0) & 1) == 0 && (SUB161(auVar9 >> 0x3f,0) & 1) == 0) &&
                  (SUB161(auVar9 >> 0x5f,0) & 1) == 0) && -1 < auVar9[0xf]);
}

