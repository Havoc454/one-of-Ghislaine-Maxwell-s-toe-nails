/* 143e5eac0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e5eac0(undefined8 param_1,uint param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  short *psVar17;
  longlong lVar18;
  ulonglong uVar19;
  short *psVar20;
  longlong unaff_GS_OFFSET;
  bool bVar21;
  ulonglong uStack_a0;
  ushort *puStack_98;
  longlong lStack_90;
  longlong lStack_88;
  short *psStack_80;
  short *psStack_78;
  ulonglong uStack_70;
  short *psStack_68;
  longlong lStack_60;
  undefined1 auStack_58 [24];
  
  uVar13 = 6;
  if (DAT_1498f14fc == '\0') {
    uVar13 = 0;
  }
  lStack_88 = *(longlong *)(_DAT_14abbf348 + 8);
  uVar8 = *(uint *)(lStack_88 + 0x24) / uVar13;
  uVar13 = *(uint *)(lStack_88 + 0x24) % uVar13;
  uVar14 = param_2;
  if (uVar13 < param_2) {
    uVar14 = uVar13;
  }
  uVar14 = uVar14 + uVar8 * param_2;
  uVar13 = (param_2 < uVar13) + uVar8 + uVar14;
  sVar4 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4);
  psVar17 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
  sVar5 = *psVar17;
  FUN_140c37720(auStack_58,0x14aad4568,0x149dd7ad8);
  if (sVar4 == 0 && sVar5 == 0) {
    *psVar17 = *psVar17 + 1;
  }
  psStack_80 = psVar17;
  if (uVar13 <= uVar14) {
code_r0x00014549fcdf:
    if (sVar4 == 0 && sVar5 == 0) {
      *psStack_80 = *psStack_80 + -1;
    }
    FUN_140c37b70(auStack_58);
    return;
  }
  uVar16 = (ulonglong)uVar14;
  lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar2 = (longlong *)(lVar18 + 0x1438);
  psVar17 = (short *)(lVar18 + 0x12e8);
  psVar20 = (short *)(lVar18 + 0x1370);
  puStack_98 = (ushort *)(lVar18 + 0x12ea);
  lStack_60 = lStack_88 + 8;
  uStack_70 = (ulonglong)uVar13;
  psStack_78 = psVar17;
  psStack_68 = psVar20;
code_r0x00014549f882:
  lVar10 = lRam000000014a95ded0;
  lVar18 = *(longlong *)(*(longlong *)(lStack_88 + 0x28) + uVar16 * 8);
  if (*psVar17 != 0) {
    uVar19 = 0xffffffff;
    goto code_r0x00014549fb9c;
  }
  if (*psVar20 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar11 = *plVar2;
    }
    else {
      *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
      lVar11 = GetCurrentThreadIdWrapper();
      *plVar2 = lVar11;
    }
    lVar6 = lRam000000014a95ded0;
    if (lVar11 != lVar10) {
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\0') {
        *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
        lVar11 = GetCurrentThreadIdWrapper();
        *plVar2 = lVar11;
      }
      if (lVar11 != lVar6) {
        uVar13 = uRam000000014a95deb8;
code_r0x00014549f923:
        do {
          uVar14 = uVar13;
          if ((uVar14 & 0x1ff0000) != 0) {
            LOCK();
            bVar21 = uVar14 == uRam000000014a95deb8;
            if (bVar21) {
              uVar13 = uVar14;
              uRam000000014a95deb8 = uVar14 + 0x100;
            }
            else {
              uVar13 = uRam000000014a95deb8;
            }
            UNLOCK();
            if (bVar21) {
              uVar13 = (uint)(uRam000000014a95dec0 >> 7) & 0xffffff;
              uVar19 = uRam000000014a95dec0;
              if ((uRam000000014a95dec0 >> 7 & 0xffffff) != 0) {
                do {
                  uVar15 = uRam000000014a95dec0;
                  if (0xffffffff < (longlong)uVar19) {
                    LOCK();
                    if (uVar19 == uRam000000014a95dec0) {
                      uVar15 = uVar19;
                      uRam000000014a95dec0 = uVar19 - 0x100000000;
                    }
                    else {
                    }
                    UNLOCK();
                    if (uVar19 == uVar15) {
                      uVar13 = uVar14;
                      goto code_r0x00014549f923;
                    }
                  }
                  uVar13 = uVar13 - 1;
                  uVar19 = uVar15;
                } while (uVar13 != 0);
              }
              uVar19 = uRam000000014a95dec0;
              do {
                uStack_a0 = uVar19;
                while ((longlong)uStack_a0 < 0x100000000) {
                  cVar7 = FUN_140006180(0x14a95dec0,1,&uStack_a0);
                  if (cVar7 != '\0') goto code_r0x00014549f9d4;
                }
                LOCK();
                if (uStack_a0 == uRam000000014a95dec0) {
                  uVar19 = uStack_a0;
                  uRam000000014a95dec0 = uStack_a0 - 0x100000000;
                }
                else {
                  uVar19 = uRam000000014a95dec0;
                }
                UNLOCK();
              } while (uStack_a0 != uVar19);
code_r0x00014549f9d4:
              uVar13 = uVar14;
            }
            goto code_r0x00014549f923;
          }
          LOCK();
          bVar21 = uVar14 == uRam000000014a95deb8;
          if (bVar21) {
            uRam000000014a95deb8 = uVar14 + 1;
          }
          else {
            uVar14 = uRam000000014a95deb8;
          }
          UNLOCK();
          uVar13 = uVar14;
        } while (!bVar21);
      }
    }
  }
  *psVar20 = *psVar20 + 1;
  lVar10 = *(longlong *)(lVar18 + 0x38);
  if (lVar10 != 0) {
    uVar19 = (ulonglong)*puStack_98;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (uVar19 == 0) {
      uVar19 = 0;
code_r0x00014549fa21:
      *puStack_98 = (short)uVar19 + 1;
      if (cVar7 == '\0') {
        FUN_1455db994();
      }
    }
    else {
      lStack_90 = *(longlong *)(lVar10 + 0xa8);
      if (cVar7 == '\0') {
        uVar15 = 0;
        plVar12 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar7 = '\0';
        do {
          if (cVar7 == '\0') {
            FUN_1455db994();
            cVar7 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          if (*plVar12 == lStack_90) goto code_r0x00014549fed2;
          uVar15 = uVar15 + 1;
          plVar12 = plVar12 + 2;
          uVar19 = (ulonglong)*puStack_98;
        } while (uVar15 < uVar19);
        goto code_r0x00014549fa21;
      }
      uVar15 = 0;
      plVar12 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar12 == lStack_90) goto code_r0x00014549fed2;
        uVar15 = uVar15 + 1;
        plVar12 = plVar12 + 2;
      } while (uVar19 != uVar15);
      *puStack_98 = *puStack_98 + 1;
    }
    lVar10 = *(longlong *)(lVar10 + 0xa8);
    uVar15 = (ulonglong)(uint)((int)uVar19 << 4);
    lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar11 + 0x12f0 + uVar15) = lVar10;
    *(undefined2 *)(lVar11 + 0x12f8 + uVar15) = 1;
    lVar6 = *(longlong *)(lVar10 + 0x20);
    if (*(char *)(lVar11 + 0x1440) == '\x01') {
      lVar11 = *plVar2;
    }
    else {
      *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
      lVar11 = GetCurrentThreadIdWrapper();
      *plVar2 = lVar11;
    }
    if (lVar11 != lVar6) {
      lVar6 = *(longlong *)(lVar10 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\0') {
        *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
        lVar11 = GetCurrentThreadIdWrapper();
        *plVar2 = lVar11;
      }
      if (lVar11 != lVar6) {
        puVar1 = (ulonglong *)(lVar10 + 0x10);
        uVar13 = *(uint *)(lVar10 + 8);
code_r0x00014549faf4:
        do {
          uVar14 = uVar13;
          if ((uVar14 & 0x1ff0000) != 0) {
            LOCK();
            uVar8 = *(uint *)(lVar10 + 8);
            if (uVar14 == uVar8) {
              *(uint *)(lVar10 + 8) = uVar14 + 0x100;
              uVar13 = uVar14;
            }
            else {
              uVar13 = uVar8;
            }
            UNLOCK();
            if (uVar14 == uVar8) {
              uVar15 = *puVar1;
              uVar13 = (uint)(*puVar1 >> 7) & 0xffffff;
              if ((*puVar1 >> 7 & 0xffffff) != 0) {
                do {
                  if ((longlong)uVar15 < 0x100000000) {
                    uVar9 = *puVar1;
                  }
                  else {
                    LOCK();
                    if (uVar15 == *puVar1) {
                      *puVar1 = uVar15 - 0x100000000;
                      uVar9 = uVar15;
                    }
                    else {
                      uVar9 = *puVar1;
                    }
                    UNLOCK();
                    if (uVar15 == uVar9) {
                      uVar13 = uVar14;
                      goto code_r0x00014549faf4;
                    }
                  }
                  uVar13 = uVar13 - 1;
                  uVar15 = uVar9;
                } while (uVar13 != 0);
              }
              uVar15 = *puVar1;
              do {
                uStack_a0 = uVar15;
                while ((longlong)uStack_a0 < 0x100000000) {
                  cVar7 = FUN_140006180(puVar1,1,&uStack_a0);
                  if (cVar7 != '\0') goto code_r0x00014549fb8c;
                }
                LOCK();
                if (uStack_a0 == *puVar1) {
                  *puVar1 = uStack_a0 - 0x100000000;
                  uVar15 = uStack_a0;
                }
                else {
                  uVar15 = *puVar1;
                }
                UNLOCK();
              } while (uStack_a0 != uVar15);
code_r0x00014549fb8c:
              uVar13 = uVar14;
            }
            goto code_r0x00014549faf4;
          }
          LOCK();
          uVar13 = *(uint *)(lVar10 + 8);
          bVar21 = uVar14 == uVar13;
          if (bVar21) {
            *(uint *)(lVar10 + 8) = uVar14 + 1;
          }
          else {
            uVar14 = uVar13;
          }
          UNLOCK();
          uVar13 = uVar14;
        } while (!bVar21);
      }
    }
    goto code_r0x00014549fb9c;
  }
  uVar19 = 0xffffffff;
  lVar10 = 0;
  goto code_r0x00014549fbaa;
code_r0x00014549fed2:
  uVar19 = uVar15 & 0xffff;
  psVar17 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar15 * 0x10);
  *psVar17 = *psVar17 + 1;
code_r0x00014549fb9c:
  uVar13 = (uint)uVar19;
  psVar17 = psStack_78;
  if (lVar18 != 0) {
    lVar10 = *(longlong *)(lVar18 + 0x38);
code_r0x00014549fbaa:
    do {
      uVar13 = (uint)uVar19;
      FUN_1450f69d0(_DAT_14abbf348,lVar18,lStack_60,1);
      if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0xa0), lVar10 == 0)) break;
      lVar18 = *(longlong *)(lVar10 + 0x80);
    } while (lVar18 != 0);
  }
  psVar20 = psStack_68;
  if (*psVar17 == 0) {
    if (-1 < (int)uVar13) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      psVar3 = (short *)(lVar18 + 0x12f8 + (ulonglong)uVar13 * 0x10);
      *psVar3 = *psVar3 + -1;
      if (*psVar3 == 0) {
        lVar18 = *(longlong *)(lVar18 + 0x12f0 + (ulonglong)uVar13 * 0x10);
        lVar10 = *(longlong *)(lVar18 + 0x20);
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar11 = *plVar2;
        }
        else {
          *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
          lVar11 = GetCurrentThreadIdWrapper();
          *plVar2 = lVar11;
        }
        if (lVar11 != lVar10) {
          FUN_1402c59f0(lVar18 + 8);
        }
        *puStack_98 = *puStack_98 - 1;
      }
    }
    *psVar20 = *psVar20 + -1;
    lVar18 = lRam000000014a95ded0;
    if (*psVar20 == 0) {
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar10 = *plVar2;
      }
      else {
        *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) = 1;
        lVar10 = GetCurrentThreadIdWrapper();
        *plVar2 = lVar10;
      }
      if (lVar10 != lVar18) {
        FUN_1402c59f0(0x14a95deb8);
      }
    }
  }
  uVar16 = uVar16 + 1;
  if (uStack_70 <= uVar16) goto code_r0x00014549fcdf;
  goto code_r0x00014549f882;
}

