/* 145c7cbd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145c7cbd0(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  longlong lVar15;
  ushort uVar16;
  longlong lVar17;
  longlong lVar18;
  uint *puVar19;
  uint *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong unaff_GS_OFFSET;
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  longlong lStack_118;
  GameString16 GStack_110;
  longlong lStack_100;
  GameString16 GStack_f8;
  longlong lStack_e8;
  GameString16 GStack_e0;
  longlong lStack_d0;
  GameString16 GStack_c8;
  longlong lStack_b8;
  GameString16 GStack_b0;
  longlong lStack_a0;
  GameString16 GStack_98;
  longlong lStack_88;
  undefined1 auStack_80 [17];
  undefined1 uStack_6f;
  undefined8 uStack_6c;
  undefined8 uStack_60;
  
  lVar18 = lRam000000014abcd238;
  if (param_1 != 8) {
    return;
  }
  InitializeGameStringFromBytes(&GStack_98,(char *)0x0,0);
  auStack_80._8_4_ = 0;
  auStack_80[0xc] = 0;
  auStack_80._0_4_ = 0;
  auStack_80[4] = 0;
  auStack_80._5_2_ = 0;
  auStack_80[7] = 0;
  auStack_80._13_4_ = 1;
  uStack_6f = 1;
  uStack_6c = 0;
  uStack_60 = 0;
  lStack_118 = 0;
  GStack_110.inlineStorage.bytes[0] = '\0';
  GStack_110.inlineStorage.bytes[1] = '\0';
  GStack_110.inlineStorage.bytes[2] = '\0';
  GStack_110.inlineStorage.bytes[3] = '\0';
  GStack_110.inlineStorage.bytes._4_4_ = 0;
  GStack_110.inlineStorage.bytes._8_4_ = 0;
  GStack_110.inlineStorage._12_4_ = 0;
  lStack_100 = 0;
  GStack_f8.inlineStorage.bytes[0] = '\0';
  GStack_f8.inlineStorage.bytes[1] = '\0';
  GStack_f8.inlineStorage.bytes[2] = '\0';
  GStack_f8.inlineStorage.bytes[3] = '\0';
  GStack_f8.inlineStorage.bytes[4] = '\0';
  GStack_f8.inlineStorage.bytes[5] = '\0';
  GStack_f8.inlineStorage.bytes[6] = '\0';
  GStack_f8.inlineStorage.bytes._7_5_ = 0;
  lStack_e8 = 0;
  GStack_e0.inlineStorage.bytes[0] = '\0';
  GStack_e0.inlineStorage.bytes[1] = '\0';
  GStack_e0.inlineStorage.bytes[2] = '\0';
  GStack_e0.inlineStorage.bytes[3] = '\0';
  GStack_e0.inlineStorage.bytes._4_4_ = 0;
  GStack_e0.inlineStorage.bytes._8_4_ = 0;
  GStack_e0.inlineStorage._12_4_ = 0;
  lStack_d0 = 0;
  GStack_c8.inlineStorage.bytes[0] = '\0';
  GStack_c8.inlineStorage.bytes[1] = '\0';
  GStack_c8.inlineStorage.bytes[2] = '\0';
  GStack_c8.inlineStorage.bytes[3] = '\0';
  GStack_c8.inlineStorage.bytes[4] = '\0';
  GStack_c8.inlineStorage.bytes[5] = '\0';
  GStack_c8.inlineStorage.bytes[6] = '\0';
  GStack_c8.inlineStorage.bytes._7_5_ = 0;
  GStack_c8.inlineStorage._12_4_ = 0;
  lStack_b8 = 0;
  GStack_b0.inlineStorage.bytes[4] = '\0';
  GStack_b0.inlineStorage.bytes[5] = '\0';
  GStack_b0.inlineStorage.bytes[6] = '\0';
  GStack_b0.inlineStorage.bytes._7_5_ = 0;
  GStack_b0.inlineStorage._12_4_ = 0;
  lStack_a0 = 0;
  lStack_88 = -0xfffffe20;
  iVar10 = *(int *)(lVar18 + 4) + 1;
  lVar15 = -0xc0;
  do {
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      lVar21 = lVar18 + 0x60;
      goto code_r0x000141ed7e93;
    }
    lVar21 = lVar15 + 0xc0;
    piVar3 = (int *)(*(longlong *)(lVar18 + 8) + 0x150 + lVar15);
    lVar15 = lVar21;
  } while (*piVar3 != 0x1e0);
  lVar21 = *(longlong *)(lVar18 + 8) + lVar21;
code_r0x000141ed7e93:
  GStack_f8.inlineStorage._12_4_ = GStack_110.inlineStorage.bytes._4_4_;
  GStack_b0.inlineStorage.bytes._0_4_ = GStack_110._0_4_;
  ReleaseGameString(&GStack_98);
  if (*(int *)(lVar21 + 0x94) != -1) {
    auVar25 = ZEXT864(0);
code_r0x000141ed7ebb:
    auStack_80[0xf] = 0;
    lStack_118 = auVar25._0_8_;
    GStack_110.inlineStorage.bytes._0_4_ = auVar25._8_4_;
    GStack_110.inlineStorage.bytes._4_4_ = auVar25._12_4_;
    GStack_110.inlineStorage.bytes._8_4_ = 0;
    GStack_f8.inlineStorage.bytes._7_5_ = 0;
    GStack_110.inlineStorage.lengthWithInlineFlag = auVar25[0];
    lStack_100 = auVar25._1_8_;
    GStack_f8.inlineStorage.bytes._0_4_ = auVar25._9_4_;
    GStack_f8.inlineStorage.bytes._4_3_ = auVar25._13_3_;
    GStack_c8.inlineStorage.bytes._4_3_ = GStack_f8.inlineStorage.bytes._4_3_;
    GStack_e0.inlineStorage.bytes._8_4_ = 0;
    GStack_f8.inlineStorage.lengthWithInlineFlag = GStack_110.inlineStorage.lengthWithInlineFlag;
    GStack_e0.inlineStorage.bytes[7] = 0;
    GStack_f8.inlineStorage.bytes[4] = auVar25[0xd];
    GStack_f8.inlineStorage.bytes[5] = auVar25[0xe];
    GStack_f8.inlineStorage.bytes[6] = auVar25[0xf];
    GStack_e0.inlineStorage.bytes[4] = GStack_f8.inlineStorage.bytes[4];
    GStack_e0.inlineStorage.bytes[5] = GStack_f8.inlineStorage.bytes[5];
    GStack_e0.inlineStorage.bytes[6] = GStack_f8.inlineStorage.bytes[6];
    GStack_c8.inlineStorage.bytes._7_5_ = 0;
    GStack_e0.inlineStorage.lengthWithInlineFlag = GStack_110.inlineStorage.lengthWithInlineFlag;
    GStack_b0.inlineStorage.bytes._7_5_ = 0;
    GStack_c8.inlineStorage.lengthWithInlineFlag = GStack_110.inlineStorage.lengthWithInlineFlag;
    GStack_98.inlineStorage.bytes[7] = '\0';
    GStack_98.inlineStorage.bytes[8] = '\0';
    GStack_98.inlineStorage.bytes[9] = '\0';
    GStack_98.inlineStorage.bytes[10] = '\0';
    GStack_98.inlineStorage.bytes[0xb] = '\0';
    GStack_b0.inlineStorage.lengthWithInlineFlag = GStack_110.inlineStorage.lengthWithInlineFlag;
    auStack_80[7] = 0;
    auStack_80._8_4_ = 0;
    auStack_80[4] = auVar25[0xd];
    auStack_80._5_2_ = auVar25._14_2_;
    GStack_f8.inlineStorage.bytes._4_3_ = GStack_c8.inlineStorage.bytes._4_3_;
    lStack_e8 = lStack_100;
    GStack_e0.inlineStorage.bytes._0_4_ = GStack_f8.inlineStorage.bytes._0_4_;
    lStack_d0 = lStack_100;
    GStack_c8.inlineStorage.bytes._0_4_ = GStack_f8.inlineStorage.bytes._0_4_;
    lStack_b8 = lStack_100;
    GStack_b0.inlineStorage.bytes._0_4_ = GStack_f8.inlineStorage.bytes._0_4_;
    GStack_b0.inlineStorage.bytes._4_3_ = GStack_c8.inlineStorage.bytes._4_3_;
    lStack_a0 = lStack_100;
    GStack_98.inlineStorage.bytes._0_4_ = GStack_f8.inlineStorage.bytes._0_4_;
    GStack_98.inlineStorage.bytes._4_3_ = GStack_c8.inlineStorage.bytes._4_3_;
    GStack_98.inlineStorage.lengthWithInlineFlag = GStack_110.inlineStorage.lengthWithInlineFlag;
    lStack_88 = lStack_100;
    auStack_80._0_4_ = GStack_f8.inlineStorage.bytes._0_4_;
    cVar8 = FUN_145a4dc20(uRam000000014abcd240,lVar21,&lStack_118);
    auVar24 = auVar25._0_16_;
    if (cVar8 != '\0') {
      if (0 < (longlong)(int)GStack_110.inlineStorage.bytes._0_4_) {
        lVar18 = 0;
code_r0x000141ed7f49:
        puVar19 = *(uint **)(lStack_118 + lVar18 * 8);
        if (puVar19 == (uint *)0x0) goto code_r0x000141ed7f52;
        uVar14 = uRam000000014ab3ccd8;
        do {
          if (uVar14 == 0) {
            uVar14 = FUN_1400f6200(10);
            lVar15 = (ulonglong)uVar14 * 8;
            if ((int)uVar14 < 0) {
              lVar15 = -1;
            }
            uRam000000014ab3ccd8 = uVar14;
            lRam000000014ab3ccd0 = AllocateGameMemory16(lVar15);
            if (uVar14 != 0) {
              uVar12 = 0;
              do {
                *(undefined8 *)(lRam000000014ab3ccd0 + uVar12 * 8) = 0;
                uVar12 = uVar12 + 1;
              } while (uVar14 != uVar12);
            }
            cRam000000014ab3cce7 = '\x01';
          }
          lVar15 = lRam000000014ab3ccd0;
          uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
          puVar20 = *(uint **)(lRam000000014ab3ccd0 + uVar12 * 8);
          if (puVar20 != (uint *)0x0) {
            puVar13 = puVar20;
            do {
              if (*puVar19 == *puVar13) goto code_r0x000141ed80e3;
              puVar13 = *(uint **)(puVar13 + 8);
            } while (puVar13 != (uint *)0x0);
          }
          uRam000000014ab3cce0 = uRam000000014ab3cce0 + 1;
          if ((uRam000000014ab3cce0 == uVar14) && (cRam000000014ab3cce7 != '\0')) {
            uVar11 = FUN_1400f6200(uVar14);
            uVar12 = (ulonglong)uVar11;
            lVar23 = (ulonglong)uVar11 << 3;
            if ((int)uVar11 < 0) {
              lVar23 = -1;
            }
            lVar23 = AllocateGameMemory16(lVar23);
            Import_memset_145f40580(lVar23);
            uVar22 = 0;
            do {
              puVar20 = *(uint **)(lVar15 + uVar22 * 8);
              while (puVar20 != (uint *)0x0) {
                puVar13 = *(uint **)(puVar20 + 8);
                *(undefined8 *)(puVar20 + 8) =
                     *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
                *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
                puVar20 = puVar13;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar14);
            uRam000000014ab3ccd8 = uVar11;
            if (lVar15 != 0) {
              FreeGameMemory(lVar15);
              uVar12 = (ulonglong)uRam000000014ab3ccd8;
            }
            uVar14 = (uint)uVar12;
            uVar12 = (ulonglong)*puVar19 % uVar12;
            puVar20 = *(uint **)(lVar23 + uVar12 * 8);
            lRam000000014ab3ccd0 = lVar23;
          }
          lVar15 = lRam000000014ab3ccd0;
          puVar13 = (uint *)AllocateGameMemory16(0x30);
          if (puVar13 != (uint *)0x0) {
            *puVar13 = *puVar19;
            *(undefined1 (*) [16])(puVar13 + 4) = auVar25._0_16_;
            *(uint **)(puVar13 + 8) = puVar20;
          }
          *(uint **)(lVar15 + uVar12 * 8) = puVar13;
          puVar13 = *(uint **)(lRam000000014ab3ccd0 + uVar12 * 8);
code_r0x000141ed80e3:
          uVar4 = *(undefined8 *)(puVar19 + 6);
          *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(puVar19 + 4);
          *(undefined8 *)(puVar13 + 6) = uVar4;
          puVar19 = *(uint **)(puVar19 + 8);
          if ((puVar19 == (uint *)0x0) &&
             (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_110.inlineStorage.bytes._0_4_)) {
            lVar15 = (longlong)iVar10;
            do {
              lVar18 = lVar15;
              lVar15 = lVar18 + 1;
              puVar19 = *(uint **)(lStack_118 + -8 + lVar15 * 8);
              if (puVar19 != (uint *)0x0) break;
            } while (lVar15 < (int)GStack_110.inlineStorage.bytes._0_4_);
          }
        } while (puVar19 != (uint *)0x0);
      }
code_r0x000141ed8133:
      if (0 < (longlong)(int)GStack_e0.inlineStorage.bytes._0_4_) {
        lVar18 = 0;
code_r0x000141ed8148:
        puVar19 = *(uint **)(lStack_e8 + lVar18 * 8);
        if (puVar19 == (uint *)0x0) goto code_r0x000141ed8151;
        uVar14 = uRam000000014ab3cd08;
        do {
          if (uVar14 == 0) {
            uVar14 = FUN_1400f6200(10);
            lVar15 = (ulonglong)uVar14 * 8;
            if ((int)uVar14 < 0) {
              lVar15 = -1;
            }
            uRam000000014ab3cd08 = uVar14;
            lRam000000014ab3cd00 = AllocateGameMemory16(lVar15);
            if (uVar14 != 0) {
              uVar12 = 0;
              do {
                *(undefined8 *)(lRam000000014ab3cd00 + uVar12 * 8) = 0;
                uVar12 = uVar12 + 1;
              } while (uVar14 != uVar12);
            }
            cRam000000014ab3cd17 = '\x01';
          }
          lVar15 = lRam000000014ab3cd00;
          uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
          puVar20 = *(uint **)(lRam000000014ab3cd00 + uVar12 * 8);
          if (puVar20 != (uint *)0x0) {
            puVar13 = puVar20;
            do {
              if (*puVar19 == *puVar13) goto code_r0x000141ed82fb;
              puVar13 = *(uint **)(puVar13 + 0x32);
            } while (puVar13 != (uint *)0x0);
          }
          uRam000000014ab3cd10 = uRam000000014ab3cd10 + 1;
          if ((uRam000000014ab3cd10 == uVar14) && (cRam000000014ab3cd17 != '\0')) {
            uVar11 = FUN_1400f6200(uVar14);
            uVar12 = (ulonglong)uVar11;
            lVar23 = (ulonglong)uVar11 << 3;
            if ((int)uVar11 < 0) {
              lVar23 = -1;
            }
            lVar23 = AllocateGameMemory16(lVar23);
            Import_memset_145f40580(lVar23);
            uVar22 = 0;
            do {
              puVar20 = *(uint **)(lVar15 + uVar22 * 8);
              while (puVar20 != (uint *)0x0) {
                puVar13 = *(uint **)(puVar20 + 0x32);
                *(undefined8 *)(puVar20 + 0x32) =
                     *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
                *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
                puVar20 = puVar13;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar14);
            uRam000000014ab3cd08 = uVar11;
            if (lVar15 != 0) {
              FreeGameMemory(lVar15);
              uVar12 = (ulonglong)uRam000000014ab3cd08;
            }
            uVar14 = (uint)uVar12;
            uVar12 = (ulonglong)*puVar19 % uVar12;
            puVar20 = *(uint **)(lVar23 + uVar12 * 8);
            lRam000000014ab3cd00 = lVar23;
          }
          lVar15 = lRam000000014ab3cd00;
          puVar13 = (uint *)AllocateGameMemory16(0xd0);
          if (puVar13 != (uint *)0x0) {
            *puVar13 = *puVar19;
            FUN_141c8c100(puVar13 + 2);
            *(uint **)(puVar13 + 0x32) = puVar20;
          }
          *(uint **)(lVar15 + uVar12 * 8) = puVar13;
          puVar13 = *(uint **)(lRam000000014ab3cd00 + uVar12 * 8);
code_r0x000141ed82fb:
          Import_memcpy_145f40560(puVar13 + 2,puVar19 + 2,0xc0);
          puVar19 = *(uint **)(puVar19 + 0x32);
          if ((puVar19 == (uint *)0x0) &&
             (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_e0.inlineStorage.bytes._0_4_)) {
            lVar15 = (longlong)iVar10;
            do {
              lVar18 = lVar15;
              lVar15 = lVar18 + 1;
              puVar19 = *(uint **)(lStack_e8 + -8 + lVar15 * 8);
              if (puVar19 != (uint *)0x0) break;
            } while (lVar15 < (int)GStack_e0.inlineStorage.bytes._0_4_);
          }
        } while (puVar19 != (uint *)0x0);
      }
code_r0x000141ed8354:
      if (0 < (longlong)(int)GStack_c8.inlineStorage.bytes._0_4_) {
        lVar18 = 0;
code_r0x000141ed8368:
        puVar19 = *(uint **)(lStack_d0 + lVar18 * 8);
        if (puVar19 == (uint *)0x0) goto code_r0x000141ed8375;
        uVar14 = uRam000000014ab3cd20;
        do {
          if (uVar14 == 0) {
            uVar14 = FUN_1400f6200(10);
            lVar15 = (ulonglong)uVar14 * 8;
            if ((int)uVar14 < 0) {
              lVar15 = -1;
            }
            uRam000000014ab3cd20 = uVar14;
            lRam000000014ab3cd18 = AllocateGameMemory16(lVar15);
            if (uVar14 != 0) {
              uVar12 = 0;
              do {
                *(undefined8 *)(lRam000000014ab3cd18 + uVar12 * 8) = 0;
                uVar12 = uVar12 + 1;
              } while (uVar14 != uVar12);
            }
            cRam000000014ab3cd2f = '\x01';
          }
          lVar15 = lRam000000014ab3cd18;
          uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
          puVar20 = *(uint **)(lRam000000014ab3cd18 + uVar12 * 8);
          if (puVar20 != (uint *)0x0) {
            puVar13 = puVar20;
            do {
              if (*puVar19 == *puVar13) goto code_r0x000141ed8769;
              puVar13 = *(uint **)(puVar13 + 0xaa);
            } while (puVar13 != (uint *)0x0);
          }
          uRam000000014ab3cd28 = uRam000000014ab3cd28 + 1;
          if ((uRam000000014ab3cd28 == uVar14) && (cRam000000014ab3cd2f != '\0')) {
            uVar11 = FUN_1400f6200(uVar14);
            uVar12 = (ulonglong)uVar11;
            lVar23 = (ulonglong)uVar11 << 3;
            if ((int)uVar11 < 0) {
              lVar23 = -1;
            }
            lVar23 = AllocateGameMemory16(lVar23);
            Import_memset_145f40580(lVar23);
            uVar22 = 0;
            do {
              puVar20 = *(uint **)(lVar15 + uVar22 * 8);
              while (puVar20 != (uint *)0x0) {
                puVar13 = *(uint **)(puVar20 + 0xaa);
                *(undefined8 *)(puVar20 + 0xaa) =
                     *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
                *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
                puVar20 = puVar13;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar14);
            uRam000000014ab3cd20 = uVar11;
            if (lVar15 != 0) {
              FreeGameMemory(lVar15);
              uVar12 = (ulonglong)uRam000000014ab3cd20;
            }
            uVar14 = (uint)uVar12;
            uVar12 = (ulonglong)*puVar19 % uVar12;
            puVar20 = *(uint **)(lVar23 + uVar12 * 8);
            lRam000000014ab3cd18 = lVar23;
          }
          lVar15 = lRam000000014ab3cd18;
          puVar13 = (uint *)AllocateGameMemory16(0x2b0);
          if (puVar13 != (uint *)0x0) {
            *puVar13 = *puVar19;
            FUN_145bb2080(puVar13 + 1);
            *(uint **)(puVar13 + 0xaa) = puVar20;
          }
          *(uint **)(lVar15 + uVar12 * 8) = puVar13;
          puVar13 = *(uint **)(lRam000000014ab3cd18 + uVar12 * 8);
code_r0x000141ed8769:
          Import_memcpy_145f40560(puVar13 + 1,puVar19 + 1,0x2a0);
          puVar19 = *(uint **)(puVar19 + 0xaa);
          if ((puVar19 == (uint *)0x0) &&
             (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_c8.inlineStorage.bytes._0_4_)) {
            lVar15 = (longlong)iVar10;
            do {
              lVar18 = lVar15;
              lVar15 = lVar18 + 1;
              puVar19 = *(uint **)(lStack_d0 + -8 + lVar15 * 8);
              if (puVar19 != (uint *)0x0) break;
            } while (lVar15 < (int)GStack_c8.inlineStorage.bytes._0_4_);
          }
        } while (puVar19 != (uint *)0x0);
      }
code_r0x000141ed837d:
      if (0 < (longlong)(int)GStack_b0.inlineStorage.bytes._0_4_) {
        lVar18 = 0;
        do {
          puVar19 = *(uint **)(lStack_b8 + lVar18 * 8);
          if (puVar19 != (uint *)0x0) goto code_r0x000141ed83cf;
          lVar18 = lVar18 + 1;
        } while ((int)GStack_b0.inlineStorage.bytes._0_4_ != lVar18);
      }
      goto code_r0x000141ed85b4;
    }
    goto code_r0x000141ed8f77;
  }
code_r0x000141ed8fe5:
  if (0 < (longlong)(int)uRam000000014ab3cd08) {
    lVar18 = 0;
    do {
      lVar15 = *(longlong *)(lRam000000014ab3cd00 + lVar18 * 8);
      if (lVar15 != 0) goto code_r0x000141ed900d;
      lVar18 = lVar18 + 1;
    } while ((int)uRam000000014ab3cd08 != lVar18);
  }
code_r0x000141ed905c:
  if (0 < (longlong)(int)uRam000000014ab3cd20) {
    lVar18 = 0;
    do {
      lVar15 = *(longlong *)(lRam000000014ab3cd18 + lVar18 * 8);
      if (lVar15 != 0) goto code_r0x000141ed9084;
      lVar18 = lVar18 + 1;
    } while ((int)uRam000000014ab3cd20 != lVar18);
  }
code_r0x000141ed90d3:
  if (0 < (longlong)(int)uRam000000014ab3cd50) {
    lVar18 = 0;
    do {
      lVar15 = *(longlong *)(lRam000000014ab3cd48 + lVar18 * 8);
      if (lVar15 != 0) goto code_r0x000141ed90fb;
      lVar18 = lVar18 + 1;
    } while ((int)uRam000000014ab3cd50 != lVar18);
  }
code_r0x000141ed914a:
  if (0 < (longlong)(int)uRam000000014ab3cd68) {
    lVar18 = 0;
    do {
      lVar15 = *(longlong *)(lRam000000014ab3cd60 + lVar18 * 8);
      if (lVar15 != 0) goto code_r0x000141ed9172;
      lVar18 = lVar18 + 1;
    } while ((int)uRam000000014ab3cd68 != lVar18);
  }
code_r0x000141ed91be:
  lRam00000001487ba1d0 = FUN_140c8eea0(0x9a9b191c);
  if (lRam00000001487ba1d0 == 0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam00000001487ba1f8) &&
       (FUN_1455db8cc(0x1487ba1f8), iRam00000001487ba1f8 == -1)) {
      lVar18 = JumpTo_144d9c170_144d9c160(0xc0,8);
      if (lVar18 != 0) {
        FUN_141c8c100(lVar18);
      }
      _DAT_1487ba1f0 = lVar18;
      FUN_1455dcc0c(FUN_1435c4720);
      FUN_1455db934(0x1487ba1f8);
    }
    lRam00000001487ba1d0 = _DAT_1487ba1f0;
  }
  lRam00000001487ba1d8 = FUN_140c8ee50(0x947ec73d);
  if (lRam00000001487ba1d8 == 0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam00000001487ba208) &&
       (FUN_1455db8cc(0x1487ba208), iRam00000001487ba208 == -1)) {
      lVar18 = JumpTo_144d9c170_144d9c160(0x2a0,4);
      if (lVar18 != 0) {
        FUN_145bb2080(lVar18);
      }
      _DAT_1487ba200 = lVar18;
      FUN_1455dcc0c(FUN_1435c4740);
      FUN_1455db934(0x1487ba208);
    }
    lRam00000001487ba1d8 = _DAT_1487ba200;
  }
  lRam00000001487ba1e0 = FUN_1435c4760(0x5e3e65fc);
  if (lRam00000001487ba1e0 == 0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam00000001487ba218) &&
       (FUN_1455db8cc(0x1487ba218), iRam00000001487ba218 == -1)) {
      lVar18 = JumpTo_144d9c170_144d9c160(0x34,4);
      if (lVar18 != 0) {
        FUN_145ede930(lVar18);
      }
      lRam00000001487ba210 = lVar18;
      FUN_1455dcc0c(&UNK_1435c47a0);
      FUN_1455db934(0x1487ba218);
    }
    lRam00000001487ba1e0 = lRam00000001487ba210;
  }
  lRam00000001487ba1e8 = FUN_1435c47c0(0xe4df46d5);
  if (lRam00000001487ba1e8 == 0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam00000001487ba228) &&
       (FUN_1455db8cc(0x1487ba228), iRam00000001487ba228 == -1)) {
      lVar18 = JumpTo_144d9c170_144d9c160(0x88,4);
      if (lVar18 != 0) {
        FUN_1435581c0(lVar18);
      }
      _DAT_1487ba220 = lVar18;
      FUN_1455dcc0c(FUN_1435c4810);
      FUN_1455db934(0x1487ba228);
    }
    lRam00000001487ba1e8 = _DAT_1487ba220;
    FUN_1435c46e0();
  }
  return;
code_r0x000141ed7f52:
  lVar18 = lVar18 + 1;
  if ((int)GStack_110.inlineStorage.bytes._0_4_ == lVar18) goto code_r0x000141ed8133;
  goto code_r0x000141ed7f49;
code_r0x000141ed8151:
  lVar18 = lVar18 + 1;
  if ((int)GStack_e0.inlineStorage.bytes._0_4_ == lVar18) goto code_r0x000141ed8354;
  goto code_r0x000141ed8148;
code_r0x000141ed8375:
  lVar18 = lVar18 + 1;
  if ((int)GStack_c8.inlineStorage.bytes._0_4_ == lVar18) goto code_r0x000141ed837d;
  goto code_r0x000141ed8368;
code_r0x000141ed83cf:
  do {
    uVar14 = uRam000000014ab3cd38;
    if (uRam000000014ab3cd38 == 0) {
      auVar25 = ZEXT1664(auVar25._0_16_);
      uVar14 = FUN_1400f6200(10);
      lVar15 = (ulonglong)uVar14 * 8;
      if ((int)uVar14 < 0) {
        lVar15 = -1;
      }
      uRam000000014ab3cd38 = uVar14;
      lRam000000014ab3cd30 = AllocateGameMemory16(lVar15);
      if (uVar14 != 0) {
        uVar12 = 0;
        do {
          *(undefined8 *)(lRam000000014ab3cd30 + uVar12 * 8) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar14 != uVar12);
      }
      cRam000000014ab3cd47 = '\x01';
    }
    lVar15 = lRam000000014ab3cd30;
    auVar24 = auVar25._0_16_;
    uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
    puVar20 = *(uint **)(lRam000000014ab3cd30 + uVar12 * 8);
    if (puVar20 != (uint *)0x0) {
      puVar13 = puVar20;
      do {
        if (*puVar19 == *puVar13) goto code_r0x000141ed8554;
        puVar13 = *(uint **)(puVar13 + 0xe);
      } while (puVar13 != (uint *)0x0);
    }
    uRam000000014ab3cd40 = uRam000000014ab3cd40 + 1;
    if ((uRam000000014ab3cd40 == uVar14) && (cRam000000014ab3cd47 != '\0')) {
      auVar25 = ZEXT1664(auVar24);
      uVar11 = FUN_1400f6200(uVar14);
      uVar12 = (ulonglong)uVar11;
      lVar23 = (ulonglong)uVar11 << 3;
      if ((int)uVar11 < 0) {
        lVar23 = -1;
      }
      lVar23 = AllocateGameMemory16(lVar23);
      Import_memset_145f40580(lVar23);
      auVar24 = auVar25._0_16_;
      uVar22 = 0;
      do {
        puVar20 = *(uint **)(lVar15 + uVar22 * 8);
        while (puVar20 != (uint *)0x0) {
          puVar13 = *(uint **)(puVar20 + 0xe);
          *(undefined8 *)(puVar20 + 0xe) =
               *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
          *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
          puVar20 = puVar13;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar14);
      uRam000000014ab3cd38 = uVar11;
      if (lVar15 != 0) {
        FreeGameMemory(lVar15);
        auVar24 = auVar25._0_16_;
        uVar12 = (ulonglong)uRam000000014ab3cd38;
      }
      uVar12 = (ulonglong)*puVar19 % uVar12;
      puVar20 = *(uint **)(lVar23 + uVar12 * 8);
      lRam000000014ab3cd30 = lVar23;
    }
    lVar15 = lRam000000014ab3cd30;
    auVar25 = ZEXT1664(auVar24);
    puVar13 = (uint *)AllocateGameMemory16(0x40);
    if (puVar13 != (uint *)0x0) {
      *puVar13 = *puVar19;
      FUN_145ede930(puVar13 + 1);
      *(uint **)(puVar13 + 0xe) = puVar20;
    }
    *(uint **)(lVar15 + uVar12 * 8) = puVar13;
    puVar13 = *(uint **)(lRam000000014ab3cd30 + uVar12 * 8);
code_r0x000141ed8554:
    uVar4 = *(undefined8 *)(puVar19 + 1);
    uVar5 = *(undefined8 *)(puVar19 + 3);
    uVar6 = *(undefined8 *)(puVar19 + 5);
    uVar7 = *(undefined8 *)(puVar19 + 7);
    *(undefined1 (*) [32])(puVar13 + 6) = *(undefined1 (*) [32])(puVar19 + 6);
    *(undefined8 *)(puVar13 + 1) = uVar4;
    *(undefined8 *)(puVar13 + 3) = uVar5;
    *(undefined8 *)(puVar13 + 5) = uVar6;
    *(undefined8 *)(puVar13 + 7) = uVar7;
    puVar19 = *(uint **)(puVar19 + 0xe);
    if ((puVar19 == (uint *)0x0) &&
       (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_b0.inlineStorage.bytes._0_4_)) {
      lVar15 = (longlong)iVar10;
      do {
        lVar18 = lVar15;
        lVar15 = lVar18 + 1;
        puVar19 = *(uint **)(lStack_b8 + -8 + lVar15 * 8);
        if (puVar19 != (uint *)0x0) break;
      } while (lVar15 < (int)GStack_b0.inlineStorage.bytes._0_4_);
    }
  } while (puVar19 != (uint *)0x0);
code_r0x000141ed85b4:
  if (0 < (longlong)(int)GStack_98.inlineStorage.bytes._0_4_) {
    lVar18 = 0;
    do {
      puVar19 = *(uint **)(lStack_a0 + lVar18 * 8);
      if (puVar19 != (uint *)0x0) goto code_r0x000141ed87f6;
      lVar18 = lVar18 + 1;
    } while ((int)GStack_98.inlineStorage.bytes._0_4_ != lVar18);
  }
code_r0x000141ed8a52:
  if (0 < (longlong)(int)auStack_80._0_4_) {
    lVar18 = 0;
    do {
      puVar19 = *(uint **)(lStack_88 + lVar18 * 8);
      if (puVar19 != (uint *)0x0) goto code_r0x000141ed8a83;
      lVar18 = lVar18 + 1;
    } while ((int)auStack_80._0_4_ != lVar18);
  }
code_r0x000141ed8c7d:
  auVar24 = auVar25._0_16_;
  if (0 < (longlong)(int)GStack_f8.inlineStorage.bytes._0_4_) {
    lVar18 = 0;
    do {
      puVar19 = *(uint **)(lStack_100 + lVar18 * 8);
      if (puVar19 != (uint *)0x0) goto code_r0x000141ed8ce0;
      lVar18 = lVar18 + 1;
    } while ((int)GStack_f8.inlineStorage.bytes._0_4_ != lVar18);
  }
code_r0x000141ed8f77:
  auVar25 = ZEXT1664(auVar24);
  FUN_145b21f10(&lStack_118);
  uVar14 = *(uint *)(lVar21 + 0x94);
  do {
    uVar14 = uVar14 + 1;
    if (*(uint *)(lRam000000014abcd238 + 4) <= uVar14) {
      lVar21 = lRam000000014abcd238 + 0x60;
      goto code_r0x000141ed8fd1;
    }
  } while (*(int *)(*(longlong *)(lRam000000014abcd238 + 8) + 0x90 + (ulonglong)uVar14 * 0xc0) !=
           *(int *)(lVar21 + 0x90));
  lVar21 = *(longlong *)(lRam000000014abcd238 + 8) + (ulonglong)uVar14 * 0xc0;
code_r0x000141ed8fd1:
  if (*(int *)(lVar21 + 0x94) == -1) goto code_r0x000141ed8fe5;
  goto code_r0x000141ed7ebb;
code_r0x000141ed87f6:
  do {
    uVar14 = uRam000000014ab3cd50;
    if (uRam000000014ab3cd50 == 0) {
      auVar25 = ZEXT1664(auVar25._0_16_);
      uVar14 = FUN_1400f6200(10);
      lVar15 = (ulonglong)uVar14 * 8;
      if ((int)uVar14 < 0) {
        lVar15 = -1;
      }
      uRam000000014ab3cd50 = uVar14;
      lRam000000014ab3cd48 = AllocateGameMemory16(lVar15);
      if (uVar14 != 0) {
        uVar12 = 0;
        do {
          *(undefined8 *)(lRam000000014ab3cd48 + uVar12 * 8) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar14 != uVar12);
      }
      cRam000000014ab3cd5f = '\x01';
    }
    lVar15 = lRam000000014ab3cd48;
    auVar24 = auVar25._0_16_;
    uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
    puVar20 = *(uint **)(lRam000000014ab3cd48 + uVar12 * 8);
    if (puVar20 != (uint *)0x0) {
      puVar13 = puVar20;
      do {
        if (*puVar19 == *puVar13) goto code_r0x000141ed899c;
        puVar13 = *(uint **)(puVar13 + 0x24);
      } while (puVar13 != (uint *)0x0);
    }
    uRam000000014ab3cd58 = uRam000000014ab3cd58 + 1;
    if ((uRam000000014ab3cd58 == uVar14) && (cRam000000014ab3cd5f != '\0')) {
      auVar25 = ZEXT1664(auVar24);
      uVar11 = FUN_1400f6200(uVar14);
      uVar12 = (ulonglong)uVar11;
      lVar23 = (ulonglong)uVar11 << 3;
      if ((int)uVar11 < 0) {
        lVar23 = -1;
      }
      lVar23 = AllocateGameMemory16(lVar23);
      Import_memset_145f40580(lVar23);
      auVar24 = auVar25._0_16_;
      uVar22 = 0;
      do {
        puVar20 = *(uint **)(lVar15 + uVar22 * 8);
        while (puVar20 != (uint *)0x0) {
          puVar13 = *(uint **)(puVar20 + 0x24);
          *(undefined8 *)(puVar20 + 0x24) =
               *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
          *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
          puVar20 = puVar13;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar14);
      uRam000000014ab3cd50 = uVar11;
      if (lVar15 != 0) {
        FreeGameMemory(lVar15);
        auVar24 = auVar25._0_16_;
        uVar12 = (ulonglong)uRam000000014ab3cd50;
      }
      uVar12 = (ulonglong)*puVar19 % uVar12;
      puVar20 = *(uint **)(lVar23 + uVar12 * 8);
      lRam000000014ab3cd48 = lVar23;
    }
    lVar15 = lRam000000014ab3cd48;
    auVar25 = ZEXT1664(auVar24);
    puVar13 = (uint *)AllocateGameMemory16(0x98);
    if (puVar13 != (uint *)0x0) {
      *puVar13 = *puVar19;
      FUN_1435581c0(puVar13 + 1);
      *(uint **)(puVar13 + 0x24) = puVar20;
    }
    *(uint **)(lVar15 + uVar12 * 8) = puVar13;
    puVar13 = *(uint **)(lRam000000014ab3cd48 + uVar12 * 8);
code_r0x000141ed899c:
    puVar13[1] = puVar19[1];
    if (puVar19 != puVar13) {
      puVar13[3] = 0;
      uVar14 = puVar19[3];
      if ((ulonglong)uVar14 != 0) {
        if (puVar13[2] < uVar14) {
          puVar13[2] = uVar14;
        }
        lVar15 = 0;
        do {
          puVar1 = (undefined8 *)((longlong)puVar19 + lVar15 + 0x10);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)((longlong)puVar13 + lVar15 + 0x10);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          lVar15 = lVar15 + 0x10;
        } while ((ulonglong)uVar14 * 0x10 != lVar15);
        puVar13[3] = uVar14;
      }
    }
    puVar13[0x22] = puVar19[0x22];
    *(undefined8 *)(puVar13 + 0x20) = *(undefined8 *)(puVar19 + 0x20);
    puVar19 = *(uint **)(puVar19 + 0x24);
    if ((puVar19 == (uint *)0x0) &&
       (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_98.inlineStorage.bytes._0_4_)) {
      lVar15 = (longlong)iVar10;
      do {
        lVar18 = lVar15;
        lVar15 = lVar18 + 1;
        puVar19 = *(uint **)(lStack_a0 + -8 + lVar15 * 8);
        if (puVar19 != (uint *)0x0) break;
      } while (lVar15 < (int)GStack_98.inlineStorage.bytes._0_4_);
    }
  } while (puVar19 != (uint *)0x0);
  goto code_r0x000141ed8a52;
code_r0x000141ed8a83:
  do {
    uVar14 = uRam000000014ab3cd68;
    if (uRam000000014ab3cd68 == 0) {
      auVar25 = ZEXT1664(auVar25._0_16_);
      uVar14 = FUN_1400f6200(10);
      lVar15 = (ulonglong)uVar14 * 8;
      if ((int)uVar14 < 0) {
        lVar15 = -1;
      }
      uRam000000014ab3cd68 = uVar14;
      lRam000000014ab3cd60 = AllocateGameMemory16(lVar15);
      if (uVar14 != 0) {
        uVar12 = 0;
        do {
          *(undefined8 *)(lRam000000014ab3cd60 + uVar12 * 8) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar14 != uVar12);
      }
      cRam000000014ab3cd77 = '\x01';
    }
    lVar15 = lRam000000014ab3cd60;
    auVar24 = auVar25._0_16_;
    uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
    puVar20 = *(uint **)(lRam000000014ab3cd60 + uVar12 * 8);
    if (puVar20 != (uint *)0x0) {
      puVar13 = puVar20;
      do {
        if (*puVar19 == *puVar13) goto code_r0x000141ed8c1d;
        puVar13 = *(uint **)(puVar13 + 8);
      } while (puVar13 != (uint *)0x0);
    }
    uRam000000014ab3cd70 = uRam000000014ab3cd70 + 1;
    if ((uRam000000014ab3cd70 == uVar14) && (cRam000000014ab3cd77 != '\0')) {
      auVar25 = ZEXT1664(auVar24);
      uVar11 = FUN_1400f6200(uVar14);
      uVar12 = (ulonglong)uVar11;
      lVar23 = (ulonglong)uVar11 << 3;
      if ((int)uVar11 < 0) {
        lVar23 = -1;
      }
      lVar23 = AllocateGameMemory16(lVar23);
      Import_memset_145f40580(lVar23);
      auVar24 = auVar25._0_16_;
      uVar22 = 0;
      do {
        puVar20 = *(uint **)(lVar15 + uVar22 * 8);
        while (puVar20 != (uint *)0x0) {
          puVar13 = *(uint **)(puVar20 + 8);
          *(undefined8 *)(puVar20 + 8) =
               *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
          *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
          puVar20 = puVar13;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar14);
      uRam000000014ab3cd68 = uVar11;
      if (lVar15 != 0) {
        FreeGameMemory(lVar15);
        auVar24 = auVar25._0_16_;
        uVar12 = (ulonglong)uRam000000014ab3cd68;
      }
      uVar12 = (ulonglong)*puVar19 % uVar12;
      puVar20 = *(uint **)(lVar23 + uVar12 * 8);
      lRam000000014ab3cd60 = lVar23;
    }
    lVar15 = lRam000000014ab3cd60;
    auVar25 = ZEXT1664(auVar24);
    puVar13 = (uint *)AllocateGameMemory16(0x28);
    if (puVar13 != (uint *)0x0) {
      *puVar13 = *puVar19;
      FUN_143558120(puVar13 + 1);
      *(uint **)(puVar13 + 8) = puVar20;
    }
    *(uint **)(lVar15 + uVar12 * 8) = puVar13;
    puVar13 = *(uint **)(lRam000000014ab3cd60 + uVar12 * 8);
code_r0x000141ed8c1d:
    uVar4 = *(undefined8 *)(puVar19 + 1);
    uVar5 = *(undefined8 *)(puVar19 + 3);
    *(undefined1 (*) [16])(puVar13 + 4) = *(undefined1 (*) [16])(puVar19 + 4);
    *(undefined8 *)(puVar13 + 1) = uVar4;
    *(undefined8 *)(puVar13 + 3) = uVar5;
    puVar19 = *(uint **)(puVar19 + 8);
    if ((puVar19 == (uint *)0x0) && (iVar10 = (int)lVar18 + 1, iVar10 < (int)auStack_80._0_4_)) {
      lVar15 = (longlong)iVar10;
      do {
        lVar18 = lVar15;
        lVar15 = lVar18 + 1;
        puVar19 = *(uint **)(lStack_88 + -8 + lVar15 * 8);
        if (puVar19 != (uint *)0x0) break;
      } while (lVar15 < (int)auStack_80._0_4_);
    }
  } while (puVar19 != (uint *)0x0);
  goto code_r0x000141ed8c7d;
code_r0x000141ed8ce0:
  do {
    uVar14 = uRam000000014ab3ccf0;
    if (uRam000000014ab3ccf0 == 0) {
      auVar25 = ZEXT1664(auVar25._0_16_);
      uVar14 = FUN_1400f6200(10);
      lVar15 = (ulonglong)uVar14 * 8;
      if ((int)uVar14 < 0) {
        lVar15 = -1;
      }
      uRam000000014ab3ccf0 = uVar14;
      lRam000000014ab3cce8 = AllocateGameMemory16(lVar15);
      if (uVar14 != 0) {
        uVar12 = 0;
        do {
          *(undefined8 *)(lRam000000014ab3cce8 + uVar12 * 8) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar14 != uVar12);
      }
      cRam000000014ab3ccff = '\x01';
    }
    lVar15 = lRam000000014ab3cce8;
    auVar24 = auVar25._0_16_;
    uVar12 = (ulonglong)*puVar19 % (ulonglong)uVar14;
    puVar20 = *(uint **)(lRam000000014ab3cce8 + uVar12 * 8);
    if (puVar20 != (uint *)0x0) {
      puVar13 = puVar20;
      do {
        if (*puVar19 == *puVar13) goto code_r0x000141ed8e64;
        puVar13 = *(uint **)(puVar13 + 10);
      } while (puVar13 != (uint *)0x0);
    }
    uRam000000014ab3ccf8 = uRam000000014ab3ccf8 + 1;
    if ((uRam000000014ab3ccf8 == uVar14) && (cRam000000014ab3ccff != '\0')) {
      auVar25 = ZEXT1664(auVar24);
      uVar11 = FUN_1400f6200(uVar14);
      uVar12 = (ulonglong)uVar11;
      lVar23 = (ulonglong)uVar11 << 3;
      if ((int)uVar11 < 0) {
        lVar23 = -1;
      }
      lVar23 = AllocateGameMemory16(lVar23);
      Import_memset_145f40580(lVar23);
      auVar24 = auVar25._0_16_;
      uVar22 = 0;
      do {
        puVar20 = *(uint **)(lVar15 + uVar22 * 8);
        while (puVar20 != (uint *)0x0) {
          puVar13 = *(uint **)(puVar20 + 10);
          *(undefined8 *)(puVar20 + 10) =
               *(undefined8 *)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8);
          *(uint **)(lVar23 + ((ulonglong)*puVar20 % uVar12) * 8) = puVar20;
          puVar20 = puVar13;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar14);
      uRam000000014ab3ccf0 = uVar11;
      if (lVar15 != 0) {
        FreeGameMemory(lVar15);
        auVar24 = auVar25._0_16_;
        uVar12 = (ulonglong)uRam000000014ab3ccf0;
      }
      uVar12 = (ulonglong)*puVar19 % uVar12;
      puVar20 = *(uint **)(lVar23 + uVar12 * 8);
      lRam000000014ab3cce8 = lVar23;
    }
    lVar15 = lRam000000014ab3cce8;
    auVar25 = ZEXT1664(auVar24);
    puVar13 = (uint *)AllocateGameMemory16(0x30);
    if (puVar13 != (uint *)0x0) {
      *puVar13 = *puVar19;
      FUN_145ede9a0(puVar13 + 2);
      *(uint **)(puVar13 + 10) = puVar20;
    }
    *(uint **)(lVar15 + uVar12 * 8) = puVar13;
    puVar13 = *(uint **)(lRam000000014ab3cce8 + uVar12 * 8);
code_r0x000141ed8e64:
    puVar13[2] = puVar19[2];
    if (puVar13 != puVar19) {
      uVar16 = (ushort)puVar13[6];
      uVar9 = (ushort)puVar19[6];
      if (((uVar16 != uVar9) && (*(short *)((longlong)puVar13 + 0x1a) != 0)) &&
         (*(longlong *)(puVar13 + 4) != 0)) {
        auVar25 = ZEXT1664(auVar25._0_16_);
        FreeGameMemory();
        uVar16 = (ushort)puVar13[6];
        uVar9 = (ushort)puVar19[6];
      }
      if (uVar16 == uVar9) {
        lVar15 = *(longlong *)(puVar13 + 4);
      }
      else {
        *(ushort *)(puVar13 + 6) = uVar9;
        *(ushort *)((longlong)puVar13 + 0x1a) = uVar9;
        if (uVar9 == 0) {
          puVar13[4] = 0;
          puVar13[5] = 0;
          goto code_r0x000141ed8f27;
        }
        auVar25 = ZEXT1664(auVar25._0_16_);
        lVar15 = AllocateGameMemoryAligned(4);
        lVar23 = 0;
        do {
          if (lVar15 + lVar23 != 0) {
            FUN_141935530();
          }
          lVar23 = lVar23 + 8;
        } while ((ulonglong)uVar9 * 8 != lVar23);
        *(longlong *)(puVar13 + 4) = lVar15;
        uVar9 = (ushort)puVar13[6];
      }
      if (uVar9 != 0) {
        lVar23 = *(longlong *)(puVar19 + 4);
        lVar17 = 0;
        do {
          *(undefined8 *)(lVar15 + lVar17) = *(undefined8 *)(lVar23 + lVar17);
          lVar17 = lVar17 + 8;
        } while ((ulonglong)uVar9 * 8 != lVar17);
      }
    }
code_r0x000141ed8f27:
    auVar24 = auVar25._0_16_;
    puVar13[8] = puVar19[8];
    puVar19 = *(uint **)(puVar19 + 10);
    if ((puVar19 == (uint *)0x0) &&
       (iVar10 = (int)lVar18 + 1, iVar10 < (int)GStack_f8.inlineStorage.bytes._0_4_)) {
      lVar15 = (longlong)iVar10;
      do {
        lVar18 = lVar15;
        lVar15 = lVar18 + 1;
        puVar19 = *(uint **)(lStack_100 + -8 + lVar15 * 8);
        if (puVar19 != (uint *)0x0) break;
      } while (lVar15 < (int)GStack_f8.inlineStorage.bytes._0_4_);
    }
  } while (puVar19 != (uint *)0x0);
  goto code_r0x000141ed8f77;
code_r0x000141ed900d:
  do {
    FUN_141a1dc80(lVar15 + 8);
    lVar15 = *(longlong *)(lVar15 + 200);
    if ((lVar15 == 0) && (iVar10 = (int)lVar18 + 1, iVar10 < (int)uRam000000014ab3cd08)) {
      lVar21 = (longlong)iVar10;
      do {
        lVar18 = lVar21;
        lVar21 = lVar18 + 1;
        lVar15 = *(longlong *)(lRam000000014ab3cd00 + -8 + lVar21 * 8);
        if (lVar15 != 0) break;
      } while (lVar21 < (int)uRam000000014ab3cd08);
    }
  } while (lVar15 != 0);
  goto code_r0x000141ed905c;
code_r0x000141ed9084:
  do {
    FUN_145d5ddb0(lVar15 + 4);
    lVar15 = *(longlong *)(lVar15 + 0x2a8);
    if ((lVar15 == 0) && (iVar10 = (int)lVar18 + 1, iVar10 < (int)uRam000000014ab3cd20)) {
      lVar21 = (longlong)iVar10;
      do {
        lVar18 = lVar21;
        lVar21 = lVar18 + 1;
        lVar15 = *(longlong *)(lRam000000014ab3cd18 + -8 + lVar21 * 8);
        if (lVar15 != 0) break;
      } while (lVar21 < (int)uRam000000014ab3cd20);
    }
  } while (lVar15 != 0);
  goto code_r0x000141ed90d3;
code_r0x000141ed90fb:
  do {
    FUN_1435c46e0(lVar15 + 4);
    lVar15 = *(longlong *)(lVar15 + 0x90);
    if ((lVar15 == 0) && (iVar10 = (int)lVar18 + 1, iVar10 < (int)uRam000000014ab3cd50)) {
      lVar21 = (longlong)iVar10;
      do {
        lVar18 = lVar21;
        lVar21 = lVar18 + 1;
        lVar15 = *(longlong *)(lRam000000014ab3cd48 + -8 + lVar21 * 8);
        if (lVar15 != 0) break;
      } while (lVar21 < (int)uRam000000014ab3cd50);
    }
  } while (lVar15 != 0);
  goto code_r0x000141ed914a;
code_r0x000141ed9172:
  do {
    FUN_145d5dde0(lVar15 + 4);
    lVar15 = *(longlong *)(lVar15 + 0x20);
    if ((lVar15 == 0) && (iVar10 = (int)lVar18 + 1, iVar10 < (int)uRam000000014ab3cd68)) {
      lVar21 = (longlong)iVar10;
      do {
        lVar18 = lVar21;
        lVar21 = lVar18 + 1;
        lVar15 = *(longlong *)(lRam000000014ab3cd60 + -8 + lVar21 * 8);
        if (lVar15 != 0) break;
      } while (lVar21 < (int)uRam000000014ab3cd68);
    }
  } while (lVar15 != 0);
  goto code_r0x000141ed91be;
}

