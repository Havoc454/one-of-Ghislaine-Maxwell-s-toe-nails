/* 1440bf7b0 | Ghidra decompilation */

void FUN_1440bf7b0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar26;
  float fVar27;
  undefined1 auVar22 [16];
  float fVar28;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  uint uStack_114;
  undefined4 *puStack_110;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  
  if (uRam00000001499a91f0 <= *param_1) {
    return;
  }
  lVar10 = (ulonglong)*param_1 * 0x210;
  lVar19 = (longlong)*(int *)(lVar10 + 0x1499a8370);
  if (lVar19 < 1) {
    return;
  }
  fVar29 = 1.5;
  lVar18 = lVar10 + 0x1499a8170;
  auVar34 = ZEXT864(0);
  lVar17 = 0;
  auVar32 = ZEXT864(0);
  uVar15 = 0;
  bVar7 = false;
  lVar16 = 0;
  auVar33 = ZEXT864(0);
  cVar8 = '\0';
  uStack_114 = 0;
  do {
    lVar20 = *(longlong *)(lVar18 + lVar17 * 8);
    if ((lVar20 != 0) &&
       (plVar11 = (longlong *)FUN_145884530(*(undefined4 *)(lVar20 + 0x20)),
       plVar11 != (longlong *)0x0)) {
      if (!bVar7) {
        auVar22 = vcmpps_avx(auVar34._0_16_,*(undefined1 (*) [16])(lVar20 + 0xa0),0);
        uVar9 = vmovmskps_avx(auVar22);
        if (((~(byte)uVar9 & 7) != 0) && (1 < (int)*(uint *)(lVar20 + 0xb0))) {
          bVar7 = true;
          auVar32 = ZEXT1664(*(undefined1 (*) [16])(lVar20 + 0xa0));
          uStack_114 = *(uint *)(lVar20 + 0xb0);
        }
      }
      lVar12 = FUN_144de6230(*(undefined4 *)((longlong)plVar11 + 0x9c));
      if (lVar12 == 0) {
        FUN_140f998e0(&fStack_108,plVar11,0);
        auVar22._0_4_ = fStack_108 * fStack_108;
        auVar22._4_4_ = fStack_104 * fStack_104;
        auVar22._8_4_ = fStack_100 * fStack_100;
        auVar22._12_4_ = fStack_fc * fStack_fc;
        auVar22 = vblendps_avx(auVar22,auVar34._0_16_,8);
        auVar22 = vhaddps_avx(auVar22,auVar22);
        auVar22 = vhaddps_avx(auVar22,auVar22);
        if (fVar29 < auVar22._0_4_) {
          cVar8 = '\x01';
          goto code_r0x0001440bf9e7;
        }
      }
      if (lVar16 == 0) {
        uVar1 = *(uint *)(lVar20 + 0x90);
        uVar13 = (ulonglong)uVar1 & 0x1ffff;
        if ((((uVar13 == 0x1ffff) ||
             (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
             plVar3 == (longlong *)0x0)) ||
            (uVar2 = *(uint *)(plVar3[5] + uVar13 * 4), (uVar2 >> 0x11 & 0x3ff) != uVar1 >> 0x16))
           || (((uVar2 & *(uint *)(plVar3 + 6)) != *(uint *)(plVar3 + 6) || (*plVar3 == 0)))) {
          lVar16 = FUN_144de6230(*(undefined4 *)((longlong)plVar11 + 0x9c));
        }
        else {
          lVar16 = *plVar3 + (ulonglong)(uint)((int)uVar13 * (int)plVar3[1]);
        }
      }
      (**(code **)(*plVar11 + 0x208))(plVar11,&fStack_108);
      auVar22 = auVar33._0_16_;
      if (lVar16 == 0) {
        auVar6._4_4_ = fStack_104;
        auVar6._0_4_ = fStack_108;
        auVar6._8_4_ = fStack_100;
        auVar6._12_4_ = fStack_fc;
      }
      else {
        uStack_c8 = *(undefined8 *)(lVar16 + 0x70);
        uStack_c0 = *(undefined8 *)(lVar16 + 0x78);
        FUN_144dc3790(&uStack_c8,auStack_b8);
        auVar22 = auVar33._0_16_;
        auVar5._4_4_ = fStack_104;
        auVar5._0_4_ = fStack_108;
        auVar5._8_4_ = fStack_100;
        auVar5._12_4_ = fStack_fc;
        auVar6 = vsubps_avx(auVar5,auStack_b8);
        fVar21 = auVar6._0_4_;
        auVar30._0_4_ = fVar21 * *(float *)(lVar16 + 0x40);
        fVar26 = auVar6._4_4_;
        auVar30._4_4_ = fVar26 * *(float *)(lVar16 + 0x44);
        fVar27 = auVar6._8_4_;
        auVar30._8_4_ = fVar27 * *(float *)(lVar16 + 0x48);
        fVar28 = auVar6._12_4_;
        auVar30._12_4_ = fVar28 * *(float *)(lVar16 + 0x4c);
        auVar31._0_4_ = fVar21 * *(float *)(lVar16 + 0x50);
        auVar31._4_4_ = fVar26 * *(float *)(lVar16 + 0x54);
        auVar31._8_4_ = fVar27 * *(float *)(lVar16 + 0x58);
        auVar31._12_4_ = fVar28 * *(float *)(lVar16 + 0x5c);
        auVar23._0_4_ = fVar21 * *(float *)(lVar16 + 0x60);
        auVar23._4_4_ = fVar26 * *(float *)(lVar16 + 100);
        auVar23._8_4_ = fVar27 * *(float *)(lVar16 + 0x68);
        auVar23._12_4_ = fVar28 * *(float *)(lVar16 + 0x6c);
        auVar24 = auVar34._0_16_;
        auVar6 = vblendps_avx(auVar30,auVar24,8);
        auVar5 = vblendps_avx(auVar31,auVar24,8);
        auVar23 = vblendps_avx(auVar23,auVar24,8);
        auVar23 = vhaddps_avx(auVar23,auVar5);
        auVar6 = vhaddps_avx(auVar6,auVar5);
        auVar6 = vhaddps_avx(auVar6,auVar23);
      }
      auVar33 = ZEXT1664(CONCAT412(auVar6._12_4_ + auVar22._12_4_,
                                   CONCAT48(auVar6._8_4_ + auVar22._8_4_,
                                            CONCAT44(auVar6._4_4_ + auVar22._4_4_,
                                                     auVar6._0_4_ + auVar22._0_4_))));
      uVar15 = uVar15 + 1;
    }
code_r0x0001440bf9e7:
    lVar17 = lVar17 + 1;
  } while (lVar19 != lVar17);
  if (cVar8 == -1 && bVar7 == false) {
    return;
  }
  if (uVar15 == 0) {
    return;
  }
  if (uVar15 != 1) {
    auVar24._0_4_ = (float)uVar15;
    auVar24._4_4_ = auVar24._0_4_;
    auVar24._8_4_ = auVar24._0_4_;
    auVar24._12_4_ = auVar24._0_4_;
    auVar22 = vrcpps_avx(auVar24);
    fVar29 = auVar22._0_4_;
    fVar21 = auVar22._4_4_;
    fVar26 = auVar22._8_4_;
    fVar27 = auVar22._12_4_;
    auVar33 = ZEXT1664(CONCAT412((-((fVar27 * auVar24._0_4_ - 1.0) * fVar27) + fVar27) *
                                 auVar33._12_4_,
                                 CONCAT48((-((fVar26 * auVar24._0_4_ - 1.0) * fVar26) + fVar26) *
                                          auVar33._8_4_,
                                          CONCAT44((-((fVar21 * auVar24._0_4_ - 1.0) * fVar21) +
                                                   fVar21) * auVar33._4_4_,
                                                   (-((fVar29 * auVar24._0_4_ - 1.0) * fVar29) +
                                                   fVar29) * auVar33._0_4_))));
  }
  if (uVar15 <= uStack_114 && (bVar7 == true && 1 < uStack_114)) {
    auVar22 = vsubps_avx(auVar33._0_16_,auVar32._0_16_);
    auVar25._0_4_ = auVar22._0_4_ * auVar22._0_4_;
    auVar25._4_4_ = auVar22._4_4_ * auVar22._4_4_;
    auVar25._8_4_ = auVar22._8_4_ * auVar22._8_4_;
    auVar25._12_4_ = auVar22._12_4_ * auVar22._12_4_;
    auVar22 = vblendps_avx(auVar25,ZEXT816(0),8);
    auVar22 = vhaddps_avx(auVar22,auVar22);
    auVar22 = vhaddps_avx(auVar22,auVar22);
    if (auVar22._0_4_ < fRam00000001499f7308) {
      lVar12 = 0;
      lVar17 = 0;
      bVar7 = false;
      lVar20 = 0;
      do {
        lVar4 = *(longlong *)(lVar18 + lVar12 * 8);
        if ((lVar4 != 0) && (lVar14 = FUN_145884530(*(undefined4 *)(lVar4 + 0x20)), lVar14 != 0)) {
          FUN_142ffc0d0(lVar4,*(undefined4 *)(lVar10 + 0x1499a8378));
          if (*(uint *)(lVar4 + 0xb0) != uStack_114) {
            *(undefined1 (*) [16])(lVar4 + 0xa0) = auVar32._0_16_;
            *(uint *)(lVar4 + 0xb0) = uStack_114;
          }
          if ((!bVar7) && (lVar20 = lVar4, *(char *)(lVar4 + 0x80) != '\0')) {
            bVar7 = true;
          }
          if (lVar17 == 0) {
            lVar17 = lVar4;
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar19 != lVar12);
      goto code_r0x0001440bfb88;
    }
  }
  puStack_110 = (undefined4 *)(lVar10 + 0x1499a8378);
  lVar12 = 0;
  lVar17 = 0;
  lVar20 = 0;
  do {
    lVar4 = *(longlong *)(lVar18 + lVar12 * 8);
    if ((lVar4 != 0) && (lVar14 = FUN_145884530(*(undefined4 *)(lVar4 + 0x20)), lVar14 != 0)) {
      FUN_142ffc0d0(lVar4,*puStack_110);
      *(undefined1 (*) [16])(lVar4 + 0xa0) = auVar33._0_16_;
      *(uint *)(lVar4 + 0xb0) = uVar15;
      *(undefined1 *)(lVar4 + 0x80) = 0;
      lVar20 = lVar4;
      if (lVar17 == 0) {
        lVar17 = lVar4;
      }
    }
    lVar12 = lVar12 + 1;
  } while (lVar19 != lVar12);
  bVar7 = false;
  auVar32 = ZEXT1664(auVar33._0_16_);
code_r0x0001440bfb88:
  if (lVar17 != 0) {
    if (lVar20 != 0) {
      if (!bVar7) {
        *(undefined1 *)(lVar20 + 0x80) = 1;
      }
      *(undefined4 *)(lVar17 + 0x24) = *(undefined4 *)(lVar20 + 0x20);
    }
    FUN_145071840(&fStack_108);
    if (lVar16 == 0) {
      auStack_a8 = auVar32._0_16_;
      FUN_1411cb440(&fStack_108);
    }
    else {
      auStack_98 = auVar32._0_16_;
      FUN_1411cb400(&fStack_108,lVar16);
    }
    FUN_1440bfc40(lVar17,*(undefined4 *)(lVar10 + 0x1499a8378),&fStack_108);
  }
  return;
}

