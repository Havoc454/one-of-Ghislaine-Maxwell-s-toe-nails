/* 1426708c0 | Ghidra decompilation */

undefined8 FUN_1426708c0(longlong *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  pfVar2 = (float *)*param_1;
  auVar1 = *param_2;
  auVar11 = param_2[1];
  fVar4 = *pfVar2;
  fVar5 = pfVar2[1];
  fVar6 = pfVar2[2];
  fVar7 = pfVar2[3];
  auVar3 = vsubps_avx(auVar1,auVar11);
  auVar8._0_4_ = fVar4 * fVar4;
  auVar8._4_4_ = fVar5 * fVar5;
  auVar8._8_4_ = fVar6 * fVar6;
  auVar8._12_4_ = fVar7 * fVar7;
  auVar8 = vshufps_avx(auVar8,auVar8,0xff);
  uVar9 = CONCAT44(-((auVar11._4_4_ + auVar1._4_4_) * 0.5) + fVar5,
                   -((auVar11._0_4_ + auVar1._0_4_) * 0.5) + fVar4) & 0x7fffffff7fffffff;
  auVar10._0_4_ = auVar3._0_4_ * 0.5 + (float)uVar9;
  auVar10._4_4_ = auVar3._4_4_ * 0.5 + (float)(uVar9 >> 0x20);
  auVar10._8_4_ = auVar3._8_4_ * 0.5 + ABS(-((auVar11._8_4_ + auVar1._8_4_) * 0.5) + fVar6);
  auVar10._12_4_ = auVar3._12_4_ * 0.5 + ABS(-((auVar11._12_4_ + auVar1._12_4_) * 0.5) + fVar7);
  auVar1 = vmaxps_avx(ZEXT816(0),auVar10);
  auVar11._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar11._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar11._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar11._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar11,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vcmpps_avx(auVar1,auVar8,6);
  return CONCAT71((int7)((ulonglong)pfVar2 >> 8),
                  (((SUB161(auVar1 >> 0x1f,0) & 1) == 0 && (SUB161(auVar1 >> 0x3f,0) & 1) == 0) &&
                  (SUB161(auVar1 >> 0x5f,0) & 1) == 0) && -1 < auVar1[0xf]);
}

