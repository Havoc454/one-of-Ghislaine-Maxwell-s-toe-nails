/* 1428041e0 | Ghidra decompilation */

void FUN_1428041e0(longlong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  float fVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [64];
  
  lVar4 = *param_1;
  if (*(longlong *)(lVar4 + 0x108) != 0) {
    FUN_1428039e0();
    uVar1 = *(ulonglong *)(*(longlong *)(lVar4 + 0x60) + 0x84);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar1;
    auVar10 = ZEXT1664(auVar9);
    fVar3 = (float)uVar1 + -1.0;
    auVar7._0_4_ = -fVar3;
    auVar7._4_4_ = 0x80000000;
    auVar7._8_4_ = 0x80000000;
    auVar7._12_4_ = 0x80000000;
    auVar7 = vmaxss_avx(auVar7,ZEXT416((uint)fVar3));
    auVar6._0_8_ = uVar1 ^ 0x8000000080000000;
    auVar6._8_4_ = 0x80000000;
    auVar6._12_4_ = 0x80000000;
    auVar6 = vmaxss_avx(auVar6,auVar9);
    auVar6 = vmaxss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar6);
    if (auVar7._0_4_ <= auVar6._0_4_ * 1e-06) {
      auVar7 = vmovshdup_avx(auVar9);
      fVar3 = auVar7._0_4_ + -1.0;
      auVar8._0_4_ = -fVar3;
      auVar8._4_4_ = 0x80000000;
      auVar8._8_4_ = 0x80000000;
      auVar8._12_4_ = 0x80000000;
      auVar5._0_8_ = auVar7._0_8_ ^ 0x8000000080000000;
      auVar5._8_4_ = auVar7._8_4_ ^ 0x80000000;
      auVar5._12_4_ = auVar7._12_4_ ^ 0x80000000;
      auVar7 = vmaxss_avx(auVar5,auVar7);
      auVar6 = vmaxss_avx(auVar8,ZEXT416((uint)fVar3));
      auVar7 = vmaxss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar7);
      if (auVar6._0_4_ <= auVar7._0_4_ * 1e-06) {
        return;
      }
    }
    lVar4 = FUN_144eda820(*(undefined4 *)(*(longlong *)(lVar4 + 0x108) + 0x9c));
    if ((lVar4 != 0) && (lVar4 = FUN_14578f8a0(lVar4), lVar4 != 0)) {
      uVar2 = vmovlps_avx(auVar10._0_16_);
      *(undefined8 *)(lVar4 + 0x90) = uVar2;
    }
  }
  return;
}

