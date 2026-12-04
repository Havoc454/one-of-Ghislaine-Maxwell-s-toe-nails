/* 144a70880 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a70880(uint *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  undefined8 *puVar21;
  uint *puVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong unaff_GS_OFFSET;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  longlong lStack_e8;
  longlong lStack_e0;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_68 [16];
  
  uStack_ac = *param_1;
  uStack_b0 = param_1[1];
  auStack_68 = in_ZMM7._0_16_;
  if (uStack_ac < uStack_b0) {
    auVar34 = ZEXT464(0x3e800000);
    auVar36 = ZEXT1664(_UNK_1461683d0);
    auVar28 = vpcmpeqd_avx(auStack_68,auStack_68);
    auVar35 = ZEXT1664(auVar28);
    plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448);
    do {
      lVar6 = *(longlong *)
               ((ulonglong)((uStack_ac % 0x15) * 0x20) +
               (ulonglong)(uStack_ac / 0x15) * 0x2a0 + 0x14a04ec30);
      uVar14 = *(uint *)(lVar6 + 4);
      *(undefined4 *)(lVar6 + 0x824) = 0;
      *(undefined1 *)(lVar6 + 0x85d) = 0;
      *(undefined1 (*) [32])(lVar6 + 0x830) = ZEXT832(0);
      *(undefined1 (*) [32])(lVar6 + 0x83c) = ZEXT832(0);
      if (uVar14 + *(int *)(lVar6 + 0x20c) != 0) {
        uVar15 = uVar14 + 5 + *(int *)(lVar6 + 0x20c);
        if (*(uint *)(lVar6 + 0x820) < uVar15) {
          auVar34 = ZEXT1664(auVar34._0_16_);
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          lVar16 = AllocateGameMemoryAligned(0x10,(ulonglong)uVar15 << 6);
          uVar14 = *(uint *)(lVar6 + 0x824);
          if ((ulonglong)uVar14 != 0) {
            lVar26 = *(longlong *)(lVar6 + 0x828);
            lVar17 = 0;
            do {
              puVar21 = (undefined8 *)(lVar16 + lVar17);
              if (puVar21 != (undefined8 *)0x0) {
                puVar2 = (undefined8 *)(lVar26 + lVar17);
                uVar9 = *puVar2;
                uVar10 = puVar2[1];
                uVar11 = puVar2[2];
                uVar12 = puVar2[3];
                *(undefined1 (*) [32])((longlong)puVar21 + 0xc) =
                     *(undefined1 (*) [32])((longlong)puVar2 + 0xc);
                *puVar21 = uVar9;
                puVar21[1] = uVar10;
                puVar21[2] = uVar11;
                puVar21[3] = uVar12;
                if (*(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8) == '\0') {
                  auVar34 = ZEXT1664(auVar34._0_16_);
                  auVar35 = ZEXT1664(auVar35._0_16_);
                  auVar36 = ZEXT1664(auVar36._0_16_);
                  FUN_1455db994();
                }
                if (*plVar1 == 0) {
                  *(undefined4 *)(lVar16 + 0x2c + lVar17) = 0;
                }
                *(undefined4 *)(lVar16 + 0x2c + lVar17) = *(undefined4 *)(lVar26 + 0x2c + lVar17);
                *(undefined1 (*) [16])(lVar16 + 0x30 + lVar17) =
                     *(undefined1 (*) [16])(lVar26 + 0x30 + lVar17);
              }
              lVar17 = lVar17 + 0x40;
            } while ((ulonglong)uVar14 * 0x40 != lVar17);
          }
          if (*(longlong *)(lVar6 + 0x828) != 0) {
            auVar34 = ZEXT1664(auVar34._0_16_);
            auVar35 = ZEXT1664(auVar35._0_16_);
            auVar36 = ZEXT1664(auVar36._0_16_);
            FreeGameMemory();
          }
          *(longlong *)(lVar6 + 0x828) = lVar16;
          *(uint *)(lVar6 + 0x820) = uVar15;
          uVar14 = *(uint *)(lVar6 + 4);
        }
        if (uVar14 != 0) {
          puVar22 = (uint *)(lVar6 + 8);
          do {
            uVar15 = *puVar22;
            if (uVar15 != 0x1ffff) {
              uVar25 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar15 & 0x1ffff) * 4);
              if ((~uVar25 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) {
                uVar25 = uVar25 & 0x7fe0000;
                if ((uVar25 == (uVar15 & 0xfffe0000)) && (*_DAT_14abbe8c8 != 0)) {
                  lVar26 = *_DAT_14abbe8c8 +
                           (ulonglong)((uVar15 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
                  uVar4 = *(undefined4 *)(lVar26 + 0x9c);
                  auVar34 = ZEXT1664(auVar34._0_16_);
                  auVar35 = ZEXT1664(auVar35._0_16_);
                  auVar36 = ZEXT1664(auVar36._0_16_);
                  lVar16 = FUN_144e24670(uVar4,uVar15 & 0xfffe0000,uVar25,0);
                  if (lVar16 != 0) {
                    lVar17 = FUN_144f855e0(uVar4);
                    auVar30 = auVar36._0_16_;
                    auVar29 = auVar35._0_16_;
                    auVar28 = auVar34._0_16_;
                    uVar15 = *(uint *)(lVar6 + 0x824);
                    if (uVar15 == *(uint *)(lVar6 + 0x820)) {
                      uVar25 = uVar15 >> 1;
                      if (uVar15 < 2) {
                        uVar25 = 1;
                      }
                      lVar18 = AllocateGameMemoryAligned(0x10,(ulonglong)(uVar25 + uVar15) << 6);
                      auVar30 = auVar36._0_16_;
                      auVar29 = auVar35._0_16_;
                      auVar28 = auVar34._0_16_;
                      uVar5 = *(uint *)(lVar6 + 0x824);
                      lStack_e8 = *(longlong *)(lVar6 + 0x828);
                      if ((ulonglong)uVar5 != 0) {
                        lStack_e0 = 0;
                        do {
                          puVar21 = (undefined8 *)(lVar18 + lStack_e0);
                          if (puVar21 != (undefined8 *)0x0) {
                            puVar2 = (undefined8 *)(lStack_e8 + lStack_e0);
                            uVar9 = *puVar2;
                            uVar10 = puVar2[1];
                            uVar11 = puVar2[2];
                            uVar12 = puVar2[3];
                            *(undefined1 (*) [32])((longlong)puVar21 + 0xc) =
                                 *(undefined1 (*) [32])((longlong)puVar2 + 0xc);
                            *puVar21 = uVar9;
                            puVar21[1] = uVar10;
                            puVar21[2] = uVar11;
                            puVar21[3] = uVar12;
                            if (*(char *)(*(longlong *)
                                           (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                           (ulonglong)__tls_index * 8) + 8) == '\0') {
                              auVar34 = ZEXT1664(auVar34._0_16_);
                              auVar35 = ZEXT1664(auVar35._0_16_);
                              auVar36 = ZEXT1664(auVar36._0_16_);
                              FUN_1455db994();
                            }
                            if (*plVar1 == 0) {
                              *(undefined4 *)(lVar18 + 0x2c + lStack_e0) = 0;
                            }
                            *(undefined4 *)(lVar18 + 0x2c + lStack_e0) =
                                 *(undefined4 *)(lStack_e8 + 0x2c + lStack_e0);
                            puVar21 = (undefined8 *)(lStack_e8 + 0x30 + lStack_e0);
                            uVar9 = puVar21[1];
                            puVar2 = (undefined8 *)(lVar18 + 0x30 + lStack_e0);
                            *puVar2 = *puVar21;
                            puVar2[1] = uVar9;
                          }
                          auVar30 = auVar36._0_16_;
                          auVar29 = auVar35._0_16_;
                          auVar28 = auVar34._0_16_;
                          lStack_e0 = lStack_e0 + 0x40;
                        } while ((ulonglong)uVar5 << 6 != lStack_e0);
                        lStack_e8 = *(longlong *)(lVar6 + 0x828);
                      }
                      if (lStack_e8 != 0) {
                        auVar34 = ZEXT1664(auVar28);
                        auVar35 = ZEXT1664(auVar29);
                        auVar36 = ZEXT1664(auVar30);
                        FreeGameMemory(lStack_e8);
                        auVar30 = auVar36._0_16_;
                        auVar29 = auVar35._0_16_;
                        auVar28 = auVar34._0_16_;
                      }
                      *(longlong *)(lVar6 + 0x828) = lVar18;
                      *(uint *)(lVar6 + 0x820) = uVar25 + uVar15;
                      uVar15 = *(uint *)(lVar6 + 0x824);
                    }
                    else {
                      lVar18 = *(longlong *)(lVar6 + 0x828);
                    }
                    *(uint *)(lVar6 + 0x824) = uVar15 + 1;
                    pfVar23 = (float *)((ulonglong)uVar15 * 0x40 + lVar18);
                    if (lVar18 != 0) {
                      if (*(char *)(*(longlong *)
                                     (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                     (ulonglong)__tls_index * 8) + 8) == '\0') {
                        auVar34 = ZEXT1664(auVar28);
                        auVar35 = ZEXT1664(auVar29);
                        auVar36 = ZEXT1664(auVar30);
                        FUN_1455db994();
                        auVar30 = auVar36._0_16_;
                        auVar29 = auVar35._0_16_;
                        auVar28 = auVar34._0_16_;
                      }
                      if (*plVar1 == 0) {
                        pfVar23[0xb] = 0.0;
                      }
                      *(undefined1 (*) [16])(pfVar23 + 0xc) = auVar30;
                    }
                    bVar3 = *(byte *)(lVar26 + 0x30);
                    auVar34 = ZEXT1664(auVar28);
                    auVar35 = ZEXT1664(auVar29);
                    auVar36 = ZEXT1664(auVar30);
                    cVar13 = FUN_144dd12a0(CONCAT71((int7)((ulonglong)lVar18 >> 8),bVar3) &
                                           0xffffffff,*(undefined4 *)(lVar26 + 0x9c),&uStack_c8);
                    fVar7 = 0.0;
                    fVar8 = 0.0;
                    fVar19 = 0.0;
                    fVar20 = 0.0;
                    if (cVar13 != '\0') {
                      pfVar24 = (float *)(*(longlong *)
                                           (*(longlong *)((ulonglong)bVar3 * 8 + 0x14a951468) + 8) +
                                         (ulonglong)uStack_c8 * 0x10);
                      fVar19 = *pfVar24;
                      fVar20 = pfVar24[1];
                      fVar7 = pfVar24[2];
                      fVar8 = pfVar24[3];
                    }
                    auVar28._0_4_ = fVar19 * fVar19;
                    auVar28._4_4_ = fVar20 * fVar20;
                    auVar28._8_4_ = fVar7 * fVar7;
                    auVar28._12_4_ = fVar8 * fVar8;
                    auVar28 = vhaddps_avx(auVar28,auVar28);
                    pfVar23[8] = auVar28._0_4_;
                    uVar9 = *(undefined8 *)(lVar26 + 0x58);
                    *(undefined8 *)(pfVar23 + 4) = *(undefined8 *)(lVar26 + 0x50);
                    *(undefined8 *)(pfVar23 + 6) = uVar9;
                    uStack_88 = *(undefined8 *)(lVar26 + 0x70);
                    uStack_80 = *(undefined8 *)(lVar26 + 0x78);
                    FUN_144dc3790(&uStack_88);
                    *(ulonglong *)pfVar23 = CONCAT44(uStack_c4,uStack_c8);
                    *(undefined8 *)(pfVar23 + 2) = uStack_c0;
                    lVar18 = FUN_144e24640(*(undefined4 *)(lVar26 + 0x9c));
                    if (*(char *)(*(longlong *)
                                   (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                   (ulonglong)__tls_index * 8) + 8) == '\0') {
                      FUN_1455db994();
                    }
                    pfVar23[0xb] = *(float *)(lVar18 + 0x79c);
                    uVar15 = (uint)((ulonglong)(lVar26 - *_DAT_14abbe8c8) /
                                   (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
                    pfVar23[0xe] = (float)(*(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar15 * 4) &
                                           0xfffe0000 | uVar15);
                    pfVar23[10] = (float)(uint)*(ushort *)(lVar26 + 0xf8);
                    pfVar23[9] = 1.0;
                    uVar15 = *(uint *)(lVar17 + 0x20);
                    *(short *)(pfVar23 + 0xc) = (short)uVar15;
                    fVar19 = (float)(*(int *)(lVar17 + 0x24) << 0x10 | uVar15 & 0xffff);
                    pfVar23[0xc] = fVar19;
                    pfVar23[0xd] = *(float *)(*(longlong *)(lVar26 + 0x20) + 0x5c);
                    if (pfVar23[8] < auVar34._0_4_) {
                      *(int *)(lVar6 + 0x840) = *(int *)(lVar6 + 0x840) + 1;
                      auVar29._0_4_ = *(float *)(lVar6 + 0x830) + *pfVar23;
                      auVar29._4_4_ = *(float *)(lVar6 + 0x834) + pfVar23[1];
                      auVar29._8_4_ = *(float *)(lVar6 + 0x838) + pfVar23[2];
                      auVar29._12_4_ = *(float *)(lVar6 + 0x83c) + pfVar23[3];
                      *(undefined1 (*) [16])(lVar6 + 0x830) = auVar29;
                    }
                    if (((*(byte *)(lVar16 + 0x12) & 0x20) == 0) && (((uint)pfVar23[0xb] & 3) == 0))
                    {
                      if ((*(byte *)(lVar17 + 0x10) & 8) != 0) {
                        auVar30._8_8_ = 0;
                        auVar30._0_8_ = *(ulonglong *)(lVar6 + 0x848);
                        auVar28 = vpsubd_avx(auVar30,auVar35._0_16_);
                        *(longlong *)(lVar6 + 0x848) = auVar28._0_8_;
                      }
                    }
                    else {
                      *(int *)(lVar6 + 0x844) = *(int *)(lVar6 + 0x844) + 1;
                      if ((*(byte *)(lVar17 + 0x10) & 8) != 0) {
                        *(int *)(lVar6 + 0x848) = *(int *)(lVar6 + 0x848) + 1;
                      }
                    }
                    *(int *)(lVar6 + 0x850) = *(int *)(lVar6 + 0x850) + 1;
                    lVar16 = FUN_14515da00(CONCAT31((int3)((uint)fVar19 >> 8),
                                                    *(undefined1 *)(lVar26 + 0x30)),
                                           *(undefined4 *)(lVar26 + 0x9c));
                    if ((lVar16 != 0) && (*(char *)(lVar16 + 0x30) == '\x02')) {
                      cVar13 = FUN_144ee7290(*(undefined4 *)(lVar16 + 0x9c));
                      auVar29 = auVar35._0_16_;
                      auVar28 = auVar34._0_16_;
                      auVar30 = auVar36._0_16_;
                      if (cVar13 == '\0') {
                        uVar15 = *(uint *)(lVar6 + 0x824);
                        if (uVar15 == *(uint *)(lVar6 + 0x820)) {
                          uVar25 = uVar15 >> 1;
                          if (uVar15 < 2) {
                            uVar25 = 1;
                          }
                          lVar26 = AllocateGameMemoryAligned(0x10,(ulonglong)(uVar25 + uVar15) << 6)
                          ;
                          auVar29 = auVar35._0_16_;
                          auVar28 = auVar34._0_16_;
                          auVar30 = auVar36._0_16_;
                          uVar5 = *(uint *)(lVar6 + 0x824);
                          lVar17 = *(longlong *)(lVar6 + 0x828);
                          if ((ulonglong)uVar5 != 0) {
                            lStack_e8 = 0;
                            do {
                              puVar21 = (undefined8 *)(lVar26 + lStack_e8);
                              if (puVar21 != (undefined8 *)0x0) {
                                puVar2 = (undefined8 *)(lVar17 + lStack_e8);
                                uVar9 = *puVar2;
                                uVar10 = puVar2[1];
                                uVar11 = puVar2[2];
                                uVar12 = puVar2[3];
                                *(undefined1 (*) [32])((longlong)puVar21 + 0xc) =
                                     *(undefined1 (*) [32])((longlong)puVar2 + 0xc);
                                *puVar21 = uVar9;
                                puVar21[1] = uVar10;
                                puVar21[2] = uVar11;
                                puVar21[3] = uVar12;
                                if (*(char *)(*(longlong *)
                                               (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                               (ulonglong)__tls_index * 8) + 8) == '\0') {
                                  auVar34 = ZEXT1664(auVar34._0_16_);
                                  auVar35 = ZEXT1664(auVar35._0_16_);
                                  auVar36 = ZEXT1664(auVar36._0_16_);
                                  FUN_1455db994();
                                }
                                if (*plVar1 == 0) {
                                  *(undefined4 *)(lVar26 + 0x2c + lStack_e8) = 0;
                                }
                                *(undefined4 *)(lVar26 + 0x2c + lStack_e8) =
                                     *(undefined4 *)(lVar17 + 0x2c + lStack_e8);
                                puVar21 = (undefined8 *)(lVar17 + 0x30 + lStack_e8);
                                uVar9 = puVar21[1];
                                puVar2 = (undefined8 *)(lVar26 + 0x30 + lStack_e8);
                                *puVar2 = *puVar21;
                                puVar2[1] = uVar9;
                              }
                              auVar29 = auVar35._0_16_;
                              auVar28 = auVar34._0_16_;
                              auVar30 = auVar36._0_16_;
                              lStack_e8 = lStack_e8 + 0x40;
                            } while ((ulonglong)uVar5 * 0x40 != lStack_e8);
                            lVar17 = *(longlong *)(lVar6 + 0x828);
                          }
                          if (lVar17 != 0) {
                            auVar34 = ZEXT1664(auVar28);
                            auVar35 = ZEXT1664(auVar29);
                            auVar36 = ZEXT1664(auVar30);
                            FreeGameMemory(lVar17);
                            auVar29 = auVar35._0_16_;
                            auVar28 = auVar34._0_16_;
                            auVar30 = auVar36._0_16_;
                          }
                          *(longlong *)(lVar6 + 0x828) = lVar26;
                          *(uint *)(lVar6 + 0x820) = uVar25 + uVar15;
                          uVar15 = *(uint *)(lVar6 + 0x824);
                        }
                        else {
                          lVar26 = *(longlong *)(lVar6 + 0x828);
                        }
                        *(uint *)(lVar6 + 0x824) = uVar15 + 1;
                        if (*(char *)(*(longlong *)
                                       (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                       (ulonglong)__tls_index * 8) + 8) == '\0') {
                          auVar34 = ZEXT1664(auVar28);
                          auVar35 = ZEXT1664(auVar29);
                          auVar36 = ZEXT1664(auVar30);
                          FUN_1455db994();
                          auVar29 = auVar35._0_16_;
                          auVar28 = auVar34._0_16_;
                          auVar30 = auVar36._0_16_;
                        }
                        puVar21 = (undefined8 *)(lVar26 + (ulonglong)uVar15 * 0x40);
                        if (*plVar1 == 0) {
                          *(undefined4 *)((longlong)puVar21 + 0x2c) = 0;
                        }
                        *(undefined1 (*) [16])(puVar21 + 6) = auVar30;
                        uVar9 = *(undefined8 *)(lVar16 + 0x58);
                        lVar26 = *(longlong *)(lVar6 + 0x828);
                        lVar17 = (ulonglong)(*(int *)(lVar6 + 0x824) - 2) * 0x40;
                        puVar21[2] = *(undefined8 *)(lVar16 + 0x50);
                        puVar21[3] = uVar9;
                        uStack_98 = *(undefined8 *)(lVar16 + 0x70);
                        uStack_90 = *(undefined8 *)(lVar16 + 0x78);
                        auVar34 = ZEXT1664(auVar28);
                        auVar35 = ZEXT1664(auVar29);
                        auVar36 = ZEXT1664(auVar30);
                        FUN_144dc3790(&uStack_98);
                        *puVar21 = CONCAT44(uStack_c4,uStack_c8);
                        puVar21[1] = uStack_c0;
                        *(undefined4 *)(puVar21 + 4) = *(undefined4 *)(lVar26 + 0x20 + lVar17);
                        *(undefined4 *)((longlong)puVar21 + 0x2c) =
                             *(undefined4 *)(lVar26 + 0x2c + lVar17);
                        uVar15 = (uint)((ulonglong)(lVar16 - *_DAT_14abbe8c8) /
                                       (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
                        *(uint *)(puVar21 + 7) =
                             *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar15 * 4) & 0xfffe0000 |
                             uVar15;
                        *(uint *)(puVar21 + 5) = (uint)*(ushort *)(lVar16 + 0xf8);
                        *(undefined4 *)((longlong)puVar21 + 0x24) = 0x3f800000;
                        lVar26 = FUN_144f855e0(*(undefined4 *)(lVar16 + 0x9c));
                        uVar15 = *(uint *)(lVar26 + 0x20);
                        *(short *)(puVar21 + 6) = (short)uVar15;
                        *(uint *)(puVar21 + 6) = *(int *)(lVar26 + 0x24) << 0x10 | uVar15 & 0xffff;
                        *(undefined4 *)((longlong)puVar21 + 0x34) =
                             *(undefined4 *)(*(longlong *)(lVar16 + 0x20) + 0x5c);
                      }
                    }
                  }
                }
              }
            }
            puVar22 = puVar22 + 1;
          } while (puVar22 != (uint *)(lVar6 + 8 + (ulonglong)uVar14 * 4));
        }
        uVar14 = *(uint *)(lVar6 + 0x20c);
        if ((ulonglong)uVar14 != 0) {
          pfVar23 = (float *)(lVar6 + 0x210);
          do {
            fVar19 = *pfVar23;
            lVar16 = *plRam000000014a04ec10;
            uVar15 = (uint)fVar19 & 0x1ffff;
            if ((lVar16 != 0 &&
                 (~*(uint *)(plRam000000014a04ec10[5] + (ulonglong)uVar15 * 4) &
                 *(uint *)(plRam000000014a04ec10 + 6)) == 0) &&
               (uVar27 = (ulonglong)(uVar15 * (int)plRam000000014a04ec10[1]),
               **(char **)(lVar16 + 0xc38 + uVar27) == '\0')) {
              uVar15 = *(uint *)(lVar6 + 0x824);
              if (uVar15 == *(uint *)(lVar6 + 0x820)) {
                uVar25 = uVar15 >> 1;
                if (uVar15 < 2) {
                  uVar25 = 1;
                }
                auVar34 = ZEXT1664(auVar34._0_16_);
                auVar35 = ZEXT1664(auVar35._0_16_);
                auVar36 = ZEXT1664(auVar36._0_16_);
                lVar26 = AllocateGameMemoryAligned(0x10,(ulonglong)(uVar25 + uVar15) << 6);
                uVar5 = *(uint *)(lVar6 + 0x824);
                lVar17 = *(longlong *)(lVar6 + 0x828);
                if ((ulonglong)uVar5 != 0) {
                  lStack_e0 = 0;
                  do {
                    puVar21 = (undefined8 *)(lVar26 + lStack_e0);
                    if (puVar21 != (undefined8 *)0x0) {
                      puVar2 = (undefined8 *)(lVar17 + lStack_e0);
                      uVar9 = *puVar2;
                      uVar10 = puVar2[1];
                      uVar11 = puVar2[2];
                      uVar12 = puVar2[3];
                      *(undefined1 (*) [32])((longlong)puVar21 + 0xc) =
                           *(undefined1 (*) [32])((longlong)puVar2 + 0xc);
                      *puVar21 = uVar9;
                      puVar21[1] = uVar10;
                      puVar21[2] = uVar11;
                      puVar21[3] = uVar12;
                      if (*(char *)(*(longlong *)
                                     (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                     (ulonglong)__tls_index * 8) + 8) == '\0') {
                        auVar34 = ZEXT1664(auVar34._0_16_);
                        auVar35 = ZEXT1664(auVar35._0_16_);
                        auVar36 = ZEXT1664(auVar36._0_16_);
                        FUN_1455db994();
                      }
                      if (*plVar1 == 0) {
                        *(undefined4 *)(lVar26 + 0x2c + lStack_e0) = 0;
                      }
                      *(undefined4 *)(lVar26 + 0x2c + lStack_e0) =
                           *(undefined4 *)(lVar17 + 0x2c + lStack_e0);
                      puVar2 = (undefined8 *)(lVar17 + 0x30 + lStack_e0);
                      uVar9 = puVar2[1];
                      puVar21 = (undefined8 *)(lVar26 + 0x30 + lStack_e0);
                      *puVar21 = *puVar2;
                      puVar21[1] = uVar9;
                    }
                    lStack_e0 = lStack_e0 + 0x40;
                  } while ((ulonglong)uVar5 << 6 != lStack_e0);
                  lVar17 = *(longlong *)(lVar6 + 0x828);
                }
                if (lVar17 != 0) {
                  auVar34 = ZEXT1664(auVar34._0_16_);
                  auVar35 = ZEXT1664(auVar35._0_16_);
                  auVar36 = ZEXT1664(auVar36._0_16_);
                  FreeGameMemory(lVar17);
                }
                *(longlong *)(lVar6 + 0x828) = lVar26;
                *(uint *)(lVar6 + 0x820) = uVar25 + uVar15;
                uVar15 = *(uint *)(lVar6 + 0x824);
              }
              else {
                lVar26 = *(longlong *)(lVar6 + 0x828);
              }
              *(uint *)(lVar6 + 0x824) = uVar15 + 1;
              pfVar24 = (float *)((ulonglong)uVar15 * 0x40 + lVar26);
              if (lVar26 != 0) {
                if (*(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8) == '\0') {
                  auVar34 = ZEXT1664(auVar34._0_16_);
                  auVar35 = ZEXT1664(auVar35._0_16_);
                  auVar36 = ZEXT1664(auVar36._0_16_);
                  FUN_1455db994();
                }
                if (*plVar1 == 0) {
                  pfVar24[0xb] = 0.0;
                }
                *(undefined1 (*) [16])(pfVar24 + 0xc) = auVar36._0_16_;
              }
              if (*(int *)(lVar16 + 0xc98 + uVar27) == 0) {
                auVar34 = ZEXT1664(auVar34._0_16_);
                auVar35 = ZEXT1664(auVar35._0_16_);
                auVar36 = ZEXT1664(auVar36._0_16_);
                lVar26 = FUN_1452b6800(*(undefined4 *)(lVar16 + 0xc58 + uVar27));
                if (lVar26 == 0) goto code_r0x000144a71128;
                lVar17 = FUN_144f855e0(*(undefined4 *)(lVar26 + 0x9c));
                uVar9 = *(undefined8 *)(lVar26 + 0x58);
                *(undefined8 *)(pfVar24 + 4) = *(undefined8 *)(lVar26 + 0x50);
                *(undefined8 *)(pfVar24 + 6) = uVar9;
                uStack_a8 = *(undefined8 *)(lVar26 + 0x70);
                uStack_a0 = *(undefined8 *)(lVar26 + 0x78);
                FUN_144dc3790(&uStack_a8);
                *(ulonglong *)pfVar24 = CONCAT44(uStack_c4,uStack_c8);
                *(undefined8 *)(pfVar24 + 2) = uStack_c0;
                fVar19 = *(float *)(lVar16 + 0xc84 + uVar27);
                fVar19 = fVar19 * fVar19;
                pfVar24[8] = fVar19;
                if (*(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8) == '\0') {
                  FUN_1455db994();
                  fVar19 = pfVar24[8];
                }
                fVar20 = *(float *)(lVar16 + 0xc64 + uVar27);
                pfVar24[0xb] = fVar20;
                uVar15 = (uint)((ulonglong)(lVar26 - *_DAT_14abbe8c8) /
                               (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
                pfVar24[0xe] = (float)(*(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar15 * 4) &
                                       0xfffe0000 | uVar15);
                pfVar24[10] = (float)(uint)*(ushort *)(lVar26 + 0xf8);
                uVar15 = *(uint *)(lVar17 + 0x20);
                *(short *)(pfVar24 + 0xc) = (short)uVar15;
                pfVar24[0xc] = (float)(*(int *)(lVar17 + 0x24) << 0x10 | uVar15 & 0xffff);
                pfVar24[0xd] = *(float *)(*(longlong *)(lVar26 + 0x20) + 0x5c);
                if (fVar19 < auVar34._0_4_) {
                  *(int *)(lVar6 + 0x840) = *(int *)(lVar6 + 0x840) + 1;
                  fVar19 = pfVar24[1];
                  fVar20 = pfVar24[2];
                  fVar7 = pfVar24[3];
                  *(float *)(lVar6 + 0x830) = *(float *)(lVar6 + 0x830) + *pfVar24;
                  *(float *)(lVar6 + 0x834) = *(float *)(lVar6 + 0x834) + fVar19;
                  *(float *)(lVar6 + 0x838) = *(float *)(lVar6 + 0x838) + fVar20;
                  *(float *)(lVar6 + 0x83c) = *(float *)(lVar6 + 0x83c) + fVar7;
                  fVar20 = pfVar24[0xb];
                }
                if (((uint)fVar20 & 3) == 0) {
                  if ((*(byte *)(lVar17 + 0x10) & 8) != 0) {
                    auVar32._8_8_ = 0;
                    auVar32._0_8_ = *(ulonglong *)(lVar6 + 0x848);
                    auVar28 = vpsubd_avx(auVar32,auVar35._0_16_);
                    *(longlong *)(lVar6 + 0x848) = auVar28._0_8_;
                  }
                }
                else {
                  *(int *)(lVar6 + 0x844) = *(int *)(lVar6 + 0x844) + 1;
                  if ((*(byte *)(lVar17 + 0x10) & 8) != 0) {
                    *(int *)(lVar6 + 0x848) = *(int *)(lVar6 + 0x848) + 1;
                  }
                }
                auVar33._8_8_ = 0;
                auVar33._0_8_ = *(ulonglong *)(lVar6 + 0x850);
                auVar28 = vpsubd_avx(auVar33,auVar35._0_16_);
                *(longlong *)(lVar6 + 0x850) = auVar28._0_8_;
                if (*(longlong *)(lVar26 + 0xe0) != 0) {
                  *(int *)(lVar6 + 0x858) = *(int *)(lVar6 + 0x858) + 1;
                }
              }
              else {
code_r0x000144a71128:
                puVar21 = *(undefined8 **)(lVar16 + 0xc30 + uVar27);
                uVar9 = puVar21[1];
                *(undefined8 *)(pfVar24 + 4) = *puVar21;
                *(undefined8 *)(pfVar24 + 6) = uVar9;
                puVar21 = *(undefined8 **)(lVar16 + 0xc28 + uVar27);
                uVar9 = puVar21[1];
                *(undefined8 *)pfVar24 = *puVar21;
                *(undefined8 *)(pfVar24 + 2) = uVar9;
                fVar20 = *(float *)(lVar16 + 0xc84 + uVar27);
                pfVar24[8] = fVar20 * fVar20;
                if (*(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8) == '\0') {
                  auVar34 = ZEXT1664(auVar34._0_16_);
                  auVar35 = ZEXT1664(auVar35._0_16_);
                  auVar36 = ZEXT1664(auVar36._0_16_);
                  FUN_1455db994();
                }
                fVar20 = *(float *)(lVar16 + 0xc64 + uVar27);
                pfVar24[0xb] = fVar20;
                pfVar24[10] = fVar19;
                if ((~*(uint *)(lVar16 + 0xabc + uVar27) & 0x3fffff) != 0) {
                  uVar15 = *(uint *)(lVar16 + 0xaac + uVar27);
                  *(short *)(pfVar24 + 0xc) = (short)uVar15;
                  pfVar24[0xc] = (float)(*(int *)(lVar16 + 0xab0 + uVar27) << 0x10 | uVar15 & 0xffff
                                        );
                  pfVar24[0xd] = *(float *)(lVar16 + 0xabc + uVar27);
                }
                if (((uint)fVar20 & 3) == 0) {
                  if ((*(byte *)(lVar16 + 0xac0 + uVar27) & 1) != 0) {
                    auVar31._8_8_ = 0;
                    auVar31._0_8_ = *(ulonglong *)(lVar6 + 0x848);
                    auVar28 = vpsubd_avx(auVar31,auVar35._0_16_);
                    *(longlong *)(lVar6 + 0x848) = auVar28._0_8_;
                  }
                }
                else {
                  *(int *)(lVar6 + 0x844) = *(int *)(lVar6 + 0x844) + 1;
                  if ((*(byte *)(lVar16 + 0xac0 + uVar27) & 1) != 0) {
                    *(int *)(lVar6 + 0x848) = *(int *)(lVar6 + 0x848) + 1;
                  }
                }
              }
              pfVar24[9] = 1.0;
            }
            pfVar23 = pfVar23 + 1;
          } while (pfVar23 != (float *)(lVar6 + 0x210 + (ulonglong)uVar14 * 4));
        }
      }
      uStack_ac = uStack_ac + 1;
    } while (uStack_ac != uStack_b0);
  }
  return;
}

