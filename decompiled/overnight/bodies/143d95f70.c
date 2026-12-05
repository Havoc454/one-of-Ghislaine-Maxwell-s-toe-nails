/* 143d95f70 | Ghidra decompilation */

void thunk_FUN_1439d9250(void)

{
  byte bVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong lVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong unaff_GS_OFFSET;
  undefined1 auVar24 [64];
  char cStack_ca;
  char cStack_c9;
  ulonglong uStack_c8;
  uint uStack_c0;
  uint uStack_bc;
  longlong *plStack_b8;
  ulonglong uStack_b0;
  longlong *plStack_a8;
  char *pcStack_a0;
  undefined1 auStack_98 [16];
  
  FUN_140c900f0(0xa6b36a18,0x1000002);
  if (uRam000000014a3be43c != 0) {
    auVar24 = ZEXT864(0);
    uStack_bc = uRam000000014a3be43c;
    plStack_a8 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xaf0);
    do {
      LOCK();
      UNLOCK();
      uStack_c0 = uRam000000014a49c2fc;
      uVar5 = iRam000000014a21b764 + uRam000000014a49c2fc;
      if (uStack_bc <= iRam000000014a21b764 + uRam000000014a49c2fc) {
        uVar5 = uStack_bc;
      }
      uVar11 = uRam000000014a49c2fc + iRam000000014a21b764;
      if (uRam000000014a49c2fc < uVar5) {
        uVar23 = (ulonglong)uRam000000014a49c2fc;
        uRam000000014a49c2fc = uRam000000014a49c2fc + iRam000000014a21b764;
        do {
          lVar20 = 0;
          pcVar2 = *(char **)(uVar23 * 8 + 0x14a3be440);
          uVar11 = *(uint *)(pcVar2 + 4);
          uVar22 = (ulonglong)uVar11 & 0x1ffff;
          iVar8 = (int)uVar22;
          if ((uVar22 == 0x1ffff) ||
             (plVar19 = *(longlong **)((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
             plVar19 == (longlong *)0x0)) {
            lVar17 = 0;
          }
          else {
            uVar12 = *(uint *)(plVar19[5] + uVar22 * 4);
            lVar17 = (ulonglong)(uint)((int)plVar19[1] * iVar8) + *plVar19;
            if (uVar11 >> 0x16 != (uVar12 >> 0x11 & 0x3ff) ||
                (uVar12 & *(uint *)(plVar19 + 6)) != *(uint *)(plVar19 + 6)) {
              lVar17 = lVar20;
            }
          }
          cVar6 = *pcVar2;
          if (cVar6 == '\x03') {
            if (lVar17 == 0) goto code_r0x0001439d98c5;
code_r0x0001439d9363:
            cVar6 = FUN_144f60190(*(undefined4 *)(lVar17 + 0x9c));
            if (cVar6 != '\0') {
code_r0x0001439d93a9:
              if ((iVar8 == 0x1ffff) ||
                 (plVar19 = *(longlong **)((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                 plVar19 == (longlong *)0x0)) {
                lVar17 = 0;
              }
              else {
                uVar12 = *(uint *)(plVar19[5] + uVar22 * 4);
                lVar17 = (ulonglong)(uint)((int)plVar19[1] * iVar8) + *plVar19;
                if (uVar11 >> 0x16 != (uVar12 >> 0x11 & 0x3ff) ||
                    (uVar12 & *(uint *)(plVar19 + 6)) != *(uint *)(plVar19 + 6)) {
                  lVar17 = lVar20;
                }
              }
              cVar6 = FUN_1455c2e50(lVar17);
              if (cVar6 == '\0') {
                pcVar2[0xb0] = pcVar2[0xb0] & 0xfb;
                cStack_c9 = '\0';
                cStack_ca = '\0';
                pcStack_a0 = pcVar2 + 0x20;
                *(undefined8 *)(pcVar2 + 0x80) = *(undefined8 *)(pcVar2 + 0x40);
                *(undefined8 *)(pcVar2 + 0x88) = *(undefined8 *)(pcVar2 + 0x48);
                *(undefined8 *)(pcVar2 + 0x90) = *(undefined8 *)(pcVar2 + 0x50);
                *(undefined8 *)(pcVar2 + 0x98) = *(undefined8 *)(pcVar2 + 0x58);
                *(undefined8 *)(pcVar2 + 0x60) = *(undefined8 *)(pcVar2 + 0x20);
                *(undefined8 *)(pcVar2 + 0x68) = *(undefined8 *)(pcVar2 + 0x28);
                *(undefined8 *)(pcVar2 + 0x70) = *(undefined8 *)(pcVar2 + 0x30);
                *(undefined8 *)(pcVar2 + 0x78) = *(undefined8 *)(pcVar2 + 0x38);
                auVar24 = ZEXT1664(auVar24._0_16_);
                FUN_1453ab5a0(pcStack_a0,&cStack_c9,&cStack_ca,pcVar2);
                uVar11 = *(uint *)(pcVar2 + 4);
                uVar22 = (ulonglong)uVar11 & 0x1ffff;
                if ((uVar22 == 0x1ffff) ||
                   (plVar19 = *(longlong **)((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                   plVar19 == (longlong *)0x0)) {
                  lVar17 = 0;
                }
                else {
                  uVar12 = *(uint *)(plVar19[5] + uVar22 * 4);
                  lVar17 = (ulonglong)(uint)((int)plVar19[1] * (int)uVar22) + *plVar19;
                  if (uVar11 >> 0x16 != (uVar12 >> 0x11 & 0x3ff) ||
                      (uVar12 & *(uint *)(plVar19 + 6)) != *(uint *)(plVar19 + 6)) {
                    lVar17 = lVar20;
                  }
                }
                if ((cStack_ca != '\0') || ((cStack_c9 == '\x01' && ((pcVar2[0xb0] & 1U) == 0)))) {
                  cVar6 = *pcVar2;
                  if (cVar6 == '\x02') {
                    cVar7 = FUN_1439d2d50(lVar17);
                    bVar1 = pcVar2[0xb0];
                    if (cVar7 != '\0') {
                      pcVar2[0xb0] = bVar1 | 2;
                      goto code_r0x0001439d98c5;
                    }
                  }
                  else {
                    bVar1 = pcVar2[0xb0];
                  }
                  if ((bVar1 & 8) == 0) {
                    if (2 < (byte)(cVar6 - 3U)) {
                      pcVar2[4] = -1;
                      pcVar2[5] = -1;
                      pcVar2[6] = '\x01';
                      pcVar2[7] = '\0';
                      iVar8 = FUN_140c8fd10();
                      if (0 < iVar8) {
                        iVar21 = 0;
code_r0x0001439d9546:
                        pauVar13 = (undefined1 (*) [16])*plStack_a8;
                        if (pauVar13 == (undefined1 (*) [16])0x0) {
                          uVar22 = FUN_144de8620();
                          AcquireRecursiveGameLock(0x149188af0);
                          uVar18 = (ulonglong)uRam0000000149188ae4;
                          if (uVar18 != 0) {
                            lVar20 = uVar18 << 4;
                            plVar19 = plRam0000000149188ae8;
                            do {
                              if (uVar22 == plVar19[1]) {
                                pauVar13 = (undefined1 (*) [16])*plVar19;
                                goto code_r0x0001439d9830;
                              }
                              plVar19 = plVar19 + 2;
                              lVar20 = lVar20 + -0x10;
                            } while (lVar20 != 0);
                          }
                          uStack_c8 = uVar22;
                          if (uRam0000000149188ae4 == uRam0000000149188ae0) {
                            uVar11 = uRam0000000149188ae4 >> 1;
                            if (uRam0000000149188ae4 < 2) {
                              uVar11 = 1;
                            }
                            FUN_1456fa530(uVar11 + uRam0000000149188ae4);
                            uStack_b0 = (ulonglong)uRam0000000149188ae4;
                          }
                          else {
                            uStack_b0 = uVar18;
                          }
                          uRam0000000149188ae4 = uRam0000000149188ae4 + 1;
                          plStack_b8 = plRam0000000149188ae8;
                          pauVar13 = (undefined1 (*) [16])AllocateGameMemory16(0x10);
                          if (pauVar13 != (undefined1 (*) [16])0x0) {
                            *pauVar13 = auVar24._0_16_;
                          }
                          plStack_b8[uStack_b0 * 2] = (longlong)pauVar13;
                          (plStack_b8 + uStack_b0 * 2)[1] = uStack_c8;
                          *plStack_a8 = (longlong)pauVar13;
code_r0x0001439d9830:
                          FUN_144d9dab0(0x149188af0);
                        }
                        iVar9 = iVar21;
                        if ((*(int *)(*pauVar13 + 4) != 0) && (*(longlong *)(*pauVar13 + 8) != 0)) {
                          uVar11 = *(uint *)(*(longlong *)(*pauVar13 + 8) + 4 +
                                            (ulonglong)(*(int *)(*pauVar13 + 4) - 1) * 8);
                          if ((uVar11 >> 0x1e & 1) == 0) {
                            if (-1 < (int)uVar11) goto code_r0x0001439d9588;
                            uVar11 = uRam00000001491886c8 & 0x7fffffff;
                          }
                          else {
                            uVar11 = uRam00000001491886c4;
                          }
                          iVar9 = uVar11 + iVar21;
                        }
code_r0x0001439d9588:
                        uVar11 = *(uint *)((longlong)iVar9 * 8 + 0x1491886cc);
                        uVar22 = (ulonglong)uVar11 & 0x1ffff;
                        if ((uVar22 == 0x1ffff) ||
                           (plVar19 = *(longlong **)
                                       ((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                           plVar19 == (longlong *)0x0)) {
                          lVar20 = 0;
                        }
                        else {
                          uVar12 = *(uint *)(plVar19[5] + uVar22 * 4);
                          lVar20 = (ulonglong)(uint)((int)plVar19[1] * (int)uVar22) + *plVar19;
                          if (uVar11 >> 0x16 != (uVar12 >> 0x11 & 0x3ff) ||
                              (uVar12 & *(uint *)(plVar19 + 6)) != *(uint *)(plVar19 + 6)) {
                            lVar20 = 0;
                          }
                        }
                        if (lVar20 != lVar17) goto code_r0x0001439d9750;
                        uVar11 = *(uint *)((longlong)iVar9 * 8 + 0x1491886d0);
                        uVar22 = (ulonglong)uVar11 & 0x1ffff;
                        if ((((uVar22 == 0x1ffff) ||
                             (plVar19 = *(longlong **)
                                         ((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                             plVar19 == (longlong *)0x0)) ||
                            (uVar12 = *(uint *)(plVar19[5] + uVar22 * 4),
                            (uVar12 >> 0x11 & 0x3ff) != uVar11 >> 0x16)) ||
                           (((uVar12 & *(uint *)(plVar19 + 6)) != *(uint *)(plVar19 + 6) ||
                            (*plVar19 == 0)))) goto code_r0x0001439d9750;
                        plVar19 = (longlong *)
                                  (*plVar19 + (ulonglong)(uint)((int)uVar22 * (int)plVar19[1]));
                        if ((plVar19[7] == 0) ||
                           ((*(int *)(plVar19[7] + 0x10) == 0 ||
                            (lVar20 = (**(code **)(*plVar19 + 0xa8))(plVar19), lVar20 == 0))))
                        goto code_r0x0001439d9750;
                        if (*pcVar2 == '\x03') {
                          uStack_c8 = CONCAT71(uStack_c8._1_7_,pcVar2[0xa4]);
                          lVar20 = FUN_14515d910(*(undefined4 *)(lVar17 + 0x9c));
                          if (lVar20 != 0) {
                            if ((((uint)(int)((char)uStack_c8 >> 1) < *(uint *)(lVar20 + 0x94)) &&
                                (lVar20 = *(longlong *)
                                           (*(longlong *)(lVar20 + 0x98) +
                                           (ulonglong)(uint)(int)((char)uStack_c8 >> 1) * 8),
                                lVar20 != 0)) &&
                               (iVar9 = FUN_144f85470(*(undefined8 *)(lVar20 + 0x1160),
                                                      *(undefined4 *)(lVar20 + 0x11a0)), iVar9 != -1
                               )) goto code_r0x0001439d970e;
                          }
                          goto code_r0x0001439d9750;
                        }
                        iVar9 = *(int *)(pcVar2 + 0x10);
code_r0x0001439d970e:
                        uStack_c8 = CONCAT44(uStack_c8._4_4_,iVar9);
                        lVar20 = (**(code **)(*plVar19 + 0xa8))(plVar19);
                        if (*(int *)(lVar20 + 0x1d4) <= (int)uStack_c8) goto code_r0x0001439d9750;
                        (**(code **)(*plVar19 + 0xd8))(plVar19);
                        auVar4 = vcmpps_avx(auVar24._0_16_,auStack_98,0);
                        uVar10 = vmovmskps_avx(auVar4);
                        if ((~(byte)uVar10 & 7) == 0) goto code_r0x0001439d9750;
                        pcVar2[0xb0] = pcVar2[0xb0] | 4;
                        plVar3 = *(longlong **)((ulonglong)*(byte *)(plVar19 + 6) * 8 + 0x14abbe7c0)
                        ;
                        uVar11 = (uint)((ulonglong)((longlong)plVar19 - *plVar3) /
                                       (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
                        *(uint *)(pcVar2 + 4) =
                             (*(byte *)(plVar19 + 6) & 0x1f) << 0x11 | uVar11 |
                             (*(uint *)(plVar3[5] + (ulonglong)uVar11 * 4) & 0x7fe0000) << 5;
                        if (2 < (byte)(*pcVar2 - 3U)) goto code_r0x0001439d99d6;
                        bVar1 = pcVar2[0xa4];
                        piVar15 = (int *)FUN_140134920(*(undefined8 *)(lVar17 + 0x28),
                                                       *(undefined4 *)(pcVar2 + 0xa8),0);
                        if ((piVar15 == (int *)0x0) ||
                           (cVar6 = FUN_144f60190(*(undefined4 *)((longlong)plVar19 + 0x9c)),
                           cVar6 == '\0')) goto code_r0x0001439d99e8;
                        lVar20 = plVar19[5];
                        uVar11 = 0;
                        uStack_c8 = uStack_c8 & 0xffffffff00000000;
                        while( true ) {
                          uVar12 = FUN_1452f8e30(*(undefined4 *)(lVar20 + 0x854),
                                                 *(undefined2 *)(lVar20 + 0xb14),1);
                          if (uVar12 <= uVar11) break;
                          piVar16 = (int *)FUN_144fcc4b0(lVar20,uVar11,1);
                          if (((piVar16 != (int *)0x0) && (*piVar16 == *piVar15)) &&
                             (lVar17 = FUN_1401348f0(piVar16,*(undefined4 *)(pcVar2 + 0xac)),
                             lVar17 != 0)) {
                            pcVar2[0xa4] = bVar1 & 1;
                            uStack_c8 = CONCAT44(uStack_c8._4_4_,
                                                 (int)CONCAT71((int7)((ulonglong)lVar17 >> 8),1));
                          }
                          uVar11 = uVar11 + 1;
                        }
                        if ((uStack_c8 & 1) == 0) {
code_r0x0001439d99e8:
                          pcVar2[4] = -1;
                          pcVar2[5] = -1;
                          pcVar2[6] = '\x01';
                          pcVar2[7] = '\0';
                          goto code_r0x0001439d98c5;
                        }
code_r0x0001439d99d6:
                        Call_1453ab5a0_1439d2d30(pcStack_a0,pcVar2);
                      }
                    }
                  }
                  else {
                    lVar20 = FUN_144e258f0(lVar17);
                    if ((((lVar20 != 0) &&
                         (lVar14 = FUN_144e25940(*(undefined8 *)(lVar20 + 0x170),
                                                 *(undefined8 *)(lVar20 + 0x1a0)), lVar14 != 0)) &&
                        (*(int *)(pcVar2 + 0x10) < *(int *)(lVar14 + 0x1d4))) &&
                       ((uVar10 = FUN_144e25cf0(lVar20), (short)uVar10 != -1 &&
                        (lVar20 = FUN_140cdbe10(lVar17,uVar10), lVar20 != 0)))) {
                      *pcVar2 = '\x06';
                      *(longlong *)(pcVar2 + 8) = lVar20;
                    }
                  }
                }
              }
              else {
                pcVar2[4] = -1;
                pcVar2[5] = -1;
                pcVar2[6] = '\x01';
                pcVar2[7] = '\0';
              }
            }
          }
          else {
            if ((lVar17 != 0) && (cVar6 == '\x04')) goto code_r0x0001439d9363;
            if (cVar6 == '\x06') {
              if (((lVar17 == 0) || (*(longlong *)(pcVar2 + 8) == 0)) ||
                 ((*(byte *)(*(longlong *)(pcVar2 + 8) + 0xec) & 0x10) != 0))
              goto code_r0x0001439d98c5;
              goto code_r0x0001439d93a9;
            }
            if (lVar17 != 0) goto code_r0x0001439d93a9;
          }
code_r0x0001439d98c5:
          uVar23 = uVar23 + 1;
          uVar11 = uRam000000014a49c2fc;
        } while (uVar23 != uVar5);
      }
      uRam000000014a49c2fc = uVar11;
    } while (uStack_c0 < uStack_bc);
  }
  FUN_140c8fea0(0xa6b36a18,2);
  return;
code_r0x0001439d9750:
  iVar21 = iVar21 + 1;
  if (iVar21 == iVar8) goto code_r0x0001439d98c5;
  goto code_r0x0001439d9546;
}

