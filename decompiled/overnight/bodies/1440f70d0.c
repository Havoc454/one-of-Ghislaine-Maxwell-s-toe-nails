/* 1440f70d0 | Ghidra decompilation */

void FUN_1440f70d0(longlong *param_1)

{
  undefined1 (*pauVar1) [16];
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  float fStack_78;
  char cStack_74;
  
  lVar4 = *param_1;
  puVar5 = (undefined8 *)param_1[2];
  lVar6 = param_1[1];
  pauVar1 = (undefined1 (*) [16])(lVar6 + 0x20);
  if (puVar5[2] == 0) {
    fVar16 = 3.4028235e+38;
  }
  else {
    fVar18 = *(float *)(puVar5 + 3);
    fVar16 = 3.4028235e+38;
    if (fVar18 < 3.4028235e+38) {
      *(undefined8 *)(lVar6 + 0x30) = puVar5[2];
      uVar3 = puVar5[1];
      *(undefined8 *)*pauVar1 = *puVar5;
      *(undefined8 *)(lVar6 + 0x28) = uVar3;
      *(undefined1 *)(lVar6 + 0x3a) = *(undefined1 *)((longlong)puVar5 + 0x1c);
      fVar16 = fVar18;
    }
  }
  if ((puVar5[6] != 0) && (fVar18 = *(float *)(puVar5 + 7), fVar18 < fVar16)) {
    *(undefined8 *)(lVar6 + 0x30) = puVar5[6];
    uVar3 = puVar5[5];
    *(undefined8 *)*pauVar1 = puVar5[4];
    *(undefined8 *)(lVar6 + 0x28) = uVar3;
    *(undefined1 *)(lVar6 + 0x3a) = *(undefined1 *)((longlong)puVar5 + 0x3c);
    fVar16 = fVar18;
  }
  if ((puVar5[10] != 0) && (fVar18 = *(float *)(puVar5 + 0xb), fVar18 < fVar16)) {
    *(undefined8 *)(lVar6 + 0x30) = puVar5[10];
    uVar3 = puVar5[9];
    *(undefined8 *)*pauVar1 = puVar5[8];
    *(undefined8 *)(lVar6 + 0x28) = uVar3;
    *(undefined1 *)(lVar6 + 0x3a) = *(undefined1 *)((longlong)puVar5 + 0x5c);
    fVar16 = fVar18;
  }
  if ((puVar5[0xe] == 0) || (fVar16 <= *(float *)(puVar5 + 0xf))) {
    if (*(longlong *)(lVar6 + 0x30) == 0) goto code_r0x0001417a9f47;
  }
  else {
    *(undefined8 *)(lVar6 + 0x30) = puVar5[0xe];
    uVar3 = puVar5[0xd];
    *(undefined8 *)*pauVar1 = puVar5[0xc];
    *(undefined8 *)(lVar6 + 0x28) = uVar3;
    *(undefined1 *)(lVar6 + 0x3a) = *(undefined1 *)((longlong)puVar5 + 0x7c);
  }
  lVar2 = *(longlong *)(lVar4 + 8);
  cVar8 = FUN_142028d50(lVar2);
  lVar13 = *(longlong *)(lVar6 + 0x30);
  if (cVar8 == '\0') {
    uVar10 = *(undefined4 *)(lVar6 + 0x2c);
    uVar3 = *(undefined8 *)(lVar6 + 0x20);
    if (*(char *)(lVar13 + 0x30) == '\x03') {
      uVar11 = JumpTo_144fa1030_144fa1020(*(undefined4 *)(lVar13 + 0x9c));
      FUN_145225c60(uVar11,&fStack_d8,0);
    }
    else {
      uStack_d0 = *(undefined4 *)(lVar6 + 0x28);
    }
    uVar11 = 0x111001e80000003;
    uStack_e8 = uVar3;
    uStack_e0 = uStack_d0;
    uStack_dc = uVar10;
    FUN_1420afdc0(lVar4,lVar13);
    lVar13 = *(longlong *)(lVar6 + 0x30);
    if ((*(char *)(lVar13 + 0x30) == '\x03') &&
       (lVar12 = FUN_144ef6280(*(undefined4 *)(lVar13 + 0x9c)), lVar12 != 0)) {
      if ((*(byte *)(lVar12 + 0x99) & 2) == 0) {
        if ((*(byte *)(lVar12 + 0x125) & 2) != 0) {
          uVar11 = 0x111001e80000023;
        }
      }
      else {
        uVar11 = 0x111001e80000023;
      }
    }
    cVar8 = FUN_1420afdf0(*(undefined4 *)(lVar2 + 0x9c));
    FUN_145224f20(&fStack_d8);
    uVar20 = 0;
    cVar9 = FUN_140fb85f0(lVar2,lVar13,uVar11,&fStack_d8,0);
    if ((cVar8 == '\0') && (cVar9 != '\0')) {
code_r0x0001417a9d1f:
      if (*(longlong *)(lVar6 + 0x30) != 0) {
        uVar10 = FUN_14172ce40();
        if ((*(longlong *)(lVar6 + 0x30) != 0 && 0.0 < fStack_78) &&
           (cVar8 = FUN_1401a8c80(lVar2,*(longlong *)(lVar6 + 0x30),1.0 <= fStack_78,uVar10,
                                  uVar20 & 0xffffffffffffff00,0,0,0), cVar8 != '\0'))
        goto code_r0x0001417a9e17;
      }
    }
    else {
      if (*(longlong *)(lVar6 + 0x30) == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = FUN_14172ce40();
      }
      lVar13 = FUN_144ef6280(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar13 == 0) {
        bVar14 = 0;
      }
      else {
        bVar14 = 1;
        if ((*(byte *)(lVar13 + 0x9a) & 0x40) == 0) {
          bVar14 = (*(byte *)(lVar13 + 0x126) & 0x40) >> 6;
        }
      }
      cVar8 = (**(code **)(**(longlong **)(lVar6 + 0x30) + 0x1d0))();
      if (cVar8 != '\0') {
        uVar20 = uVar20 & 0xffffffffffffff00;
        cVar8 = FUN_1401a8c80(lVar2,*(undefined8 *)(lVar6 + 0x30),0,uVar10,uVar20,0,0,bVar14);
        if (cVar8 == '\0') goto code_r0x0001417a9d1f;
      }
code_r0x0001417a9e17:
      *(undefined8 *)(lVar6 + 0x30) = 0;
    }
    if (cStack_74 == '\x01') {
      *(undefined1 *)(lVar6 + 0x39) = 1;
    }
    lVar13 = *(longlong *)(lVar6 + 0x30);
  }
  if (lVar13 != 0) {
    if ((*(longlong *)(lVar4 + 0x500) != lVar13) || ((*(byte *)(lVar4 + 0xfe5) & 0x20) == 0)) {
      uStack_f8 = *(undefined8 *)*pauVar1;
      uStack_f0 = *(undefined8 *)(lVar6 + 0x28);
      FUN_140082ad0(&fStack_d8);
      fVar19 = -0.5;
      fVar18 = SQRT((fStack_d4 + -0.5) * (fStack_d4 + -0.5) +
                    (fStack_d8 + -0.5) * (fStack_d8 + -0.5));
      FUN_144f2b0e0(auStack_108);
      auVar7 = vsubps_avx(*pauVar1,auStack_108);
      auVar15._0_4_ = auVar7._0_4_ * auVar7._0_4_;
      auVar15._4_4_ = auVar7._4_4_ * auVar7._4_4_;
      auVar15._8_4_ = auVar7._8_4_ * auVar7._8_4_;
      auVar15._12_4_ = auVar7._12_4_ * auVar7._12_4_;
      auVar7 = vblendps_avx(auVar15,ZEXT816(0),8);
      auVar7 = vhaddps_avx(auVar7,auVar7);
      auVar15 = vhaddps_avx(auVar7,auVar7);
      auVar7 = vrsqrtss_avx(auVar15,auVar15);
      fVar16 = auVar7._0_4_;
      auVar7 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar15,2);
      fVar16 = (float)(auVar7._0_4_ &
                      (uint)(((fVar19 * fVar16 * fVar16 * auVar15._0_4_ + 0.5) * fVar16 + fVar16) *
                            auVar15._0_4_)) + -10.0;
      if ((fVar16 != 0.0) || (NAN(fVar16))) {
        auVar15 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(fVar16 * 0.05)));
        auVar7 = vcmpss_avx(ZEXT416((uint)(fVar16 * 0.05)),ZEXT816(0),1);
        auVar17._8_4_ = 0x3c75c28f;
        auVar17._0_8_ = 0x3c75c28f3c75c28f;
        auVar17._12_4_ = 0x3c75c28f;
        auVar7 = vblendvps_avx(ZEXT416((uint)(auVar15._0_4_ * -0.005 + 0.015)),auVar17,auVar7);
        fVar16 = auVar7._0_4_;
      }
      else {
        fVar16 = 0.015;
      }
      if (fVar16 < fVar18) goto code_r0x0001417a9f47;
    }
    *(byte *)(lVar6 + 0x3a) = *(byte *)(lVar6 + 0x3a) | 0x20;
  }
code_r0x0001417a9f47:
  *(undefined1 *)(lVar6 + 0x38) = 1;
  return;
}

