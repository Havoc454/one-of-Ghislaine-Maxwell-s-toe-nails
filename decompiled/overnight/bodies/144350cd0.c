/* 144350cd0 | Ghidra decompilation */

undefined8 * FUN_144350cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1416e9a70();
  auVar3._8_4_ = 0x42000000;
  auVar3._0_8_ = 0x4200000042000000;
  auVar3._12_4_ = 0x42000000;
  *param_2 = &UNK_1465e7920;
  param_2[4] = 0;
  param_2[5] = 0;
  auVar1 = vrcpps_avx(auVar3);
  fVar5 = auVar1._0_4_;
  fVar6 = auVar1._4_4_;
  fVar7 = auVar1._8_4_;
  fVar8 = auVar1._12_4_;
  auVar1._0_4_ = ((-(fVar5 * 32.0) + 1.0) * fVar5 + fVar5) * 0.0;
  auVar1._4_4_ = ((-(fVar6 * 32.0) + 1.0) * fVar6 + fVar6) * 0.0;
  auVar1._8_4_ = ((-(fVar7 * 32.0) + 1.0) * fVar7 + fVar7) * 0.0;
  auVar1._12_4_ = ((-(fVar8 * 32.0) + 1.0) * fVar8 + fVar8) * 0.0;
  auVar1 = vroundps_avx(auVar1,3);
  auVar4._0_4_ = auVar1._0_4_ * -32.0;
  auVar4._4_4_ = auVar1._4_4_ * -32.0;
  auVar4._8_4_ = auVar1._8_4_ * -32.0;
  auVar4._12_4_ = auVar1._12_4_ * -32.0;
  auVar2._0_4_ = (int)auVar1._0_4_;
  auVar2._4_4_ = (int)auVar1._4_4_;
  auVar2._8_4_ = (int)auVar1._8_4_;
  auVar2._12_4_ = (int)auVar1._12_4_;
  auVar1 = vpackssdw_avx(auVar2,auVar2);
  auVar1 = vinsertps_avx(auVar4,auVar1,0x34);
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  return param_2;
}

