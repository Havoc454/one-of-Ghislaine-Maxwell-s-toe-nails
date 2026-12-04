/* 145c1b720 | Ghidra decompilation */

void FUN_145c1b720(int param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ushort uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  char cVar10;
  byte bVar12;
  byte bVar11;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 *puVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  uint uVar26;
  uint *puVar27;
  undefined1 auVar28 [16];
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar29 [64];
  GameString16 GStack_68;
  undefined8 uStack_58;
  undefined5 uStack_50;
  undefined3 uStack_4b;
  undefined5 uStack_48;
  undefined4 uStack_43;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if (param_1 != 0x20) {
    return;
  }
  FUN_145efb0e0();
  lVar14 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_68,(char *)0x0,0);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_4b = 0;
  uStack_43 = 1;
  uStack_3f = 1;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_58 = 0xffffffff000001dd;
  iVar13 = *(int *)(lVar14 + 4) + 1;
  lVar16 = -0xc0;
  do {
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) {
      lVar22 = lVar14 + 0x60;
      goto code_r0x000141e0b968;
    }
    lVar22 = lVar16 + 0xc0;
    piVar3 = (int *)(*(longlong *)(lVar14 + 8) + 0x150 + lVar16);
    lVar16 = lVar22;
  } while (*piVar3 != 0x1dd);
  lVar22 = *(longlong *)(lVar14 + 8) + lVar22;
code_r0x000141e0b968:
  ReleaseGameString(&GStack_68);
  iVar13 = *(int *)(lVar22 + 0x94);
  lVar14 = lRam00000001492ab2e8;
  do {
    lRam00000001492ab2e8 = lVar14;
    if (iVar13 == -1) {
      uStack_38 = (undefined4)unaff_RBP;
      uStack_34 = (undefined4)((ulonglong)unaff_RBP >> 0x20);
      uStack_43._3_1_ = (undefined1)unaff_RBX;
      uStack_3f = (undefined1)((ulonglong)unaff_RBX >> 8);
      uStack_3e = (undefined2)((ulonglong)unaff_RBX >> 0x10);
      uStack_3c = (undefined4)((ulonglong)unaff_RBX >> 0x20);
      uStack_50 = (undefined5)unaff_XMM6_Qb;
      uStack_4b = (undefined3)((ulonglong)unaff_XMM6_Qb >> 0x28);
      uVar15 = (ulonglong)uRam00000001492ab2e0;
      if (uVar15 != 0) {
        lVar16 = 0;
        do {
          if (!SBORROW1('\0',*(char *)(lVar14 + lVar16))) {
            *(undefined1 *)(lVar14 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 1 + lVar16))) {
            *(undefined1 *)(lVar14 + 1 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 2 + lVar16))) {
            *(undefined1 *)(lVar14 + 2 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 3 + lVar16))) {
            *(undefined1 *)(lVar14 + 3 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 4 + lVar16))) {
            *(undefined1 *)(lVar14 + 4 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 5 + lVar16))) {
            *(undefined1 *)(lVar14 + 5 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 6 + lVar16))) {
            *(undefined1 *)(lVar14 + 6 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 7 + lVar16))) {
            *(undefined1 *)(lVar14 + 7 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 8 + lVar16))) {
            *(undefined1 *)(lVar14 + 8 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 9 + lVar16))) {
            *(undefined1 *)(lVar14 + 9 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 10 + lVar16))) {
            *(undefined1 *)(lVar14 + 10 + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 0xb + lVar16))) {
            *(undefined1 *)(lVar14 + 0xb + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 0xc + lVar16))) {
            *(undefined1 *)(lVar14 + 0xc + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 0xd + lVar16))) {
            *(undefined1 *)(lVar14 + 0xd + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 0xe + lVar16))) {
            *(undefined1 *)(lVar14 + 0xe + lVar16) = 0x80;
          }
          if (!SBORROW1('\0',*(char *)(lVar14 + 0xf + lVar16))) {
            *(undefined1 *)(lVar14 + 0xf + lVar16) = 0x80;
          }
          lVar16 = lVar16 + 0x110;
        } while (uVar15 * 0x110 != lVar16);
      }
      uRam00000001492ab2e4 = 0;
      if ((ulonglong)uRam00000001492ab2d4 != 0) {
        auVar29 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(
                                                  0x80,CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
        plVar1 = (longlong *)((longlong)plRam00000001492ab2d8 + (ulonglong)uRam00000001492ab2d4 * 8)
        ;
        GStack_68.heapStorage.bytes = (char *)plRam00000001492ab2d8;
        do {
          lVar16 = *(longlong *)GStack_68.heapStorage.bytes;
          if ((lVar16 != 0) && ((ulonglong)*(uint *)(lVar16 + 0x11c) != 0)) {
            puVar19 = *(undefined8 **)(lVar16 + 0x120);
            GStack_68.inlineStorage._8_8_ = puVar19 + *(uint *)(lVar16 + 0x11c);
code_r0x000145589eb1:
            puVar27 = (uint *)*puVar19;
            lVar16 = lVar14;
            if (puVar27 != (uint *)0x0) {
code_r0x000145589ec7:
              lVar14 = lVar16;
              iVar13 = (int)uVar15;
              if (iVar13 == 0) {
                uVar17 = 0;
              }
              else {
                uVar17 = *puVar27;
                bVar12 = (byte)uVar17;
                bVar11 = bVar12 & 0x7f;
                uVar18 = uVar17 >> 7;
                auVar28._0_8_ =
                     CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12
                                                  ,CONCAT12(bVar12,CONCAT11(bVar12,bVar12))))))) &
                     0x7f7f7f7f7f7f7f7f;
                auVar28[8] = bVar11;
                auVar28[9] = bVar11;
                auVar28[10] = bVar11;
                auVar28[0xb] = bVar11;
                auVar28[0xc] = bVar11;
                auVar28[0xd] = bVar11;
                auVar28[0xe] = bVar11;
                auVar28[0xf] = bVar11;
                while( true ) {
                  uVar18 = uVar18 & iVar13 - 1U;
                  auVar4 = *(undefined1 (*) [16])(lVar14 + (ulonglong)uVar18 * 0x110);
                  lVar16 = lVar14 + (ulonglong)uVar18 * 0x110;
                  auVar5 = vpcmpeqb_avx(auVar4,auVar28);
                  uVar6 = (ushort)(SUB161(auVar5 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar5[0xf] >> 7) << 0xf;
                  if (uVar6 != 0) {
                    uVar23 = (uint)uVar6;
                    do {
                      iVar7 = 0;
                      for (uVar26 = uVar23; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
                        iVar7 = iVar7 + 1;
                      }
                      if (*(uint *)(lVar16 + 0x10 + (ulonglong)(uint)(iVar7 << 4)) == uVar17)
                      goto code_r0x00014558a0e2;
                      uVar23 = uVar23 - 1 & uVar23;
                    } while (uVar23 != 0);
                  }
                  auVar4 = vpsignb_avx(auVar4,auVar4);
                  uVar6 = (ushort)(SUB161(auVar4 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
                  if (uVar6 != 0) break;
                  uVar18 = uVar18 + 1;
                }
                uVar17 = uRam00000001492ab2e4;
                if (uRam00000001492ab2e4 != (uint)(iVar13 * 0x570) / 100) goto code_r0x00014558a0f8;
              }
              uVar20 = (ulonglong)(uVar17 * 2);
              if (uVar17 * 2 < 0x11) {
                uVar20 = 0x10;
              }
              uVar20 = (uVar20 * 100 + 0x56) / 0x57 - 1;
              uVar20 = uVar20 >> 1 | uVar20;
              uVar20 = uVar20 >> 2 | uVar20;
              uVar20 = uVar20 >> 4 | uVar20;
              uVar20 = uVar20 >> 8 | uVar20;
              uVar20 = (uVar20 >> 0x10 | uVar20) + 1 >> 4;
              lVar16 = AllocateGameMemoryAligned();
              lVar22 = 0;
              uVar17 = (uint)uVar20;
              uRam00000001492ab2e0 = uVar17;
              lRam00000001492ab2e8 = lVar16;
              do {
                *(undefined1 (*) [16])(lVar16 + lVar22) = auVar29._0_16_;
                lVar22 = lVar22 + 0x110;
              } while (uVar20 * 0x110 != lVar22);
              if (iVar13 != 0) {
                lVar22 = lVar14;
                do {
                  lVar24 = 0;
                  do {
                    if (!SBORROW1('\0',*(char *)(lVar22 + lVar24))) {
                      uVar18 = *(uint *)(lVar22 + 0x10 + lVar24 * 0x10);
                      uVar23 = uVar18 >> 7 & uVar17 + 0x1ffffff;
                      while( true ) {
                        auVar28 = *(undefined1 (*) [16])(lVar16 + (ulonglong)uVar23 * 0x110);
                        auVar28 = vpsignb_avx(auVar28,auVar28);
                        uVar26 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                                (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                                (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                                (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                                (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                                (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                                (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                                (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                                (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                                (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                                (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                                (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                                (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                                (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                                (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                                               (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
                        if (uVar26 != 0) break;
                        uVar23 = uVar23 + 1 & uVar17 - 1;
                      }
                      uVar8 = 0;
                      for (; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
                        uVar8 = uVar8 + 1;
                      }
                      lVar25 = (ulonglong)uVar23 * 0x110 + lVar16;
                      puVar21 = (undefined8 *)(lVar24 * 0x10 + lVar22 + 0x10);
                      *(byte *)(lVar25 + (ulonglong)uVar8) = (byte)uVar18 & 0x7f;
                      uVar9 = puVar21[1];
                      puVar2 = (undefined8 *)(lVar25 + 0x10 + (ulonglong)(uVar8 << 4));
                      *puVar2 = *puVar21;
                      puVar2[1] = uVar9;
                      *(undefined1 *)(lVar22 + lVar24) = 0x80;
                    }
                    lVar24 = lVar24 + 1;
                  } while (lVar24 != 0x10);
                  lVar22 = lVar22 + 0x110;
                } while (lVar22 != uVar15 * 0x110 + lVar14);
              }
              uVar15 = uVar20 & 0xffffffff;
              if (lVar14 != 0) {
                FreeGameMemory(lVar14);
                uVar15 = (ulonglong)uRam00000001492ab2e0;
                lVar16 = lRam00000001492ab2e8;
              }
              goto code_r0x000145589ec7;
            }
            goto code_r0x00014558a0e2;
          }
code_r0x00014558a174:
          GStack_68.heapStorage.bytes = GStack_68.heapStorage.bytes + 8;
        } while ((longlong *)GStack_68.heapStorage.bytes != plVar1);
      }
      return;
    }
    puVar27 = (uint *)(lVar22 + 0x94);
    lVar14 = AllocateGameMemory16(0x228);
    if (lVar14 == 0) {
      if (*puVar27 != 0xffffffff) goto code_r0x000141e0b9f0;
    }
    else {
      Import_memset_145f40580(lVar14,0,0x120);
      FUN_14170ed20(lVar14);
      *(undefined8 *)(lVar14 + 0x108) = 0;
      *(undefined4 *)(lVar14 + 0x110) = 0;
      Import_memset_145f40580(lVar14 + 0x118,0);
      if (*puVar27 != 0xffffffff) {
code_r0x000141e0b9f0:
        cVar10 = FUN_1419fb780(lVar22,lVar14);
        if (cVar10 != '\0') {
          if (uRam00000001492ab2d4 == uRam00000001492ab2d0) {
            uVar17 = uRam00000001492ab2d4 >> 1;
            if (uRam00000001492ab2d4 < 2) {
              uVar17 = 1;
            }
            FUN_145daa050(uVar17 + uRam00000001492ab2d4);
          }
          uVar15 = (ulonglong)uRam00000001492ab2d4;
          uRam00000001492ab2d4 = uRam00000001492ab2d4 + 1;
          *(longlong *)((longlong)plRam00000001492ab2d8 + uVar15 * 8) = lVar14;
          goto code_r0x000141e0ba51;
        }
      }
      FUN_142be8a60(lVar14);
      FreeGameMemory(lVar14,0x228);
    }
code_r0x000141e0ba51:
    uVar17 = *puVar27;
    do {
      uVar17 = uVar17 + 1;
      if (*(uint *)(lRam000000014abcd238 + 4) <= uVar17) {
        lVar22 = lRam000000014abcd238 + 0x60;
        goto code_r0x000141e0ba95;
      }
    } while (*(int *)(*(longlong *)(lRam000000014abcd238 + 8) + 0x90 + (ulonglong)uVar17 * 0xc0) !=
             *(int *)(lVar22 + 0x90));
    lVar22 = *(longlong *)(lRam000000014abcd238 + 8) + (ulonglong)uVar17 * 0xc0;
code_r0x000141e0ba95:
    iVar13 = *(int *)(lVar22 + 0x94);
    lVar14 = lRam00000001492ab2e8;
  } while( true );
code_r0x00014558a0f8:
  uVar17 = 0;
  for (uVar23 = (uint)uVar6; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
    uVar17 = uVar17 + 1;
  }
  *(byte *)(lVar16 + (ulonglong)uVar17) = bVar11;
  lVar14 = lRam00000001492ab2e8;
  uRam00000001492ab2e4 = uRam00000001492ab2e4 + 1;
  uVar17 = uVar18 << 4 | uVar17;
  uVar15 = (ulonglong)uRam00000001492ab2e0;
  uVar18 = uRam00000001492ab2e0 * 0x10;
  if (uVar17 != uVar18) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar17 & 0xf) +
                                  (ulonglong)(uVar17 >> 4) * 0x110 + lRam00000001492ab2e8)))
      goto code_r0x00014558a148;
      uVar17 = uVar17 + 1;
    } while (uVar18 != uVar17);
    uVar17 = uVar18;
  }
code_r0x00014558a148:
  uVar20 = (ulonglong)((uVar17 & 0xf) << 4);
  lVar16 = (ulonglong)(uVar17 >> 4) * 0x110 + lRam00000001492ab2e8;
  *(uint *)(uVar20 + 0x10 + lVar16) = *puVar27;
  *(uint **)(uVar20 + 0x18 + lVar16) = puVar27;
code_r0x00014558a0e2:
  puVar19 = puVar19 + 1;
  if (puVar19 == (undefined8 *)GStack_68.inlineStorage._8_8_) goto code_r0x00014558a174;
  goto code_r0x000145589eb1;
}

