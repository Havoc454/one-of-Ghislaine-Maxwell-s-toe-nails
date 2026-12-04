/* 143b7fbc0 | Ghidra decompilation */

void FUN_143b7fbc0(longlong *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  float fVar8;
  float fVar11;
  undefined8 uVar9;
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar23;
  float fVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined *puStack_40;
  
  lVar7 = *param_1;
  *(char *)(lVar7 + 0xdc) = *(char *)(lVar7 + 0xdc) + -1;
  if (((*(longlong *)(lVar7 + 0x3c0) == 0) || (lVar4 = FUN_1401eddf0(), lVar4 == 0)) ||
     (cVar3 = FUN_141a34f80(lVar7), cVar3 == '\0')) {
    if (*(int *)(lVar7 + 0x120) == 0) {
      return;
    }
    lVar7 = FUN_140e6dcd0();
    if (lVar7 != 0) {
      puStack_40 = &UNK_140e6dd15;
      FUN_144ee7210();
      *(undefined1 *)(lVar7 + 0x70) = 0;
    }
    return;
  }
  if ((*(int *)(lVar7 + 0x120) == 0) && (FUN_14580bfe0(lVar7), *(int *)(lVar7 + 0x120) == 0)) {
    return;
  }
  lVar5 = *(longlong *)(lVar4 + 0x20);
  if (lVar5 == 0) {
    return;
  }
  fVar8 = *(float *)(lVar4 + 0x50);
  fVar11 = *(float *)(lVar4 + 0x54);
  fVar12 = *(float *)(lVar4 + 0x58);
  fVar13 = *(float *)(lVar4 + 0x5c);
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar32 = ZEXT1264(ZEXT812(0)) << 0x20;
  fVar30 = -0.5;
  fVar28 = -0.5;
  fVar29 = -0.5;
  fVar31 = -0.5;
  fVar14 = *(float *)(lVar4 + 0x40);
  fVar15 = *(float *)(lVar4 + 0x44);
  fVar16 = *(float *)(lVar4 + 0x48);
  fVar17 = *(float *)(lVar4 + 0x4c);
  auVar20._0_4_ = fVar8 * fVar8;
  auVar20._4_4_ = fVar11 * fVar11;
  auVar20._8_4_ = fVar12 * fVar12;
  auVar20._12_4_ = fVar13 * fVar13;
  auVar20 = vblendps_avx(auVar20,auVar2 << 0x20,8);
  auVar20 = vhaddps_avx(auVar20,auVar20);
  auVar20 = vhaddps_avx(auVar20,auVar20);
  auVar21 = vrsqrtps_avx(auVar20);
  fVar25 = auVar21._0_4_;
  fVar18 = auVar21._4_4_;
  fVar19 = auVar21._8_4_;
  fVar23 = auVar21._12_4_;
  fVar8 = ((fVar25 * fVar25 * auVar20._0_4_ * -0.5 - -0.5) * fVar25 + fVar25) * fVar8;
  fVar11 = ((fVar18 * fVar18 * auVar20._4_4_ * -0.5 - -0.5) * fVar18 + fVar18) * fVar11;
  fVar12 = ((fVar19 * fVar19 * auVar20._8_4_ * -0.5 - -0.5) * fVar19 + fVar19) * fVar12;
  fVar13 = ((fVar23 * fVar23 * auVar20._12_4_ * -0.5 - -0.5) * fVar23 + fVar23) * fVar13;
  auVar21._0_4_ = fVar14 * fVar14;
  auVar21._4_4_ = fVar15 * fVar15;
  auVar21._8_4_ = fVar16 * fVar16;
  auVar21._12_4_ = fVar17 * fVar17;
  auVar20 = vblendps_avx(auVar21,auVar2 << 0x20,8);
  auVar20 = vhaddps_avx(auVar20,auVar20);
  auVar21 = vhaddps_avx(auVar20,auVar20);
  auVar20 = vrsqrtps_avx(auVar21);
  fVar25 = auVar20._0_4_;
  fVar18 = auVar20._4_4_;
  fVar19 = auVar20._8_4_;
  fVar23 = auVar20._12_4_;
  auVar20 = *(undefined1 (*) [16])(lVar5 + 0x40);
  fVar14 = ((fVar25 * fVar25 * auVar21._0_4_ * -0.5 - -0.5) * fVar25 + fVar25) * fVar14;
  fVar15 = ((fVar18 * fVar18 * auVar21._4_4_ * -0.5 - -0.5) * fVar18 + fVar18) * fVar15;
  fVar16 = ((fVar19 * fVar19 * auVar21._8_4_ * -0.5 - -0.5) * fVar19 + fVar19) * fVar16;
  fVar17 = ((fVar23 * fVar23 * auVar21._12_4_ * -0.5 - -0.5) * fVar23 + fVar23) * fVar17;
  auVar21 = *(undefined1 (*) [16])(lVar5 + 0x30);
  auVar26 = vsubps_avx(auVar20,auVar21);
  auVar2 = vshufps_avx(auVar21,auVar21,0x55);
  fVar25 = auVar21._0_4_ * 3.5;
  fVar18 = auVar20._0_4_ * 3.5;
  auVar21 = vshufps_avx(auVar20,auVar20,0x55);
  auVar20 = vshufpd_avx(auVar26,auVar26,1);
  auVar27 = ZEXT1664(auVar20);
  auVar26._8_4_ = 0x40600000;
  auVar26._0_8_ = 0x4060000040600000;
  auVar26._12_4_ = 0x40600000;
  fVar19 = fVar25 * fVar14;
  fVar23 = fVar25 * fVar15;
  fVar24 = fVar25 * fVar16;
  fVar25 = fVar25 * fVar17;
  fVar14 = fVar18 * fVar14;
  fVar15 = fVar18 * fVar15;
  fVar16 = fVar18 * fVar16;
  fVar18 = fVar18 * fVar17;
  auVar20 = vshufps_avx(auVar26,auVar26,0x55);
  fStack_e8 = auVar2._0_4_ * auVar20._0_4_ * fVar8;
  fStack_e4 = auVar2._4_4_ * auVar20._4_4_ * fVar11;
  fStack_e0 = auVar2._8_4_ * auVar20._8_4_ * fVar12;
  fStack_dc = auVar2._12_4_ * auVar20._12_4_ * fVar13;
  fVar8 = auVar21._0_4_ * auVar20._0_4_ * fVar8;
  fVar11 = auVar21._4_4_ * auVar20._4_4_ * fVar11;
  fVar12 = auVar21._8_4_ * auVar20._8_4_ * fVar12;
  fVar13 = auVar21._12_4_ * auVar20._12_4_ * fVar13;
  fStack_f8 = fVar19 + fStack_e8;
  fStack_f4 = fVar23 + fStack_e4;
  fStack_f0 = fVar24 + fStack_e0;
  fStack_ec = fVar25 + fStack_dc;
  fStack_e8 = fVar14 + fStack_e8;
  fStack_e4 = fVar15 + fStack_e4;
  fStack_e0 = fVar16 + fStack_e0;
  fStack_dc = fVar18 + fStack_dc;
  auStack_d8._0_4_ = fVar14 + fVar8;
  auStack_d8._4_4_ = fVar15 + fVar11;
  auStack_d8._8_4_ = fVar16 + fVar12;
  auStack_d8._12_4_ = fVar18 + fVar13;
  auStack_c8._0_4_ = fVar19 + fVar8;
  auStack_c8._4_4_ = fVar23 + fVar11;
  auStack_c8._8_4_ = fVar24 + fVar12;
  auStack_c8._12_4_ = fVar25 + fVar13;
  uStack_b8 = 4;
  uVar1 = *(undefined4 *)(lVar4 + 0x9c);
  lVar5 = FUN_144e63cf0(lVar5,uVar1);
  if (lVar5 == 0) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = *(float *)(lVar5 + 0x28);
  }
  lVar5 = FUN_1450bb780(uVar1);
  if (lVar5 != 0) {
    FUN_144e40a00(lVar5,&uStack_118);
    auVar32 = ZEXT1664(CONCAT88(uStack_110,CONCAT44(uStack_114,uStack_118)));
  }
  FUN_14580c040(&uStack_118,lVar4,0);
  if (*(longlong *)(lVar7 + 0x3c0) == 0) {
    fStack_88 = 0.0;
    fStack_84 = 0.0;
    fStack_80 = -1.0;
    fStack_7c = 0.0;
  }
  else {
    FUN_140421f80(*(longlong *)(lVar7 + 0x3c0),&fStack_88);
    fStack_88 = fStack_88 + -0.0;
    fStack_84 = fStack_84 + -0.0;
    fStack_80 = fStack_80 + -1.0;
    fStack_7c = fStack_7c + -0.0;
  }
  auVar34 = ZEXT1664(CONCAT88(uStack_110,CONCAT44(uStack_114,uStack_118)));
  auVar33 = ZEXT1664(CONCAT412(fStack_7c * fVar25,
                               CONCAT48(fStack_80 * fVar25,
                                        CONCAT44(fStack_84 * fVar25,fStack_88 * fVar25))));
  uVar9 = atan2f(CONCAT44(uStack_114,uStack_118) ^ 0x8000000080000000);
  auVar10._0_4_ = auVar32._0_4_ * auVar32._0_4_;
  auVar10._4_4_ = auVar32._4_4_ * auVar32._4_4_;
  auVar10._8_4_ = auVar32._8_4_ * auVar32._8_4_;
  auVar10._12_4_ = auVar32._12_4_ * auVar32._12_4_;
  auVar20 = vblendps_avx(auVar10,ZEXT816(0),8);
  auVar20 = vhaddps_avx(auVar20,auVar20);
  auVar21 = vhaddps_avx(auVar20,auVar20);
  auVar20 = vrsqrtps_avx(auVar21);
  fVar25 = auVar20._0_4_;
  fVar18 = auVar20._4_4_;
  fVar19 = auVar20._8_4_;
  fVar23 = auVar20._12_4_;
  auVar22._8_4_ = 0x800000;
  auVar22._0_8_ = 0x80000000800000;
  auVar22._12_4_ = 0x800000;
  auVar20 = vcmpps_avx(auVar22,auVar21,2);
  auVar32 = ZEXT1664(CONCAT412(auVar34._12_4_ *
                               (float)(auVar20._12_4_ &
                                      (uint)(((fVar23 * fVar23 * auVar21._12_4_ * fVar31 - fVar31) *
                                              fVar23 + fVar23) * auVar21._12_4_)),
                               CONCAT48(auVar34._8_4_ *
                                        (float)(auVar20._8_4_ &
                                               (uint)(((fVar19 * fVar19 * auVar21._8_4_ * fVar30 -
                                                       fVar30) * fVar19 + fVar19) * auVar21._8_4_)),
                                        CONCAT44(auVar34._4_4_ *
                                                 (float)(auVar20._4_4_ &
                                                        (uint)(((fVar18 * fVar18 * auVar21._4_4_ *
                                                                 fVar29 - fVar29) * fVar18 + fVar18)
                                                              * auVar21._4_4_)),
                                                 auVar34._0_4_ *
                                                 (float)(auVar20._0_4_ &
                                                        (uint)(((fVar25 * fVar25 * auVar21._0_4_ *
                                                                 fVar28 - fVar28) * fVar25 + fVar25)
                                                              * auVar21._0_4_))))));
  uVar6 = FUN_140e6dcd0(*(undefined4 *)(lVar7 + 0x120));
  FUN_140e6e080(uVar6,&fStack_f8,4,auVar27._0_8_);
  FUN_140e6dd00(uVar6,0);
  uStack_104 = 0xffffffffffff;
  uStack_fc = 0;
  auStack_98 = auVar32._0_16_;
  auStack_a8 = auVar33._0_16_;
  FUN_140e6dfd0(uVar6,auStack_a8,uVar9,auStack_98,&uStack_104);
  FUN_14580bfc0(uVar6);
  return;
}

