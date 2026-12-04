/* 1403b78f0 | Ghidra decompilation */

void FUN_1403b78f0(longlong param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  
  if (*param_2 != -0x4d702fab) {
    return;
  }
  lVar6 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
  if (lVar6 == 0) {
    return;
  }
  lVar6 = FUN_144dd7540(*(undefined4 *)(lVar6 + 0x9c));
  if (lVar6 == 0) {
    return;
  }
  lVar6 = FUN_1453fb7b0(lVar6);
  if (lVar6 == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(lVar6 + 0x9c);
  cVar5 = FUN_144f51a90(uVar7);
  if (cVar5 == '\0') {
    return;
  }
  cVar5 = FUN_144e67180(uVar7);
  if (cVar5 == '\0') {
    return;
  }
  lVar4 = *(longlong *)(param_2 + 2);
  fVar1 = (float)param_2[6];
  fVar2 = *(float *)(lVar4 + 0x48);
  fVar3 = *(float *)(lVar4 + 0x4c);
  auVar10 = ZEXT416((uint)fVar2);
  auVar8 = ZEXT416((uint)fVar1);
  if (((float)param_2[7] < 0.0) || (fVar3 < fVar2)) {
    fVar13 = fVar3;
    fVar12 = fVar1;
    if ((fVar3 < fVar2) && (fVar13 = fVar3 + 1.0, fVar1 < fVar3)) {
      fVar12 = fVar1 + 1.0;
    }
    if ((fVar2 <= fVar12) && (fVar12 <= fVar13)) {
      fVar13 = fVar13 - fVar2;
      if ((fVar13 != 0.0) || (NAN(fVar13))) {
        uVar9 = (ulonglong)(uint)((fVar12 - fVar2) / fVar13);
        goto code_r0x0001403c5402;
      }
    }
    auVar11 = vcmpss_avx(auVar10,ZEXT416((uint)fVar3),6);
    auVar11 = vblendvps_avx(ZEXT416((uint)(fVar2 + 1.0)),auVar10,auVar11);
    auVar14 = auVar8;
    if (fVar2 <= fVar3) {
      auVar14 = ZEXT416((uint)(fVar1 + 1.0));
    }
    auVar10 = vcmpss_avx(auVar8,auVar10,5);
    auVar8 = vblendvps_avx(auVar14,auVar8,auVar10);
    auVar8 = vcmpss_avx(auVar8,ZEXT416((uint)((auVar11._0_4_ + fVar3) * 0.5)),1);
    uVar9 = (ulonglong)(auVar8._0_4_ & 0x3f800000);
  }
  else if (fVar1 < fVar2) {
    uVar9 = 0;
  }
  else {
    auVar10 = vcmpss_avx(ZEXT416((uint)fVar3),auVar8,1);
    auVar11._0_4_ = (fVar1 - fVar2) / (fVar3 - fVar2);
    auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar8 = vcmpss_avx(ZEXT416((uint)(fVar3 - fVar2)),ZEXT816(0),0);
    auVar8 = vblendvps_avx(auVar11,SUB6416(ZEXT464(0x3f800000),0),auVar8);
    auVar8 = vblendvps_avx(auVar8,SUB6416(ZEXT464(0x3f800000),0),auVar10);
    uVar9 = auVar8._0_8_;
  }
code_r0x0001403c5402:
  uVar7 = FUN_1403c54e0(lVar4,uVar9);
  lVar6 = FUN_144ec2d10(*(undefined4 *)(lVar6 + 0x9c));
  *(undefined4 *)(lVar6 + 0xec) = uVar7;
  *(undefined2 *)(lVar6 + 0xf0) = 1;
  return;
}

