/* 14296c220 | Ghidra decompilation */

void FUN_14296c220(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  short sVar12;
  short sVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  
  lVar2 = *param_1;
  lVar4 = AllocateGameMemory16(0x70);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulonglong *)(*(longlong *)(lVar2 + 0x18) + 8);
  auVar9 = ZEXT416(*(uint *)(*(longlong *)(lVar2 + 0x18) + 4));
  auVar10 = vmovlhps_avx(auVar9,auVar8);
  auVar10 = vshufps_avx(auVar10,auVar8,0xd8);
  vinsertps_avx(auVar10,auVar9,0x30);
  InitObject_VTable_14667b090_1402a9b90(lVar4);
  uVar6 = *(undefined8 *)(lRam000000014a9b33c0 + 0x28);
  *(int *)(lVar4 + 0x5c) = (int)((ulonglong)uVar6 >> 0x20);
  *(uint *)(lVar4 + 0x4c) = (uint)uVar6 | 0x2000000;
  lVar5 = AllocateGameMemory16(0x40);
  FUN_14095f840(lVar5);
  FUN_14542c750(lVar5,lVar4);
  FUN_14017dc60(*(undefined8 *)(lVar5 + 0x20),1);
  *(undefined8 *)(lVar5 + 0x28) = 0xc;
  *(undefined8 *)(lVar5 + 0x30) = 0x2000001e00;
  if (*(longlong *)(lVar2 + 0x40) != 0) {
    FUN_142969d50(lVar2);
  }
  uVar6 = AllocateGameMemory16(0x160);
  FUN_1453511f0(uVar6);
  *(undefined8 *)(lVar2 + 0x40) = uVar6;
  FUN_1451f3770(uVar6,lVar5,1);
  lVar4 = *(longlong *)(lVar2 + 0x40);
  uVar7 = *(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0;
  *(ulonglong *)(lVar4 + 0x48) = uVar7;
  *(byte *)(lVar4 + 0x154) = *(byte *)(lVar4 + 0x154) & 0xfe | uVar7 != 0;
  lVar4 = *(longlong *)(lVar2 + 0x18);
  fStack_88 = *(float *)(uVar7 + 0x40);
  fStack_84 = *(float *)(uVar7 + 0x44);
  fStack_80 = *(float *)(uVar7 + 0x48);
  fStack_7c = *(float *)(uVar7 + 0x4c);
  auVar10 = *(undefined1 (*) [16])(uVar7 + 0x70);
  auVar8 = *(undefined1 (*) [16])(uVar7 + 0x50);
  auVar9 = *(undefined1 (*) [16])(uVar7 + 0x60);
  fVar21 = *(float *)(lVar4 + 0x10);
  fVar22 = *(float *)(lVar4 + 0x14);
  fVar23 = *(float *)(lVar4 + 0x18);
  auVar11._0_4_ = auVar9._0_4_ * fVar23 + auVar8._0_4_ * fVar22 + fStack_88 * fVar21 + auVar10._0_4_
  ;
  auVar11._4_4_ = auVar9._4_4_ * fVar23 + auVar8._4_4_ * fVar22 + fStack_84 * fVar21 + auVar10._4_4_
  ;
  auVar11._8_4_ = auVar9._8_4_ * fVar23 + auVar8._8_4_ * fVar22 + fStack_80 * fVar21 + auVar10._8_4_
  ;
  auVar11._12_4_ =
       auVar9._12_4_ * fVar23 + auVar8._12_4_ * fVar22 + fStack_7c * fVar21 + auVar10._12_4_;
  auVar18._8_4_ = 0x42000000;
  auVar18._0_8_ = 0x4200000042000000;
  auVar18._12_4_ = 0x42000000;
  auVar15 = vblendps_avx(auVar11,auVar10,8);
  auVar16 = vrcpps_avx(auVar18);
  fVar21 = auVar16._0_4_;
  fVar22 = auVar16._4_4_;
  fVar23 = auVar16._8_4_;
  fVar24 = auVar16._12_4_;
  fVar21 = (-(fVar21 * 32.0) + 1.0) * fVar21 + fVar21;
  fVar22 = (-(fVar22 * 32.0) + 1.0) * fVar22 + fVar22;
  fVar23 = (-(fVar23 * 32.0) + 1.0) * fVar23 + fVar23;
  fVar24 = (-(fVar24 * 32.0) + 1.0) * fVar24 + fVar24;
  auVar20._0_4_ = fVar21 * auVar15._0_4_;
  auVar20._4_4_ = fVar22 * auVar15._4_4_;
  auVar20._8_4_ = fVar23 * auVar15._8_4_;
  auVar20._12_4_ = fVar24 * auVar15._12_4_;
  auVar16 = vroundps_avx(auVar20,3);
  auVar13._0_4_ = -(auVar16._0_4_ * 32.0) + auVar15._0_4_;
  auVar13._4_4_ = -(auVar16._4_4_ * 32.0) + auVar15._4_4_;
  auVar13._8_4_ = -(auVar16._8_4_ * 32.0) + auVar15._8_4_;
  auVar13._12_4_ = -(auVar16._12_4_ * 32.0) + auVar15._12_4_;
  auVar15 = vblendps_avx(auVar11,auVar13,3);
  auVar14._0_4_ = (int)auVar16._0_4_;
  auVar14._4_4_ = (int)auVar16._4_4_;
  auVar14._8_4_ = (int)auVar16._8_4_;
  auVar14._12_4_ = (int)auVar16._12_4_;
  auVar16 = vpackssdw_avx(auVar14,auVar14);
  sVar12 = auVar16._0_2_;
  auVar3._0_2_ = sVar12 + auVar10._0_2_;
  sVar17 = auVar16._2_2_;
  auVar3._2_2_ = sVar17 + auVar10._2_2_;
  auVar3._4_2_ = sVar12 + auVar10._4_2_;
  auVar3._6_2_ = sVar17 + auVar10._6_2_;
  auVar3._8_2_ = sVar12 + auVar10._8_2_;
  auVar3._10_2_ = sVar17 + auVar10._10_2_;
  auVar3._12_2_ = sVar12 + auVar10._12_2_;
  auVar3._14_2_ = sVar17 + auVar10._14_2_;
  auVar10 = vblendps_avx(auVar15,auVar3,8);
  auVar15 = vpunpckhwd_avx(auVar10,auVar10);
  auVar15 = vpsrad_avx(auVar15,0x10);
  auVar15 = vcvtdq2ps_avx(auVar15);
  auVar15 = vshufpd_avx(auVar15,auVar15,3);
  auVar16._0_4_ = auVar15._0_4_ * 32.0 + auVar10._0_4_;
  auVar16._4_4_ = auVar15._4_4_ * 32.0 + auVar10._4_4_;
  auVar16._8_4_ = auVar15._8_4_ * 0.0 + auVar10._8_4_;
  auVar16._12_4_ = auVar15._12_4_ * 0.0 + auVar10._12_4_;
  auVar10._0_4_ = fVar21 * auVar16._0_4_;
  auVar10._4_4_ = fVar22 * auVar16._4_4_;
  auVar10._8_4_ = fVar23 * auVar16._8_4_;
  auVar10._12_4_ = fVar24 * auVar16._12_4_;
  auVar10 = vroundps_avx(auVar10,3);
  auVar19._0_4_ = -(auVar10._0_4_ * 32.0) + auVar16._0_4_;
  auVar19._4_4_ = -(auVar10._4_4_ * 32.0) + auVar16._4_4_;
  auVar19._8_4_ = -(auVar10._8_4_ * 32.0) + auVar16._8_4_;
  auVar19._12_4_ = -(auVar10._12_4_ * 32.0) + auVar16._12_4_;
  auVar15._0_4_ = (int)auVar10._0_4_;
  auVar15._4_4_ = (int)auVar10._4_4_;
  auVar15._8_4_ = (int)auVar10._8_4_;
  auVar15._12_4_ = (int)auVar10._12_4_;
  auVar15 = vpackssdw_avx(auVar15,auVar15);
  auVar10 = vblendps_avx(auVar16,auVar19,3);
  auStack_58 = vinsertps_avx(auVar10,auVar15,0x30);
  auStack_78 = vblendps_avx(auVar8,ZEXT816(0),8);
  auStack_68 = vblendps_avx(auVar9,ZEXT816(0),8);
  FUN_14506e3e0();
  lVar4 = FUN_144e63d10(*(undefined4 *)(uVar7 + 0x9c));
  if (lVar4 == 0) {
    uVar6 = *(undefined8 *)(lVar2 + 0x40);
  }
  else {
    iVar1 = *(int *)(lVar4 + 0xb48);
    uVar6 = *(undefined8 *)(lVar2 + 0x40);
    if ((longlong)iVar1 != 1) {
      *(int *)(lVar4 + 0xb48) = iVar1 + 1;
      *(undefined8 *)(lVar4 + 0xb40 + (longlong)iVar1 * 8) = uVar6;
    }
  }
  FUN_140a846c0(&fStack_88,uVar6);
  return;
}

