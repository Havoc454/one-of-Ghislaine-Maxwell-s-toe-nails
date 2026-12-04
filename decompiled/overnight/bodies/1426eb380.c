/* 1426eb380 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426eb380(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  byte bVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  float fVar28;
  undefined1 auStack_958 [16];
  undefined1 auStack_948 [16];
  undefined1 auStack_938 [16];
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined1 auStack_908 [16];
  longlong lStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_488;
  undefined4 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 *puStack_2d0;
  undefined1 auStack_2c8 [48];
  undefined8 uStack_298;
  undefined4 uStack_90;
  
  bVar7 = bRam000000014929a464;
  lVar2 = *param_1;
  if (lVar2 != 0 && (bRam000000014929a464 & 1) != 0) {
    FUN_144f2b0e0(auStack_958);
    lVar1 = lRam000000014ab56e38;
    if (iRam000000014929a468 != _DAT_14a94378c) {
      iRam000000014929a468 = _DAT_14a94378c;
      uStack_918 = *(undefined8 *)(lRam000000014ab56e38 + 0x70);
      uStack_910 = *(undefined8 *)(lRam000000014ab56e38 + 0x78);
      FUN_144dc3790(&uStack_918,&lStack_8f8);
      auVar6._8_8_ = uStack_8f0;
      auVar6._0_8_ = lStack_8f8;
      auVar6 = vsubps_avx(auVar6,auStack_958);
      fRam000000014929a49c = auVar6._12_4_;
      uRam000000014929a490._0_4_ = auVar6._0_4_;
      uRam000000014929a490._4_4_ = auVar6._4_4_;
      auVar23._0_4_ = (float)uRam000000014929a490 * (float)uRam000000014929a490;
      auVar23._4_4_ = uRam000000014929a490._4_4_ * uRam000000014929a490._4_4_;
      auVar23._8_4_ = 0;
      auVar23._12_4_ = fRam000000014929a49c * fRam000000014929a49c;
      auVar6 = vblendps_avx(auVar23,ZEXT816(0),8);
      auVar24._8_4_ = 0x358637bd;
      auVar24._0_8_ = 0x358637bd358637bd;
      auVar24._12_4_ = 0x358637bd;
      auVar6 = vhaddps_avx(auVar6,auVar6);
      auVar23 = vhaddps_avx(auVar6,auVar6);
      auVar6 = vrsqrtps_avx(auVar23);
      fVar28 = auVar6._0_4_;
      fVar3 = auVar6._4_4_;
      fVar4 = auVar6._8_4_;
      fVar5 = auVar6._12_4_;
      auVar6 = vcmpps_avx(auVar24,auVar23,1);
      uVar11 = vmovmskps_avx(auVar6);
      auVar21._0_4_ =
           ((fVar28 * fVar28 * auVar23._0_4_ * -0.5 - -0.5) * fVar28 + fVar28) *
           (float)uRam000000014929a490;
      auVar21._4_4_ =
           ((fVar3 * fVar3 * auVar23._4_4_ * -0.5 - -0.5) * fVar3 + fVar3) *
           uRam000000014929a490._4_4_;
      auVar21._8_4_ = ((fVar4 * fVar4 * auVar23._8_4_ * -0.5 - -0.5) * fVar4 + fVar4) * 0.0;
      auVar21._12_4_ =
           ((fVar5 * fVar5 * auVar23._12_4_ * -0.5 - -0.5) * fVar5 + fVar5) * fRam000000014929a49c;
      _uRam000000014929a490 = vblendvps_avx(ZEXT816(0x3f80000000000000),auVar21,auVar6);
      if ((~(byte)uVar11 & 7) != 0) {
        _uRam000000014929a490 = *(undefined1 (*) [16])(lVar1 + 0x50);
      }
      auRam000000014929a480._0_4_ =
           (float)uRam000000014929a490 * fRam000000014929a470 + (float)lStack_8f8;
      auRam000000014929a480._4_4_ =
           uRam000000014929a490._4_4_ * fRam000000014929a470 +
           (float)((ulonglong)lStack_8f8 >> 0x20);
      auRam000000014929a480._8_4_ =
           uRam000000014929a490._8_4_ * fRam000000014929a470 + (float)uStack_8f0;
      auRam000000014929a480._12_4_ =
           uRam000000014929a490._12_4_ * fRam000000014929a470 +
           (float)((ulonglong)uStack_8f0 >> 0x20);
    }
    auVar27 = ZEXT1664(auRam000000014929a480);
    auVar25 = ZEXT1664(auStack_958);
    fVar28 = fRam000000014929a470 * fRam000000014929a470;
    uStack_928 = *(undefined8 *)(lVar2 + 0x70);
    uStack_920 = *(undefined8 *)(lVar2 + 0x78);
    FUN_144dc3790(&uStack_928,auStack_908);
    auVar26 = ZEXT1664(auStack_908);
    auVar6 = vsubps_avx(auVar27._0_16_,auStack_908);
    auVar19._0_4_ = auVar6._0_4_ * auVar6._0_4_;
    auVar19._4_4_ = auVar6._4_4_ * auVar6._4_4_;
    auVar19._8_4_ = auVar6._8_4_ * auVar6._8_4_;
    auVar19._12_4_ = auVar6._12_4_ * auVar6._12_4_;
    auVar6 = vhaddps_avx(auVar19,auVar19);
    bVar9 = auVar6._0_4_ <= fVar28;
    if ((bVar7 & 2) != 0) {
      auVar22._0_4_ = (float)uRam000000014929a490 * auVar25._0_4_;
      auVar22._4_4_ = uRam000000014929a490._4_4_ * auVar25._4_4_;
      auVar22._8_4_ = fRam000000014929a498 * auVar25._8_4_;
      auVar22._12_4_ = fRam000000014929a49c * auVar25._12_4_;
      auVar20._0_4_ = (float)uRam000000014929a490 * auStack_908._0_4_;
      auVar20._4_4_ = uRam000000014929a490._4_4_ * auStack_908._4_4_;
      auVar20._8_4_ = fRam000000014929a498 * auStack_908._8_4_;
      auVar20._12_4_ = fRam000000014929a49c * auStack_908._12_4_;
      auVar6 = vblendps_avx(auVar22,ZEXT816(0),8);
      auVar23 = vblendps_avx(auVar20,ZEXT816(0),8);
      auVar6 = vhaddps_avx(auVar6,auVar6);
      auVar23 = vhaddps_avx(auVar23,auVar23);
      auVar6 = vhaddps_avx(auVar6,auVar6);
      auVar23 = vhaddps_avx(auVar23,auVar23);
      bVar9 = auVar6._0_4_ <= auVar23._0_4_ && bVar9;
    }
    puStack_2d0 = auStack_2c8;
    bVar18 = false;
    uStack_2e8 = 0;
    auStack_2e0._0_12_ = ZEXT412(6) << 0x40;
    auStack_2e0._12_4_ = 0;
    uStack_298 = 0x80;
    uStack_90 = 0;
    FUN_1409893b0(&lStack_8f8);
    uVar12 = AddressAt_4A0_144febb80(&lStack_8f8);
    auStack_948 = auVar26._0_16_;
    auStack_938 = auVar25._0_16_;
    FUN_1451ae4b0(uVar12);
    uStack_488 = 4;
    uStack_90 = 2;
    *(byte *)(lStack_8f8 + 0x1f) = *(byte *)(lStack_8f8 + 0x1f) & 0xfc;
    uVar12 = FUN_1452b3730(2);
    *(undefined8 *)(lStack_8f8 + 8) = uVar12;
    if (bVar9) {
      cVar10 = FUN_1400d0610(&lStack_8f8,0);
      bVar18 = cVar10 == '\0';
    }
    uVar17 = _DAT_14abbef40;
    uVar8 = uRam000000014929a438;
    bVar7 = bRam000000014929a3a3;
    puVar16 = (uint *)0x14929a210;
    uVar15 = 0;
    cVar10 = cRam000000014929a4a0;
    do {
      bVar9 = true;
      uVar13 = (uint)cVar10;
      uVar14 = *puVar16;
      if (uVar14 - 1 < 0x1d) {
        bVar9 = (uint)*(ushort *)((ulonglong)uVar14 * 2 + 0x14929a3ae) + puVar16[1] < uVar17;
      }
      lVar1 = *(longlong *)(puVar16 + 2);
      if (lVar1 == 0) {
        *puVar16 = 0;
        FUN_145302dc0(puVar16 + 2,0);
        uVar14 = *puVar16;
        cVar10 = cRam000000014929a4a0;
      }
      if ((uVar14 == 0) ||
         (!(bool)((uVar17 <= uVar8 || lVar1 != 0 && uVar15 == uVar13) |
                 ~bVar9 & bVar7 < *(byte *)((ulonglong)uVar14 + 0x14929a390)))) {
        *puVar16 = 0x13;
        FUN_145302dc0(puVar16 + 2,lVar2);
        puVar16[1] = uVar17;
        *(bool *)(puVar16 + 4) = bVar18;
        if ((bRam000000014929a464 & 8) != 0) {
          uVar17 = uVar17 + (uRam000000014929a3d4 >> 1);
        }
        uRam000000014929a438 = uVar17;
        break;
      }
      uVar15 = uVar15 + 1;
      puVar16 = puVar16 + 6;
    } while (uVar15 != 0x10);
    uStack_298 = 0x80;
    auStack_2e0._12_4_ = 0;
    if ((auStack_2c8 != puStack_2d0) && (puStack_2d0 != (undefined1 *)0x0)) {
      FreeGameMemory();
    }
    auStack_2e0._8_4_ = 6;
    puStack_2d0 = (undefined1 *)0x0;
    FUN_144f67c80();
  }
  return;
}

