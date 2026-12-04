/* 14274ff40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14274ff40(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar14;
  float fVar15;
  undefined1 auVar11 [16];
  float fVar16;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  longlong lStack_88;
  longlong lStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  
  uVar4 = (ulonglong)((*(uint *)(param_1 + 1) & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar4) !=
       (short)(*(uint *)(param_1 + 1) >> 0x10)) ||
     (plVar1 = *(longlong **)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar4),
     plVar1 == (longlong *)0x0)) {
    return;
  }
  param_1 = (longlong *)*param_1;
  if ((*(byte *)((longlong)plVar1 + 0x1c) & 8) == 0) {
    cVar2 = FUN_144dd11b0(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (cVar2 == '\0') {
      lStack_88 = param_1[0xe];
      lStack_80 = param_1[0xf];
      FUN_144dc3790(&lStack_88,auStack_78);
      auVar11._8_4_ = 0x7f800000;
      auVar11._0_8_ = 0x7f8000007f800000;
      auVar11._12_4_ = 0x7f800000;
      auVar7._0_8_ = auStack_78._0_8_ & 0x7fffffff7fffffff;
      auVar7._8_4_ = auStack_78._8_4_ & 0x7fffffff;
      auVar7._12_4_ = auStack_78._12_4_ & 0x7fffffff;
      auVar7 = vcmpps_avx(auVar7,auVar11,0x11);
      uVar3 = vmovmskps_avx(auVar7);
      if ((~(byte)uVar3 & 7) != 0) {
        auStack_78 = _UNK_146161b50;
      }
      auVar21 = ZEXT1664(auStack_78);
      if ((*(byte *)((longlong)plVar1 + 0x1a) & 0x20) == 0) {
        auStack_68 = SUB6416(ZEXT464(0x3f800000),0);
        auVar8._8_4_ = 0x42000000;
        auVar8._0_8_ = 0x4200000042000000;
        auVar8._12_4_ = 0x42000000;
        auVar7 = vrcpps_avx(auVar8);
        fVar10 = auVar7._0_4_;
        fVar14 = auVar7._4_4_;
        fVar15 = auVar7._8_4_;
        fVar16 = auVar7._12_4_;
        auVar12._0_4_ = ((-(fVar10 * 32.0) + 1.0) * fVar10 + fVar10) * auStack_78._0_4_;
        auVar12._4_4_ = ((-(fVar14 * 32.0) + 1.0) * fVar14 + fVar14) * auStack_78._4_4_;
        auVar12._8_4_ = ((-(fVar15 * 32.0) + 1.0) * fVar15 + fVar15) * auStack_78._8_4_;
        auVar12._12_4_ = ((-(fVar16 * 32.0) + 1.0) * fVar16 + fVar16) * auStack_78._12_4_;
        auVar7 = vroundps_avx(auVar12,3);
        auVar9._0_4_ = -(auVar7._0_4_ * 32.0) + auStack_78._0_4_;
        auVar9._4_4_ = -(auVar7._4_4_ * 32.0) + auStack_78._4_4_;
        auVar9._8_4_ = -(auVar7._8_4_ * 32.0) + auStack_78._8_4_;
        auVar9._12_4_ = -(auVar7._12_4_ * 32.0) + auStack_78._12_4_;
        auVar13._0_4_ = (int)auVar7._0_4_;
        auVar13._4_4_ = (int)auVar7._4_4_;
        auVar13._8_4_ = (int)auVar7._8_4_;
        auVar13._12_4_ = (int)auVar7._12_4_;
        auVar7 = vblendps_avx(auStack_78,auVar9,3);
        auVar11 = vpackssdw_avx(auVar13,auVar13);
        auStack_38 = vinsertps_avx(auVar7,auVar11,0x30);
        auStack_58 = ZEXT816(0x3f80000000000000);
        auStack_48 = ZEXT816(0x3f800000) << 0x40;
        FUN_140375780(plVar1);
      }
      if ((char)param_1[6] == '\x03') {
        uVar5 = FUN_144e63d10();
        FUN_143c9d9f0(uVar5,0,0);
        auVar7 = auVar21._0_16_;
      }
      else {
        plVar6 = (longlong *)FUN_1450bb780(*(undefined4 *)((longlong)param_1 + 0x9c));
        (**(code **)(*plVar6 + 0x180))(plVar6,uRam0000000149fedda8);
        auVar7 = auVar21._0_16_;
      }
      if ((*(byte *)((longlong)plVar1 + 0x1a) & 0x20) == 0) {
        auStack_68 = SUB6416(ZEXT464(0x3f800000),0);
        auVar17._8_4_ = 0x42000000;
        auVar17._0_8_ = 0x4200000042000000;
        auVar17._12_4_ = 0x42000000;
        auStack_58 = vinsertps_avx(*(undefined1 (*) [16])(param_1 + 10),ZEXT416(0x3f800000),0x15);
        auVar11 = vrcpps_avx(auVar17);
        fVar10 = auVar11._0_4_;
        fVar14 = auVar11._4_4_;
        fVar15 = auVar11._8_4_;
        fVar16 = auVar11._12_4_;
        auVar19._0_4_ = ((-(fVar10 * 32.0) + 1.0) * fVar10 + fVar10) * auVar7._0_4_;
        auVar19._4_4_ = ((-(fVar14 * 32.0) + 1.0) * fVar14 + fVar14) * auVar7._4_4_;
        auVar19._8_4_ = ((-(fVar15 * 32.0) + 1.0) * fVar15 + fVar15) * auVar7._8_4_;
        auVar19._12_4_ = ((-(fVar16 * 32.0) + 1.0) * fVar16 + fVar16) * auVar7._12_4_;
        auVar11 = vroundps_avx(auVar19,3);
        auVar18._0_4_ = -(auVar11._0_4_ * 32.0) + auVar7._0_4_;
        auVar18._4_4_ = -(auVar11._4_4_ * 32.0) + auVar7._4_4_;
        auVar18._8_4_ = -(auVar11._8_4_ * 32.0) + auVar7._8_4_;
        auVar18._12_4_ = -(auVar11._12_4_ * 32.0) + auVar7._12_4_;
        auVar20._0_4_ = (int)auVar11._0_4_;
        auVar20._4_4_ = (int)auVar11._4_4_;
        auVar20._8_4_ = (int)auVar11._8_4_;
        auVar20._12_4_ = (int)auVar11._12_4_;
        auVar11 = vpackssdw_avx(auVar20,auVar20);
        auStack_48 = vinsertps_avx(*(undefined1 (*) [16])(param_1 + 0xc),ZEXT416(0x3f800000),0x23);
        auVar7 = vblendps_avx(auVar7,auVar18,3);
        auStack_38 = vinsertps_avx(auVar7,auVar11,0x30);
        (**(code **)(*param_1 + 0x170))(param_1,auStack_68,1,0,1);
        (**(code **)(*plVar1 + 0x2c8))(plVar1);
      }
    }
  }
  return;
}

