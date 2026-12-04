/* 143463be0 | Ghidra decompilation */

void FUN_143463be0(longlong param_1,int param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  byte bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  uint uVar27;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined1 auVar28 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  float fStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5d0;
  float fStack_5c8;
  undefined4 uStack_5c4;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined *apuStack_588 [2];
  undefined4 uStack_578;
  undefined1 auStack_568 [112];
  undefined1 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e0;
  undefined4 uStack_4d0;
  undefined4 uStack_4c8;
  undefined1 auStack_4b8 [144];
  undefined *apuStack_428 [2];
  undefined4 uStack_418;
  undefined1 auStack_408 [112];
  undefined1 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_380;
  undefined4 uStack_370;
  undefined4 uStack_368;
  undefined *puStack_30;
  
  if (1 < param_2 - 3U) {
    return;
  }
  if ((*(byte *)(param_1 + 0x3c0) & 2) == 0) {
    return;
  }
  *(byte *)(param_1 + 0x3c0) = *(byte *)(param_1 + 0x3c0) & 0xfd;
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    puStack_30 = &UNK_143463dd9;
    lVar6 = FUN_144d9f7c0(*(undefined4 *)(*(longlong *)(param_1 + 0x3b0) + 0x9c));
    puStack_30 = &UNK_143463de5;
    FUN_140bd3520(lVar6 + 0x1fd0);
  }
  lVar6 = *(longlong *)(param_1 + 0x3b0);
  if (lVar6 == 0) {
    return;
  }
  lVar7 = FUN_144d9f7c0(*(undefined4 *)(lVar6 + 0x9c));
  if (lVar7 == 0) {
    return;
  }
  FUN_144fa06a0(param_1 + 0x2e0,&fStack_5c8);
  bVar9 = *(byte *)(param_1 + 0x2c4);
  if ((bVar9 & 2) == 0) {
    uStack_5d0 = *(undefined8 *)(param_1 + 0x3a8);
    fStack_5d8 = (float)*(undefined8 *)(param_1 + 0x3a0);
    uStack_5d4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x3a0) >> 0x20);
  }
  else {
    uStack_598 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x70);
    uStack_590 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x78);
    FUN_144dc3790(&uStack_598,&fStack_5d8);
  }
  uVar3 = uStack_5d4;
  auVar13._4_4_ = uStack_5d4;
  auVar13._0_4_ = fStack_5d8;
  auVar13._8_8_ = uStack_5d0;
  auVar24 = ZEXT1664(auVar13);
  auVar2._4_4_ = uStack_5c4;
  auVar2._0_4_ = fStack_5c8;
  auVar2._8_8_ = uStack_5c0;
  auVar23 = ZEXT1664(auVar2);
  auVar32 = vsubps_avx(auVar2,auVar13);
  auVar32 = vmovshdup_avx(auVar32);
  auVar22._0_8_ = atan2f(fStack_5d8 - fStack_5c8,auVar32._0_8_);
  auVar22._8_56_ = extraout_var;
  auVar22 = ZEXT1664(auVar22._0_16_);
  puVar8 = (undefined8 *)AddressAt_1260_144ecfea0(lVar7);
  uStack_5a8 = *puVar8;
  uStack_5a0 = puVar8[1];
  fVar11 = (float)FUN_144edcc50(&uStack_5a8,*(undefined4 *)(puVar8 + 2),1);
  auVar25._8_4_ = 0xc0490fdb;
  auVar25._0_8_ = 0xc0490fdbc0490fdb;
  auVar25._12_4_ = 0xc0490fdb;
  auVar26 = ZEXT1664(auVar25);
  auVar34 = ZEXT464(0x40490fdb);
  fVar12 = auVar22._0_4_ - fVar11;
  auVar32._12_4_ = 0;
  auVar32._0_12_ = ZEXT812(0);
  auVar35 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar32 = vcmpss_avx(auVar32 << 0x20,ZEXT416((uint)fVar12),2);
  auVar32 = vblendvps_avx(auVar25,auVar34._0_16_,auVar32);
  auVar28 = ZEXT1664(auVar32);
  fVar12 = (float)Import_fmodf_145f40820(auVar32._0_4_ + fVar12,0x40c90fdb);
  auVar13 = ZEXT416((uint)(fVar12 - auVar28._0_4_));
  auVar32 = vcmpss_avx(auVar13,ZEXT416(0xc0490fdb),2);
  uVar30 = 0x80000000;
  uVar27 = 0x80000000;
  uVar29 = 0x80000000;
  uVar31 = 0x80000000;
  auVar32 = vblendvps_avx(auVar13,auVar34._0_16_,auVar32);
  auVar28 = ZEXT1664(auVar32);
  auVar14._0_8_ = auVar32._0_8_ ^ 0x8000000080000000;
  auVar14._8_4_ = auVar32._8_4_ ^ 0x80000000;
  auVar14._12_4_ = auVar32._12_4_ ^ 0x80000000;
  auVar32 = vmaxss_avx(auVar14,auVar32);
  auVar33 = ZEXT1664(auVar32);
  if ((bVar9 & 1) == 0) {
code_r0x00014346400b:
    bVar10 = false;
  }
  else {
    fVar12 = auVar22._0_4_ - *(float *)(param_1 + 0x3bc);
    auVar32 = vcmpss_avx(auVar35._0_16_,ZEXT416((uint)fVar12),2);
    auVar32 = vblendvps_avx(auVar26._0_16_,auVar34._0_16_,auVar32);
    auVar26 = ZEXT1664(auVar32);
    fVar12 = (float)Import_fmodf_145f40820(auVar32._0_4_ + fVar12,0x40c90fdb);
    auVar13 = ZEXT416((uint)(fVar12 - auVar26._0_4_));
    auVar32 = vcmpss_avx(auVar13,ZEXT416(0xc0490fdb),2);
    auVar32 = vblendvps_avx(auVar13,auVar34._0_16_,auVar32);
    auVar15._0_4_ = uVar27 ^ auVar32._0_4_;
    auVar15._4_4_ = uVar29 ^ auVar32._4_4_;
    auVar15._8_4_ = uVar30 ^ auVar32._8_4_;
    auVar15._12_4_ = uVar31 ^ auVar32._12_4_;
    auVar32 = vmaxss_avx(auVar15,auVar32);
    if (auVar32._0_4_ <= 0.7853982) goto code_r0x00014346400b;
    bVar9 = bVar9 | 2;
    bVar10 = true;
    *(byte *)(param_1 + 0x2c4) = bVar9;
  }
  auVar26 = ZEXT464((uint)*(float *)(param_1 + 0x1c4));
  if (auVar33._0_4_ <= *(float *)(param_1 + 0x1c4)) {
    if ((!bVar10 && (~bVar9 & 1) == 0) || (*(float *)(param_1 + 0x1c0) <= auVar33._0_4_))
    goto code_r0x00014346410b;
    auVar18._8_4_ = 0xbf800000;
    auVar18._0_8_ = 0xbf800000bf800000;
    auVar18._12_4_ = 0xbf800000;
    *(float *)(param_1 + 0x3bc) = auVar22._0_4_;
    auVar32 = vcmpss_avx(auVar28._0_16_,ZEXT816(0),1);
    auVar32 = vblendvps_avx(auVar18,SUB6416(ZEXT464(0x3f800000),0),auVar32);
    auVar13 = vcmpss_avx(ZEXT816(0),auVar28._0_16_,1);
    auVar32 = vblendvps_avx(SUB6416(ZEXT464(0x3f800000),0),auVar32,auVar13);
    auVar17._4_12_ = auVar32._4_12_;
    auVar17._0_4_ = *(float *)(param_1 + 0x1c0) * auVar32._0_4_ + auVar22._0_4_;
code_r0x0001434641ad:
    fVar12 = auVar17._0_4_;
    auVar32 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar12 + 3.1415927)),2);
    auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + 6.2831855)),auVar17,auVar32);
    auVar13 = vcmpss_avx(auVar17,SUB6416(ZEXT464(0x40490fdb),0),2);
    auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + -6.2831855)),auVar32,auVar13);
    auVar22 = ZEXT1664(auVar32);
code_r0x0001434641df:
    bVar10 = true;
  }
  else {
    lVar6 = FUN_144da10f0(*(undefined4 *)(lVar6 + 0x9c));
    lVar6 = FUN_144f3ea40(*(undefined8 *)(lVar6 + 0x660),0xc9);
    if (!(bool)(~bVar10 & lVar6 != 0)) {
      fVar12 = auVar22._0_4_;
      *(float *)(param_1 + 0x3bc) = fVar12;
      auVar32 = auVar28._0_16_;
      if ((bVar9 & 2) == 0) {
        fVar1 = *(float *)(param_1 + 0x1c0);
        auVar13 = vminss_avx(auVar33._0_16_,auVar26._0_16_);
        if (auVar13._0_4_ <= fVar1) {
          auVar21._8_4_ = 0xbf800000;
          auVar21._0_8_ = 0xbf800000bf800000;
          auVar21._12_4_ = 0xbf800000;
          auVar13 = vcmpss_avx(auVar32,ZEXT816(0),0);
          auVar32 = vcmpss_avx(auVar32,ZEXT816(0),1);
          auVar32 = vblendvps_avx(ZEXT416(~auVar13._0_4_ & 0x3f800000),auVar21,auVar32);
          auVar17._4_12_ = auVar32._4_12_;
          auVar17._0_4_ = -(fVar1 * auVar32._0_4_) + fVar12;
          goto code_r0x0001434641ad;
        }
        auVar23._0_8_ =
             FUN_1443bfb20(auVar24._0_8_,uVar3,auVar23._0_8_,uStack_5c4,fVar11,fVar1,auVar13._0_4_);
        auVar23._8_56_ = extraout_var_00;
        bVar9 = *(byte *)(param_1 + 0x2c4);
        auVar22 = ZEXT1664(auVar23._0_16_);
      }
      else {
        auVar16._8_4_ = 0x80000000;
        auVar16._0_8_ = 0x8000000080000000;
        auVar16._12_4_ = 0x80000000;
        auVar19._8_4_ = 0xbf490fdb;
        auVar19._0_8_ = 0xbf490fdbbf490fdb;
        auVar19._12_4_ = 0xbf490fdb;
        auVar2 = ZEXT416(0);
        auVar13 = vcmpss_avx(auVar32,auVar2,0);
        auVar13 = vblendvps_avx(auVar19,auVar16,auVar13);
        auVar20._8_4_ = 0x3f490fdb;
        auVar20._0_8_ = 0x3f490fdb3f490fdb;
        auVar20._12_4_ = 0x3f490fdb;
        auVar32 = vcmpss_avx(auVar32,auVar2,1);
        auVar32 = vblendvps_avx(auVar13,auVar20,auVar32);
        fVar12 = auVar32._0_4_ + fVar12;
        auVar32 = vcmpss_avx(auVar2,ZEXT416((uint)(fVar12 + 3.1415927)),2);
        auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + 6.2831855)),ZEXT416((uint)fVar12),auVar32);
        auVar13 = vcmpss_avx(ZEXT416((uint)fVar12),SUB6416(ZEXT464(0x40490fdb),0),2);
        auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + -6.2831855)),auVar32,auVar13);
        auVar22 = ZEXT1664(auVar32);
      }
      goto code_r0x0001434641df;
    }
code_r0x00014346410b:
    bVar10 = false;
  }
  if ((bVar9 & 1) == 0) {
    *(int *)(param_1 + 0x2c0) = auVar22._0_4_;
    bVar9 = bVar9 | 1;
  }
  else {
    if ((bVar9 & 2) != 0) goto code_r0x000143464283;
    uStack_5b8 = *puVar8;
    uStack_5b0 = puVar8[1];
    fVar12 = *(float *)(param_1 + 0x2c0);
    fVar11 = (float)FUN_144edcc50(&uStack_5b8,*(undefined4 *)(puVar8 + 2),1);
    fVar12 = fVar12 - fVar11;
    auVar32 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar12 + 3.1415927)),2);
    auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + 6.2831855)),ZEXT416((uint)fVar12),auVar32);
    auVar13 = vcmpss_avx(ZEXT416((uint)fVar12),SUB6416(ZEXT464(0x40490fdb),0),2);
    auVar32 = vblendvps_avx(ZEXT416((uint)(fVar12 + -6.2831855)),auVar32,auVar13);
    bVar9 = bVar9 | (ABS(auVar32._0_4_) < *(float *)(param_1 + 0x1c0)) * '\x02';
  }
  *(byte *)(param_1 + 0x2c4) = bVar9;
code_r0x000143464283:
  if ((bVar10) &&
     (lVar6 = FUN_144dd79f0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c)), lVar6 != 0)) {
    cVar4 = FUN_1451565c0(*(undefined4 *)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x420));
    if ((cVar4 != '\0') && (iVar5 = FUN_141059680(lVar6,param_1 + 0x3c8), iVar5 == 2)) {
      FUN_1451565d0(apuStack_588);
      apuStack_428[0] = &UNK_1466e16e8;
      FUN_14087ac50(auStack_408);
      apuStack_428[0] = &UNK_1466e16e8;
      uStack_418 = 0x471c4000;
      FUN_1411f2c10(auStack_408);
      uStack_398 = 0;
      uStack_380 = uRam000000014a955128;
      uStack_390 = 0;
      uStack_368 = 0xbf800000;
      uStack_370 = 0;
      FUN_14087ac80(apuStack_428,0);
      FUN_1411f2b40(apuStack_428,auVar22._0_8_);
      FUN_14087ac80(apuStack_428,0);
      FUN_1405c5f30(lVar6,apuStack_428,apuStack_588);
      return;
    }
    apuStack_588[0] = &UNK_1466e16e8;
    FUN_14087ac50(auStack_568);
    apuStack_588[0] = &UNK_1466e16e8;
    uStack_578 = 0x471c4000;
    FUN_1411f2c10(auStack_568);
    uStack_4f8 = 0;
    uStack_4e0 = uRam000000014a955128;
    uStack_4f0 = 0;
    uStack_4c8 = 0xbf800000;
    uStack_4d0 = 0;
    FUN_14087ac80(apuStack_588,0);
    FUN_1411f2b40(apuStack_588,auVar22._0_8_);
    FUN_14087ac80(apuStack_588,0);
    FUN_1414e6900(apuStack_428,apuStack_588,0);
    FUN_140f20540(lVar6,auStack_4b8,apuStack_428);
    FUN_140f20b70(param_1 + 0x3c8,auStack_4b8);
    FUN_140a2aba0(apuStack_428);
  }
  return;
}

