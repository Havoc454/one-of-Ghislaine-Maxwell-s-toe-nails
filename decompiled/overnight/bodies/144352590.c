/* 144352590 | Ghidra decompilation */

void FUN_144352590(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar11 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x42000000;
  auVar3._0_8_ = 0x4200000042000000;
  auVar4._12_4_ = 0x42000000;
  auVar4._0_12_ = auVar3;
  *param_2 = &UNK_1465e5a08;
  auVar4 = vrcpps_avx(auVar4);
  fVar5 = auVar4._0_4_;
  fVar8 = auVar4._4_4_;
  fVar9 = auVar4._8_4_;
  fVar10 = auVar4._12_4_;
  uVar1 = auVar3._4_8_ ^ 0x4200000042000000;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar1;
  auVar6._0_4_ = ((-(fVar5 * 32.0) + 1.0) * fVar5 + fVar5) * 0.0;
  auVar6._4_4_ = ((-(fVar8 * 32.0) + 1.0) * fVar8 + fVar8) * 0.0;
  auVar6._8_4_ = ((-(fVar9 * 32.0) + 1.0) * fVar9 + fVar9) * (float)(uVar1 >> 0x20);
  auVar6._12_4_ = ((-(fVar10 * 32.0) + 1.0) * fVar10 + fVar10) * 0.0;
  auVar4 = vroundps_avx(auVar6,3);
  auVar11._0_4_ = auVar4._0_4_ * -32.0;
  auVar11._4_4_ = auVar4._4_4_ * -32.0;
  auVar11._8_4_ = auVar4._8_4_ * -32.0;
  auVar11._12_4_ = auVar4._12_4_ * -32.0;
  auVar7._0_4_ = (int)auVar4._0_4_;
  auVar7._4_4_ = (int)auVar4._4_4_;
  auVar7._8_4_ = (int)auVar4._8_4_;
  auVar7._12_4_ = (int)auVar4._12_4_;
  auVar4 = vpackssdw_avx(auVar7,auVar7);
  auVar4 = vinsertps_avx(auVar11,auVar4,0x34);
  *(undefined1 (*) [16])(param_2 + 2) = auVar4;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2 << 0x20;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

