/* 1434263b0 | Ghidra decompilation */

undefined8 FUN_1434263b0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  auVar11 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),
                       *(undefined1 (*) [16])(param_2 + 0x50));
  fVar1 = auVar11._0_4_;
  auVar10._0_4_ = fVar1 * fVar1;
  fVar3 = auVar11._4_4_;
  auVar10._4_4_ = fVar3 * fVar3;
  fVar5 = auVar11._8_4_;
  auVar10._8_4_ = fVar5 * fVar5;
  fVar7 = auVar11._12_4_;
  auVar10._12_4_ = fVar7 * fVar7;
  auVar11 = vblendps_avx(auVar10,ZEXT816(0),8);
  auVar11 = vhaddps_avx(auVar11,auVar11);
  auVar10 = vhaddps_avx(auVar11,auVar11);
  auVar11 = vrsqrtps_avx(auVar10);
  fVar2 = auVar11._0_4_;
  fVar4 = auVar11._4_4_;
  fVar6 = auVar11._8_4_;
  fVar8 = auVar11._12_4_;
  auVar11._8_4_ = 0x3727c5ac;
  auVar11._0_8_ = 0x3727c5ac3727c5ac;
  auVar11._12_4_ = 0x3727c5ac;
  auVar11 = vcmpps_avx(auVar11,auVar10,1);
  auVar9._0_4_ = (float)(auVar11._0_4_ &
                        (uint)(((fVar2 * fVar2 * auVar10._0_4_ * -0.5 - -0.5) * fVar2 + fVar2) *
                              fVar1)) * (float)*(undefined8 *)(param_2 + 0xb0);
  auVar9._4_4_ = (float)(auVar11._4_4_ &
                        (uint)(((fVar4 * fVar4 * auVar10._4_4_ * -0.5 - -0.5) * fVar4 + fVar4) *
                              fVar3)) * (float)((ulonglong)*(undefined8 *)(param_2 + 0xb0) >> 0x20);
  auVar9._8_4_ = (float)(auVar11._8_4_ &
                        (uint)(((fVar6 * fVar6 * auVar10._8_4_ * -0.5 - -0.5) * fVar6 + fVar6) *
                              fVar5)) * 0.0;
  auVar9._12_4_ =
       (float)(auVar11._12_4_ &
              (uint)(((fVar8 * fVar8 * auVar10._12_4_ * -0.5 - -0.5) * fVar8 + fVar8) * fVar7)) *
       0.0;
  auVar11 = vhaddps_avx(auVar9,auVar9);
  auVar11 = vmaxss_avx(ZEXT416((uint)(auVar11._0_4_ * -0.5 + 0.5)),ZEXT816(0));
  auVar11 = vminss_avx(auVar11,ZEXT416(0x3f800000));
  *param_3 = auVar11._0_4_;
  return 2;
}

