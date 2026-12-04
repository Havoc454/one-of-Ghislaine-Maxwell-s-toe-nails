/* 143415270 | Ghidra decompilation */

undefined8 FUN_143415270(longlong param_1,longlong param_2,float *param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  auVar2 = *(undefined1 (*) [16])(param_1 + 0xa60);
  auVar5 = ZEXT816(0);
  auVar3 = vcmpps_avx(auVar2,auVar5,0);
  uVar1 = vmovmskps_avx(auVar3);
  if ((~(byte)uVar1 & 7) == 0) {
    fVar6 = 1.0;
  }
  else {
    fVar6 = auVar2._0_4_;
    auVar15._0_4_ = fVar6 * fVar6;
    fVar8 = auVar2._4_4_;
    auVar15._4_4_ = fVar8 * fVar8;
    fVar9 = auVar2._8_4_;
    auVar15._8_4_ = fVar9 * fVar9;
    fVar10 = auVar2._12_4_;
    auVar15._12_4_ = fVar10 * fVar10;
    auVar3 = vhaddps_avx(auVar15,auVar15);
    auVar2 = *(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10);
    auVar4 = vsubps_avx(auVar2,*(undefined1 (*) [16])(param_2 + 0x50));
    auVar7 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x50),auVar2);
    auVar11._8_4_ = 0x3f80d311;
    auVar11._0_8_ = 0x3f80d3113f80d311;
    auVar11._12_4_ = 0x3f80d311;
    auVar12._0_4_ = fVar6 * auVar4._0_4_;
    auVar12._4_4_ = fVar8 * auVar4._4_4_;
    auVar12._8_4_ = fVar9 * auVar4._8_4_;
    auVar12._12_4_ = fVar10 * auVar4._12_4_;
    auVar2 = vhaddps_avx(auVar12,auVar12);
    auVar13._0_4_ = auVar2._0_4_ / auVar3._0_4_;
    auVar13._4_12_ = auVar2._4_12_;
    auVar2 = vminss_avx(SUB6416(ZEXT464(0x3ecccccd),0),auVar13);
    auVar14._0_4_ = auVar2._0_4_;
    auVar14._4_4_ = auVar14._0_4_;
    auVar14._8_4_ = auVar14._0_4_;
    auVar14._12_4_ = auVar14._0_4_;
    fVar6 = auVar14._0_4_ * fVar6 + auVar7._0_4_;
    fVar8 = auVar14._0_4_ * fVar8 + auVar7._4_4_;
    fVar9 = auVar14._0_4_ * fVar9 + auVar7._8_4_;
    fVar10 = auVar14._0_4_ * fVar10 + auVar7._12_4_;
    auVar2._0_4_ = fVar6 * fVar6;
    auVar2._4_4_ = fVar8 * fVar8;
    auVar2._8_4_ = fVar9 * fVar9;
    auVar2._12_4_ = fVar10 * fVar10;
    auVar2 = vhaddps_avx(auVar2,auVar5);
    auVar3._0_4_ = auVar2._0_4_;
    auVar3._4_4_ = auVar3._0_4_;
    auVar3._8_4_ = auVar3._0_4_;
    auVar3._12_4_ = auVar3._0_4_;
    auVar2 = vblendps_avx(auVar3,auVar14,1);
    auVar4._0_4_ = auVar2._0_4_ * 1.2499999;
    auVar4._4_4_ = auVar2._4_4_ * 0.001610306;
    auVar4._8_4_ = auVar2._8_4_ * 0.0;
    auVar4._12_4_ = auVar2._12_4_ * 0.0;
    auVar7._0_4_ = auVar4._0_4_ + -0.49999997;
    auVar7._4_4_ = auVar4._4_4_ + 0.0;
    auVar7._8_4_ = auVar4._8_4_ + 0.0;
    auVar7._12_4_ = auVar4._12_4_ + 0.0;
    auVar2 = vsubps_avx(auVar11,auVar4);
    auVar2 = vblendps_avx(auVar7,auVar2,2);
    auVar2 = vmaxps_avx(auVar2,auVar5);
    auVar5._8_4_ = 0x3f800000;
    auVar5._0_8_ = 0x3f8000003f800000;
    auVar5._12_4_ = 0x3f800000;
    auVar2 = vminps_avx(auVar2,auVar5);
    auVar3 = vmovshdup_avx(auVar2);
    fVar6 = auVar2._0_4_ * auVar3._0_4_;
  }
  *param_3 = fVar6;
  return 2;
}

