/* 1419be360 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_1419be370(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [64];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar7 = *(uint *)(param_1 + 0xc);
    if ((uVar7 & 3) == 2) {
      param_1 = param_1 + 0x20;
      iVar6 = 0x20;
    }
    else if ((uVar7 & 3) == 1) {
      bVar14 = *(int *)(param_1 + 0x1c) != 3;
      iVar6 = (uint)bVar14 * 4 + 0x24;
      param_1 = (ulonglong)((uint)bVar14 * 4) + 0x24 + param_1;
    }
    else {
      param_1 = param_1 + 0x1c;
      iVar6 = 0x1c;
    }
    bVar14 = (uVar7 & 0xc) != 0;
    iVar10 = iVar6 + 4;
    if (!bVar14) {
      iVar10 = iVar6;
    }
    bVar15 = (uVar7 & 0x30) != 0;
    auVar19._4_4_ = uVar7;
    auVar19._0_4_ = uVar7;
    auVar19._8_4_ = uVar7;
    auVar19._12_4_ = uVar7;
    auVar19 = vpand_avx(auVar19,_UNK_146180700);
    iVar6 = iVar10 + 4;
    if (!bVar15) {
      iVar6 = iVar10;
    }
    auVar19 = vpcmpeqd_avx(auVar19,(undefined1  [16])0x0);
    uVar7 = vmovmskps_avx(auVar19);
    bVar16 = (uVar7 & 8) == 0;
    iVar10 = iVar6 + 4;
    if (!bVar16) {
      iVar10 = iVar6;
    }
    bVar17 = (uVar7 & 4) == 0;
    iVar6 = iVar10 + 4;
    if (!bVar17) {
      iVar6 = iVar10;
    }
    bVar18 = (uVar7 & 2) == 0;
    lVar1 = param_1 + (ulonglong)bVar14 * 4 + (ulonglong)bVar15 * 4 + (ulonglong)bVar16 * 4 +
            (ulonglong)bVar17 * 4 + (ulonglong)bVar18 * 4;
    iVar10 = iVar6 + 4;
    if (!bVar18) {
      iVar10 = iVar6;
    }
    uVar12 = (ulonglong)((byte)~(byte)uVar7 & 1);
    iVar11 = *(int *)(lVar1 + uVar12 * 4);
    iVar6 = iVar10 + 4;
    if ((uVar7 & 1) != 0) {
      iVar6 = iVar10;
    }
    if (iVar11 == 0) {
      iVar6 = iVar6 + 4;
      piVar8 = (int *)(lVar1 + 4 + uVar12 * 4);
    }
    else {
      lVar1 = lVar1 + uVar12 * 4;
      iVar6 = iVar6 + 8;
      uVar7 = 0;
      piVar8 = (int *)(lVar1 + 8);
      do {
        bVar14 = (3 << (uVar7 & 0x1f) & *(uint *)(lVar1 + 4)) >> (uVar7 & 0x1f) != 0;
        uVar7 = uVar7 + 2;
        iVar11 = iVar11 + -1;
        iVar6 = iVar6 + 4 + (uint)bVar14 * 4;
        piVar8 = (int *)((ulonglong)((uint)bVar14 * 4) + 4 + (longlong)piVar8);
      } while (iVar11 != 0);
    }
    iVar10 = *piVar8;
    if (iVar10 == 0) {
      iVar6 = iVar6 + 4;
      piVar9 = piVar8 + 1;
    }
    else {
      iVar6 = iVar6 + 8;
      piVar9 = piVar8 + 2;
      uVar7 = 0;
      do {
        uVar13 = (uint)(3 << (uVar7 & 0x1f) & piVar8[1]) >> (uVar7 & 0x1f);
        if (uVar13 == 2) {
          iVar6 = iVar6 + 8;
          piVar9 = piVar9 + 2;
        }
        else if (uVar13 == 1) {
          iVar6 = iVar6 + 0x10;
          piVar9 = piVar9 + 4;
        }
        else {
          iVar6 = iVar6 + 4;
          piVar9 = piVar9 + 1;
        }
        uVar7 = uVar7 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar10 = *piVar9;
    if (iVar10 == 0) {
      iVar6 = iVar6 + 4;
      piVar8 = piVar9 + 1;
    }
    else {
      iVar6 = iVar6 + 8;
      piVar8 = piVar9 + 2;
      uVar7 = 0;
      do {
        uVar13 = (uint)(3 << (uVar7 & 0x1f) & piVar9[1]) >> (uVar7 & 0x1f);
        if (uVar13 == 2) {
          iVar6 = iVar6 + 8;
          piVar8 = piVar8 + 2;
        }
        else if (uVar13 == 1) {
          iVar6 = iVar6 + 0x14;
          piVar8 = piVar8 + 5;
        }
        else {
          iVar6 = iVar6 + 4;
          piVar8 = piVar8 + 1;
        }
        uVar7 = uVar7 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar10 = *piVar8;
    if (iVar10 == 0) {
      iVar6 = iVar6 + 4;
      piVar9 = piVar8 + 1;
    }
    else {
      iVar6 = iVar6 + 8;
      piVar9 = piVar8 + 2;
      uVar7 = 0;
      do {
        uVar13 = (uint)(3 << (uVar7 & 0x1f) & piVar8[1]) >> (uVar7 & 0x1f);
        if (uVar13 == 1) {
          iVar6 = iVar6 + 0x14;
          piVar9 = piVar9 + 5;
        }
        else if (uVar13 == 2) {
          iVar6 = iVar6 + 8;
          piVar9 = piVar9 + 2;
        }
        else {
          iVar6 = iVar6 + 4;
          piVar9 = piVar9 + 1;
        }
        uVar7 = uVar7 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar10 = *piVar9;
    if (iVar10 == 0) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar11 = piVar9[1];
      auVar23._4_4_ = iVar11;
      auVar23._0_4_ = iVar11;
      auVar23._8_4_ = iVar11;
      auVar23._12_4_ = iVar11;
      auVar23._16_4_ = iVar11;
      auVar23._20_4_ = iVar11;
      auVar23._24_4_ = iVar11;
      auVar23._28_4_ = iVar11;
      auVar3 = vpmovsxbd_avx2(ZEXT816(0x706050403020100));
      auVar24._8_4_ = 3;
      auVar24._0_8_ = 0x300000003;
      auVar24._12_4_ = 3;
      auVar24._16_4_ = 3;
      auVar24._20_4_ = 3;
      auVar24._24_4_ = 3;
      auVar24._28_4_ = 3;
      auVar25._8_4_ = 4;
      auVar25._0_8_ = 0x400000004;
      auVar25._12_4_ = 4;
      auVar25._16_4_ = 4;
      auVar25._20_4_ = 4;
      auVar25._24_4_ = 4;
      auVar25._28_4_ = 4;
      auVar26._8_4_ = 8;
      auVar26._0_8_ = 0x800000008;
      auVar26._12_4_ = 8;
      auVar26._16_4_ = 8;
      auVar26._20_4_ = 8;
      auVar26._24_4_ = 8;
      auVar26._28_4_ = 8;
      iVar11 = iVar10 + -1;
      auVar22 = ZEXT464(iVar6 + 8);
      uVar7 = iVar10 + 7U & 0xfffffff8;
      do {
        auVar5 = auVar3;
        auVar21 = auVar22._0_32_;
        auVar4._4_4_ = auVar5._4_4_ * 2;
        auVar4._0_4_ = auVar5._0_4_ * 2;
        auVar4._8_4_ = auVar5._8_4_ * 2;
        auVar4._12_4_ = auVar5._12_4_ * 2;
        auVar4._16_4_ = auVar5._16_4_ * 2;
        auVar4._20_4_ = auVar5._20_4_ * 2;
        auVar4._24_4_ = auVar5._24_4_ * 2;
        auVar4._28_4_ = auVar5._28_4_ * 2;
        uVar7 = uVar7 - 8;
        auVar3 = vpsllvd_avx2(auVar24,auVar4);
        auVar3 = vpand_avx2(auVar3,auVar23);
        auVar4 = vpsrlvd_avx2(auVar3,auVar4);
        auVar3._0_4_ = auVar5._0_4_ + 8;
        auVar3._4_4_ = auVar5._4_4_ + 8;
        auVar3._8_4_ = auVar5._8_4_ + 8;
        auVar3._12_4_ = auVar5._12_4_ + 8;
        auVar3._16_4_ = auVar5._16_4_ + 8;
        auVar3._20_4_ = auVar5._20_4_ + 8;
        auVar3._24_4_ = auVar5._24_4_ + 8;
        auVar3._28_4_ = auVar5._28_4_ + 8;
        auVar4 = vpcmpeqd_avx2(auVar4,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar4 = vblendvps_avx(auVar26,auVar25,auVar4);
        auVar2._0_4_ = auVar4._0_4_ + auVar22._0_4_;
        auVar2._4_4_ = auVar4._4_4_ + auVar22._4_4_;
        auVar2._8_4_ = auVar4._8_4_ + auVar22._8_4_;
        auVar2._12_4_ = auVar4._12_4_ + auVar22._12_4_;
        auVar2._16_4_ = auVar4._16_4_ + auVar22._16_4_;
        auVar2._20_4_ = auVar4._20_4_ + auVar22._20_4_;
        auVar2._24_4_ = auVar4._24_4_ + auVar22._24_4_;
        auVar2._28_4_ = auVar4._28_4_ + auVar22._28_4_;
        auVar22 = ZEXT3264(auVar2);
      } while (uVar7 != 0);
      auVar20._4_4_ = iVar11;
      auVar20._0_4_ = iVar11;
      auVar20._8_4_ = iVar11;
      auVar20._12_4_ = iVar11;
      auVar20._16_4_ = iVar11;
      auVar20._20_4_ = iVar11;
      auVar20._24_4_ = iVar11;
      auVar20._28_4_ = iVar11;
      auVar3 = vpminud_avx2(auVar5,auVar20);
      auVar3 = vpcmpeqd_avx2(auVar5,auVar3);
      auVar3 = vblendvps_avx(auVar21,auVar2,auVar3);
      auVar19 = vphaddd_avx(auVar3._16_16_,auVar3._0_16_);
      auVar19 = vphaddd_avx(auVar19,auVar19);
      auVar19 = vphaddd_avx(auVar19,auVar19);
      iVar6 = auVar19._0_4_;
    }
  }
  else {
    iVar6 = 0x1c;
  }
  return iVar6;
}

