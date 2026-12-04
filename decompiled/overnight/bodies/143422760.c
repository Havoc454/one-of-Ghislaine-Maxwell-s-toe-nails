/* 143422760 | Ghidra decompilation */

undefined8 FUN_143422760(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar3 [16];
  undefined4 uVar7;
  undefined1 auVar8 [16];
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (*(int *)(*(longlong *)(param_2 + 0x128) + 0x50) == 0) {
    uVar7 = 0;
  }
  else {
    auVar3 = *(undefined1 (*) [16])(param_2 + 0x50);
    auVar11 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),auVar3);
    fVar2 = auVar11._0_4_;
    auVar8._0_4_ = fVar2 * fVar2;
    fVar4 = auVar11._4_4_;
    auVar8._4_4_ = fVar4 * fVar4;
    fVar5 = auVar11._8_4_;
    auVar8._8_4_ = fVar5 * fVar5;
    fVar6 = auVar11._12_4_;
    auVar8._12_4_ = fVar6 * fVar6;
    auVar11 = vhaddps_avx(auVar8,auVar8);
    uVar7 = 0x3f800000;
    if (1e-05 < auVar11._0_4_) {
      auVar8 = *(undefined1 (*) [16])(param_2 + 0x80);
      auVar1 = vsubps_avx(auVar8,auVar3);
      auVar10._0_4_ = auVar1._0_4_ * fVar2;
      auVar10._4_4_ = auVar1._4_4_ * fVar4;
      auVar10._8_4_ = auVar1._8_4_ * fVar5;
      auVar10._12_4_ = auVar1._12_4_ * fVar6;
      auVar1 = vhaddps_avx(auVar10,auVar10);
      auVar11._0_4_ = auVar1._0_4_ / auVar11._0_4_;
      auVar11._4_12_ = auVar1._4_12_;
      if (0.0 <= auVar11._0_4_) {
        auVar11 = vminss_avx(auVar11,SUB6416(ZEXT464(0x3f800000),0));
        fVar9 = auVar11._0_4_;
        fVar2 = auVar8._0_4_ + (-(fVar2 * fVar9) - auVar3._0_4_);
        fVar4 = auVar8._4_4_ + (-(fVar4 * fVar9) - auVar3._4_4_);
        fVar5 = auVar8._8_4_ + (-(fVar5 * fVar9) - auVar3._8_4_);
        fVar6 = auVar8._12_4_ + (-(fVar6 * fVar9) - auVar3._12_4_);
        auVar3._0_4_ = fVar2 * fVar2;
        auVar3._4_4_ = fVar4 * fVar4;
        auVar3._8_4_ = fVar5 * fVar5;
        auVar3._12_4_ = fVar6 * fVar6;
        auVar3 = vhaddps_avx(auVar3,auVar3);
        auVar3 = vmaxss_avx(ZEXT416((uint)(auVar3._0_4_ * 0.027777778)),ZEXT816(0));
        auVar3 = vminss_avx(auVar3,SUB6416(ZEXT464(0x3f800000),0));
        uVar7 = auVar3._0_4_;
      }
    }
  }
  *param_3 = uVar7;
  return 2;
}

