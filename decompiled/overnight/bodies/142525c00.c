/* 142525c00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142525c00(uint *param_1)

{
  char *pcVar1;
  ushort uVar2;
  undefined1 (*pauVar3) [16];
  char cVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  longlong lVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong *puVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong unaff_GS_OFFSET;
  bool bVar21;
  undefined1 auVar22 [64];
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  
  uVar14 = *param_1;
  if (uVar14 != 0x1ffff) {
    uVar17 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar14 & 0x1ffff) * 4);
    if ((((~uVar17 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar17 = uVar17 & 0x7fe0000, uVar17 == (uVar14 & 0xfffe0000))) &&
       (lVar6 = *_DAT_14abbe2e8, lVar6 != 0)) {
      lVar6 = FUN_144d9fa40(*(undefined4 *)
                             (lVar6 + 0x9c +
                             (ulonglong)((uVar14 & 0x1ffff) * (int)_DAT_14abbe2e8[1])),lVar6,uVar17,
                            0);
      if (lVar6 != 0) {
        lVar10 = (ulonglong)((uint)bRam000000014abc3b18 * 2) * 3;
        bVar5 = *(byte *)(lVar6 + 0x18 + lVar10);
        if (((((bVar5 != 0x1e) || (bVar5 = *(byte *)(lVar6 + 0x19 + lVar10), bVar5 != 0x1e)) ||
             ((bVar5 = *(byte *)(lVar6 + 0x1a + lVar10), bVar5 != 0x1e ||
              ((bVar5 = *(byte *)(lVar6 + 0x1b + lVar10), bVar5 != 0x1e ||
               (bVar5 = *(byte *)(lVar6 + 0x1c + lVar10), bVar5 != 0x1e)))))) ||
            (bVar5 = *(byte *)(lVar6 + 0x1d + lVar10), bVar5 != 0x1e)) &&
           (lVar6 = *(longlong *)(lVar6 + 0xa0 + (ulonglong)bVar5 * 8), lVar6 != 0)) {
          puVar11 = (uint *)(lVar6 + 0xa8);
          uStack_68 = CONCAT44(uStack_68._4_4_,2);
          auVar22 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
          lVar10 = *(longlong *)(lVar6 + 0xc0);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            plVar20 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
            lVar19 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar7 + 0x1440) = 1;
            lVar19 = GetCurrentThreadIdWrapper();
            plVar20 = (longlong *)(lVar7 + 0x1438);
            *plVar20 = lVar19;
          }
          if (lVar19 == lVar10) {
            *(char *)(lVar6 + 200) = *(char *)(lVar6 + 200) + '\x01';
          }
          else {
            puVar16 = (ulonglong *)(lVar6 + 0xb8);
            uVar14 = *puVar11;
code_r0x000144f82306:
            do {
              uVar17 = uVar14;
              if ((uVar17 & 0x10000ff) != 0) {
                LOCK();
                uVar15 = *puVar11;
                if (uVar17 == uVar15) {
                  *puVar11 = uVar17 + 0x10000;
                  uVar14 = uVar17;
                }
                else {
                  uVar14 = uVar15;
                }
                UNLOCK();
                if (uVar17 == uVar15) {
                  uVar12 = *puVar16;
                  uVar14 = (uint)(*puVar16 >> 7) & 0xffffff;
                  if ((*puVar16 >> 7 & 0xffffff) != 0) {
                    do {
                      if ((longlong)uVar12 < 0x100000000) {
                        uVar13 = *puVar16;
                      }
                      else {
                        LOCK();
                        if (uVar12 == *puVar16) {
                          *puVar16 = uVar12 - 0x100000000;
                          uVar13 = uVar12;
                        }
                        else {
                          uVar13 = *puVar16;
                        }
                        UNLOCK();
                        if (uVar12 == uVar13) {
                          uVar14 = uVar17;
                          goto code_r0x000144f82306;
                        }
                      }
                      uVar14 = uVar14 - 1;
                      uVar12 = uVar13;
                    } while (uVar14 != 0);
                  }
                  uVar12 = *puVar16;
                  do {
                    uStack_70 = uVar12;
                    while ((longlong)uStack_70 < 0x100000000) {
                      cVar4 = FUN_140006180(puVar16,1,&uStack_70);
                      if (cVar4 != '\0') goto code_r0x000144f823a0;
                    }
                    LOCK();
                    if (uStack_70 == *puVar16) {
                      *puVar16 = uStack_70 - 0x100000000;
                      uVar12 = uStack_70;
                    }
                    else {
                      uVar12 = *puVar16;
                    }
                    UNLOCK();
                  } while (uStack_70 != uVar12);
code_r0x000144f823a0:
                  uVar14 = uVar17;
                }
                goto code_r0x000144f82306;
              }
              LOCK();
              uVar14 = *puVar11;
              bVar21 = uVar17 == uVar14;
              if (bVar21) {
                *puVar11 = uVar17 | 0x1000000;
              }
              else {
                uVar17 = uVar14;
              }
              UNLOCK();
              uVar14 = uVar17;
            } while (!bVar21);
            *(undefined1 *)(lVar6 + 200) = 1;
            if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
              lVar10 = *plVar20;
            }
            else {
              *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
              lVar10 = GetCurrentThreadIdWrapper();
              *plVar20 = lVar10;
            }
            *(longlong *)(lVar6 + 0xc0) = lVar10;
          }
          if (*(int *)(lVar6 + 0xd0) != 0) {
            uVar14 = *(int *)(lVar6 + 0xd0) - 1;
            lVar10 = *(longlong *)(lVar6 + 0xd8);
            lVar7 = (ulonglong)(uVar14 & 0x3e96f376) * 0x10;
            lVar19 = *(longlong *)(lVar10 + lVar7);
            if (lVar19 != 0) {
code_r0x000144f8245e:
              lVar7 = lVar7 + lVar10;
              if ((lVar19 != 0x2deefadd4d6643ba) ||
                 ((*(ulonglong *)(lVar7 + 8) & 0x3c00000000000000) != 0x1400000000000000))
              goto code_r0x000144f82463;
              *(int *)(*(longlong *)(lVar6 + 0xf0) +
                      (ulonglong)((uint)*(ulonglong *)(lVar7 + 8) & 0x3ffffff)) = auVar22._0_4_;
              uVar12 = *(ulonglong *)(lVar7 + 8);
              if (((uint)(uVar12 >> 0x3e) | 2) == 3) {
                uVar12 = uVar12 & 0x3fffffffffffffff;
              }
              else {
                uVar12 = uVar12 & 0x3fffffffffffffff | 0x8000000000000000;
              }
              *(ulonglong *)(lVar7 + 8) = uVar12;
              if ((short)(uVar12 >> 0x1a) != 0) {
                uVar12 = uVar12 >> 0x2a;
                bVar5 = 0;
                if (((short)uVar12 != -1) && (*(int *)(lVar6 + 0xf8) != 0)) {
                  bVar5 = 0;
                  do {
                    uVar13 = (ulonglong)(((uint)uVar12 & 0xffff) << 4);
                    uVar2 = *(ushort *)(*(longlong *)(lVar6 + 0x110) + 8 + uVar13);
                    uVar12 = (ulonglong)uVar2;
                    bVar5 = bVar5 | *(byte *)(*(longlong *)(*(longlong *)(lVar6 + 0x110) + uVar13) +
                                             0x10);
                  } while (uVar2 != 0xffff);
                }
                FUN_144f82a00(puVar11,0x2deefadd4d6643ba,uStack_68 & 0xffffffff,5,bVar5);
              }
code_r0x000144f824d9:
              pcVar1 = (char *)(lVar6 + 200);
              *pcVar1 = *pcVar1 + -1;
              if (*pcVar1 != '\0') {
                return;
              }
              goto code_r0x000144f82676;
            }
          }
code_r0x000144f824f9:
          uVar14 = FUN_144f828d0(lVar6 + 0xe0,4);
          *(int *)(*(longlong *)(lVar6 + 0xf0) + (ulonglong)uVar14) = auVar22._0_4_;
          auVar22 = ZEXT864(0);
          do {
            uVar17 = *(uint *)(lVar6 + 0xd0);
            uVar12 = (ulonglong)uVar17;
            pauVar3 = *(undefined1 (**) [16])(lVar6 + 0xd8);
            if (uVar12 != 0) {
              uVar15 = uVar17 - 1 & 0x3e96f376;
              while( true ) {
                pauVar8 = pauVar3 + uVar15;
                if ((*(longlong *)pauVar3[uVar15] == 0x2deefadd4d6643ba) &&
                   ((*(ulonglong *)(*pauVar8 + 8) & 0x3c00000000000000) == 0x1400000000000000))
                goto code_r0x000144f824d9;
                if (*(longlong *)pauVar3[uVar15] == 0) break;
                uVar15 = (uint)((ulonglong)((longlong)pauVar8 + (0x10 - (longlong)pauVar3)) >> 4) &
                         uVar17 - 1;
              }
              if (*(uint *)(lVar6 + 0xd4) != (uVar17 * 0x5f) / 100) {
                *(undefined8 *)*pauVar8 = 0x2deefadd4d6643ba;
                *(ulonglong *)(*pauVar8 + 8) = (ulonglong)(uVar14 & 0x3ffffff) | 0x17fffc0000000000;
                *(int *)(lVar6 + 0xd4) = *(int *)(lVar6 + 0xd4) + 1;
                pcVar1 = (char *)(lVar6 + 200);
                *pcVar1 = *pcVar1 + -1;
                if (*pcVar1 == '\0') {
code_r0x000144f82676:
                  *(undefined8 *)(lVar6 + 0xc0) = 0xffffffffffffffff;
                  uVar14 = *puVar11;
                  do {
                    LOCK();
                    uVar17 = *puVar11;
                    bVar21 = uVar14 == uVar17;
                    if (bVar21) {
                      *puVar11 = uVar14 & 0xfeffffff;
                    }
                    else {
                      uVar14 = uVar17;
                    }
                    UNLOCK();
                  } while (!bVar21);
                  if ((uVar14 & 0xff0000) == 0) {
                    if ((uVar14 & 0xff00) != 0) {
                      uVar14 = *puVar11;
                      do {
                        LOCK();
                        uVar17 = *puVar11;
                        bVar21 = uVar14 == uVar17;
                        if (bVar21) {
                          *puVar11 = uVar14 & 0xffff00ff;
                        }
                        else {
                          uVar14 = uVar17;
                        }
                        UNLOCK();
                      } while (!bVar21);
                      uVar14 = uVar14 >> 8 & 0xff;
                      if (uVar14 != 0) {
                        puVar16 = (ulonglong *)(lVar6 + 0xb0);
                        uStack_70 = *(ulonglong *)(lVar6 + 0xb0);
                        while( true ) {
                          while ((longlong)uStack_70 < 0) {
                            cVar4 = FUN_1400062d0(puVar16,uVar14,&uStack_70);
                            if (cVar4 != '\0') {
                              return;
                            }
                          }
                          LOCK();
                          if (uStack_70 == *puVar16) {
                            *puVar16 = uStack_70 + ((ulonglong)uVar14 << 0x20);
                            uVar12 = uStack_70;
                          }
                          else {
                            uVar12 = *puVar16;
                          }
                          UNLOCK();
                          if (uStack_70 == uVar12) break;
                          uStack_70 = uVar12;
                        }
                      }
                    }
                  }
                  else {
                    uVar14 = uVar14 & 0xfeffffff;
                    puVar16 = (ulonglong *)(lVar6 + 0xb8);
                    do {
                      if ((uVar14 & 0xff0000) == 0) {
                        return;
                      }
                      LOCK();
                      bVar21 = uVar14 == *puVar11;
                      if (bVar21) {
                        *puVar11 = uVar14 - 0x10000;
                        uVar17 = uVar14;
                      }
                      else {
                        uVar17 = *puVar11;
                      }
                      UNLOCK();
                      if (bVar21) {
                        uVar12 = *puVar16;
                        do {
                          uStack_70 = uVar12;
                          while ((longlong)uStack_70 < 0) {
                            cVar4 = FUN_1400062d0(puVar16,1,&uStack_70);
                            if (cVar4 != '\0') goto code_r0x000144f82862;
                          }
                          LOCK();
                          if (uStack_70 == *puVar16) {
                            *puVar16 = uStack_70 + 0x100000000;
                            uVar12 = uStack_70;
                          }
                          else {
                            uVar12 = *puVar16;
                          }
                          UNLOCK();
                        } while (uStack_70 != uVar12);
                      }
                      else {
                        uVar14 = uVar17;
                      }
code_r0x000144f82862:
                    } while (!bVar21);
                  }
                }
                return;
              }
            }
            uStack_60 = (ulonglong)(uVar17 * 2);
            if (uVar17 * 2 < 0x21) {
              uStack_60 = 0x20;
            }
            uStack_68 = uStack_60 << 4;
            uVar9 = FUN_1401379f0();
            *(undefined8 *)(lVar6 + 0xd8) = uVar9;
            *(int *)(lVar6 + 0xd0) = (int)uStack_60;
            Import_memset_145f40580(uVar9,0,uStack_68);
            if (uVar12 != 0) {
              pauVar8 = pauVar3;
              do {
                if (*(longlong *)*pauVar8 != 0) {
                  uVar13 = *(ulonglong *)(*pauVar8 + 8) >> 0x3a & 0xf;
                  uVar18 = (*(longlong *)*pauVar8 + 0x651e95c4d06fbfb1U ^ uVar13) *
                           -0x622015f714c7d297;
                  lVar10 = *(longlong *)(lVar6 + 0xd8);
                  lVar19 = (uVar18 >> 0x2f ^ uVar13 ^ uVar18) * -0x622015f714c7d297;
                  uVar17 = *(int *)(lVar6 + 0xd0) - 1;
                  uVar13 = (ulonglong)
                           (((uint)((ulonglong)lVar19 >> 0x2f) ^ (uint)lVar19) * -0x14c7d297 &
                           uVar17);
                  lVar7 = uVar13 * 0x10;
                  lVar19 = *(longlong *)(lVar10 + lVar7);
                  while (lVar19 != 0) {
                    uVar13 = (ulonglong)((uint)(uVar13 * 0x10 + 0x10 >> 4) & uVar17);
                    lVar7 = uVar13 * 0x10;
                    lVar19 = *(longlong *)(lVar10 + lVar7);
                  }
                  uVar9 = *(undefined8 *)(*pauVar8 + 8);
                  *(undefined8 *)(lVar10 + lVar7) = *(undefined8 *)*pauVar8;
                  ((undefined8 *)(lVar10 + lVar7))[1] = uVar9;
                  *pauVar8 = auVar22._0_16_;
                }
                pauVar8 = pauVar8 + 1;
              } while (pauVar8 != pauVar3 + uVar12);
            }
            FUN_140018ce0(pauVar3);
          } while( true );
        }
      }
      return;
    }
  }
  return;
code_r0x000144f82463:
  lVar7 = (ulonglong)((uint)((lVar7 - lVar10) + 0x10U >> 4) & uVar14) * 0x10;
  lVar19 = *(longlong *)(lVar10 + lVar7);
  if (lVar19 == 0) goto code_r0x000144f824f9;
  goto code_r0x000144f8245e;
}

