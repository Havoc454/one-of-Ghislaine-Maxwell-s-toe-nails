/* 1403b6690 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1403c5660(longlong param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  undefined1 extraout_var [56];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  float fVar18;
  undefined1 auVar19 [64];
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  ulonglong uStack_78;
  ulonglong auStack_70 [11];
  
  uVar5 = *(undefined8 *)(param_2 + 2);
  cVar6 = FUN_1403c5dc0(uVar5);
  if (cVar6 == '\0') {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if (((((uVar2 ^ uVar3) < 0x20000) &&
         ((uVar3 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
        (lVar8 = *_DAT_1499a9fe0, lVar8 != 0)) &&
       (uVar7 = (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_1499a9fe0[1]),
       cVar6 = (**(code **)(*(longlong *)(lVar8 + uVar7) + 0x238))(lVar8 + uVar7,uVar5),
       cVar6 == '\0')) {
      return;
    }
  }
  auVar19._0_8_ = FUN_144debd00(uVar5);
  auVar19._8_56_ = extraout_var;
  if ((float)auVar19._0_8_ <= 1e-06) {
    auVar19 = ZEXT464(0xbf800000);
    auVar16 = ZEXT1664(auVar19._0_16_);
code_r0x0001403c57e6:
    cVar6 = FUN_1403c5ea0(uVar5,auStack_70,&uStack_78);
    if (cVar6 != '\0') {
      cVar6 = FUN_1403c5c80(uVar5);
      if (cVar6 == '\0') {
        auStack_70[0] = ~auStack_70[0] & *(ulonglong *)(param_1 + 8);
      }
      else {
        auStack_70[0] = auStack_70[0] | *(ulonglong *)(param_1 + 8);
      }
      *(ulonglong *)(param_1 + 8) = auStack_70[0];
      cVar6 = FUN_1403c5c30(uVar5);
      if (cVar6 == '\0') {
        uStack_78 = ~uStack_78 & *(ulonglong *)(param_1 + 8);
      }
      else {
        uStack_78 = uStack_78 | *(ulonglong *)(param_1 + 8);
      }
      *(ulonglong *)(param_1 + 8) = uStack_78;
    }
  }
  else {
    auVar16 = ZEXT1664(auVar19._0_16_);
    fVar10 = *(float *)(*(longlong *)(param_2 + 2) + 0x48);
    fVar20 = *(float *)(*(longlong *)(param_2 + 2) + 0x4c);
    fVar15 = fVar20 - fVar10;
    auVar11 = ZEXT416((uint)fVar10);
    auVar12 = vcmpss_avx(auVar11,ZEXT416((uint)fVar20),6);
    auVar21 = vblendvps_avx(ZEXT416((uint)fVar15),ZEXT416((uint)(fVar15 + 1.0)),auVar12);
    fVar1 = (float)param_2[6];
    auVar13 = ZEXT416((uint)fVar1);
    auVar14 = ZEXT416((uint)fVar1);
    if ((fVar20 < fVar10) || (fVar18 = 0.0, (float)param_2[7] < 0.0)) {
      fVar18 = fVar20;
      fVar15 = fVar1;
      if ((fVar20 < fVar10) && (fVar18 = fVar20 + 1.0, fVar1 < fVar20)) {
        fVar15 = fVar1 + 1.0;
      }
      if ((fVar10 <= fVar15) && (fVar15 <= fVar18)) {
        fVar18 = fVar18 - fVar10;
        if ((fVar18 != 0.0) || (NAN(fVar18))) {
          fVar18 = (fVar15 - fVar10) / fVar18;
          goto code_r0x0001403c57a2;
        }
      }
      auVar12 = vblendvps_avx(ZEXT416((uint)(fVar10 + 1.0)),auVar11,auVar12);
      if (fVar10 <= fVar20) {
        auVar13 = vcmpss_avx(auVar14,auVar11,5);
        auVar13 = vblendvps_avx(ZEXT416((uint)(fVar1 + 1.0)),auVar14,auVar13);
      }
      auVar13 = vcmpss_avx(auVar13,ZEXT416((uint)((auVar12._0_4_ + fVar20) * 0.5)),1);
      fVar18 = (float)(auVar13._0_4_ & 0x3f800000);
    }
    else if (fVar10 <= fVar1) {
      auVar13 = vcmpss_avx(ZEXT416((uint)fVar20),auVar14,1);
      auVar12._0_4_ = (fVar1 - fVar10) / fVar15;
      auVar12._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar13 = vblendvps_avx(auVar12,SUB6416(ZEXT464(0x3f800000),0),auVar13);
      auVar12 = vcmpss_avx(ZEXT416((uint)fVar15),ZEXT816(0),0);
      auVar13 = vblendvps_avx(auVar13,SUB6416(ZEXT464(0x3f800000),0),auVar12);
      fVar18 = auVar13._0_4_;
    }
code_r0x0001403c57a2:
    fVar18 = 1.0 - fVar18;
    auVar13 = vminss_avx(auVar19._0_16_,ZEXT416((uint)fVar18));
    auVar19 = ZEXT464((uint)(auVar21._0_4_ * ABS((float)param_2[7]) * auVar13._0_4_));
    cVar6 = FUN_1403c5c30(uVar5);
    fVar10 = auVar16._0_4_;
    if (cVar6 == '\0') {
      cVar6 = FUN_1403c5c80(uVar5);
      fVar10 = auVar16._0_4_;
      auVar16 = ZEXT464(0xbf800000);
      if (cVar6 == '\0') {
        auVar19 = ZEXT1664(auVar16._0_16_);
      }
    }
    else {
      auVar16 = ZEXT1664(auVar19._0_16_);
      auVar19 = ZEXT464(0xbf800000);
    }
    if (fVar10 < fVar18) goto code_r0x0001403c57e6;
  }
  iVar4 = *param_2;
  if ((((iVar4 != -0x7b6c9a27) && (iVar4 != -0x537e66d2)) && (iVar4 != 0x1214bd43)) &&
     (iVar4 != -0x39812c66)) {
    return;
  }
  fVar10 = (float)FUN_144debda0(uVar5);
  if (1e-06 < fVar10) {
    fVar20 = *(float *)(*(longlong *)(param_2 + 2) + 0x48);
    fVar1 = *(float *)(*(longlong *)(param_2 + 2) + 0x4c);
    fVar18 = fVar1 - fVar20;
    auVar11 = ZEXT416((uint)fVar20);
    auVar12 = vcmpss_avx(auVar11,ZEXT416((uint)fVar1),6);
    auVar21 = vblendvps_avx(ZEXT416((uint)fVar18),ZEXT416((uint)(fVar18 + 1.0)),auVar12);
    fVar15 = (float)param_2[6];
    auVar13 = ZEXT416((uint)fVar15);
    auVar14 = ZEXT416((uint)fVar15);
    if ((fVar1 < fVar20) || (fVar22 = 0.0, (float)param_2[7] < 0.0)) {
      fVar22 = fVar1;
      fVar18 = fVar15;
      if ((fVar1 < fVar20) && (fVar22 = fVar1 + 1.0, fVar15 < fVar1)) {
        fVar18 = fVar15 + 1.0;
      }
      if ((fVar20 <= fVar18) && (fVar18 <= fVar22)) {
        fVar22 = fVar22 - fVar20;
        if ((fVar22 != 0.0) || (NAN(fVar22))) {
          fVar22 = (fVar18 - fVar20) / fVar22;
          goto code_r0x0001403c5a0d;
        }
      }
      auVar12 = vblendvps_avx(ZEXT416((uint)(fVar20 + 1.0)),auVar11,auVar12);
      if (fVar20 <= fVar1) {
        auVar13 = vcmpss_avx(auVar14,auVar11,5);
        auVar13 = vblendvps_avx(ZEXT416((uint)(fVar15 + 1.0)),auVar14,auVar13);
      }
      auVar13 = vcmpss_avx(auVar13,ZEXT416((uint)((auVar12._0_4_ + fVar1) * 0.5)),1);
      fVar22 = (float)(auVar13._0_4_ & 0x3f800000);
    }
    else if (fVar20 <= fVar15) {
      auVar13 = vcmpss_avx(ZEXT416((uint)fVar1),auVar14,1);
      auVar11._0_4_ = (fVar15 - fVar20) / fVar18;
      auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar13 = vblendvps_avx(auVar11,SUB6416(ZEXT464(0x3f800000),0),auVar13);
      auVar12 = vcmpss_avx(ZEXT416((uint)fVar18),ZEXT816(0),0);
      auVar13 = vblendvps_avx(auVar13,SUB6416(ZEXT464(0x3f800000),0),auVar12);
      fVar22 = auVar13._0_4_;
    }
code_r0x0001403c5a0d:
    auVar13 = vmaxss_avx(ZEXT416((uint)(fVar10 - fVar22)),ZEXT816(0));
    auVar17 = ZEXT464((uint)(auVar21._0_4_ * ABS((float)param_2[7]) * auVar13._0_4_));
    cVar6 = FUN_1403c5c30(uVar5);
    if (cVar6 == '\0') {
      cVar6 = FUN_1403c5c80(uVar5);
      auVar21 = auVar17._0_16_;
      if (cVar6 == '\0') {
        auVar21 = auVar16._0_16_;
      }
      auVar16 = ZEXT1664(auVar21);
    }
    else {
      auVar19 = ZEXT1664(auVar17._0_16_);
    }
  }
  if ((auVar16._0_4_ < 0.0) && (auVar19._0_4_ < 0.0)) {
    return;
  }
  lVar8 = FUN_1403c5cd0(param_1);
  if (lVar8 == 0) {
    return;
  }
  fVar10 = 0.0;
  if (0.0 <= auVar19._0_4_) {
    iVar4 = *param_2;
    if (iVar4 == -0x7b6c9a27) {
      fVar10 = 0.0;
      cVar6 = FUN_1403c5e60(uVar5);
      if (cVar6 != '\0') {
        *(int *)(lVar8 + 0x8c) = auVar19._0_4_;
      }
      cVar6 = FUN_1403c5d20(uVar5);
      if (cVar6 == '\0') goto code_r0x0001403c58b6;
      lVar9 = 0x94;
    }
    else if (iVar4 == -0x537e66d2) {
      lVar9 = 0x7c;
    }
    else {
      lVar9 = 0x74;
      if (iVar4 != -0x39812c66) {
        if (iVar4 != 0x1214bd43) goto code_r0x0001403c58b6;
        lVar9 = 0x84;
      }
    }
    *(int *)(lVar8 + lVar9) = auVar19._0_4_;
  }
code_r0x0001403c58b6:
  fVar20 = auVar16._0_4_;
  if (fVar10 <= fVar20) {
    iVar4 = *param_2;
    if (iVar4 == -0x7b6c9a27) {
      cVar6 = FUN_1403c5e60(uVar5);
      if (cVar6 != '\0') {
        *(int *)(lVar8 + 0x90) = auVar16._0_4_;
      }
      cVar6 = FUN_1403c5d20(uVar5);
      if (cVar6 != '\0') {
        *(int *)(lVar8 + 0x94) = auVar19._0_4_;
      }
    }
    else if (iVar4 == -0x537e66d2) {
      *(float *)(lVar8 + 0x80) = fVar20;
    }
    else if (iVar4 == 0x1214bd43) {
      *(float *)(lVar8 + 0x88) = fVar20;
    }
    else if (iVar4 == -0x39812c66) {
      *(float *)(lVar8 + 0x78) = fVar20;
    }
  }
  return;
}

