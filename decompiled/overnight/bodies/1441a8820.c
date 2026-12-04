/* 1441a8820 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1441a8830(void)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  longlong unaff_GS_OFFSET;
  bool bVar17;
  undefined8 uStack_48;
  
  if (cRam00000001499fed08 == '\x01') {
    cRam00000001499fed08 = '\0';
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if (*(longlong *)(lVar2 + 0x10b0) != 0) {
      FUN_14162b680();
    }
    if (cRam00000001499fed20 == '\x01') {
      plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a8);
      uVar14 = 0;
      do {
        lVar11 = uVar14 * 0x58;
        lVar13 = lRam00000001499fed30 + lVar11;
        FUN_1400fd6e0(lVar13);
        lVar16 = *(longlong *)(lRam00000001499fed30 + 0x38 + lVar11);
        if (lVar16 == 0) {
          cVar4 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
          if (cVar4 == '\0') {
            FUN_1455db994();
            cVar4 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          lVar10 = lRam000000014aad45b0;
          lVar16 = *plVar1;
          if (*plVar1 == 0) {
            if (cVar4 == '\0') {
              FUN_1455db994();
              cVar4 = *(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8);
            }
            *plVar1 = lVar10;
            lVar16 = lVar10;
          }
          if (cVar4 == '\0') {
            FUN_1455db994(plVar1,lVar16);
            lVar16 = *plVar1;
          }
        }
        FUN_144fd9dd0(&uStack_48,lVar16);
        lVar10 = uVar14 * 0x10;
        lVar16 = *(longlong *)(lRam00000001499fed28 + 8 + lVar10);
        uVar9 = *(uint *)(lRam00000001499fed28 + lVar10) * 0x10;
        if (uVar9 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
          do {
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                                        (ulonglong)(uVar15 >> 4) * 0x110 + lVar16)))
            goto code_r0x0001441a895c;
            uVar15 = uVar15 + 1;
          } while (uVar9 != uVar15);
          uVar15 = uVar9;
        }
code_r0x0001441a895c:
        lVar12 = (ulonglong)(*(uint *)(lRam00000001499fed28 + lVar10) & 0xfffffff) * 0x110;
        uVar6 = (ulonglong)((uVar15 & 0xf) << 4);
        lVar5 = (ulonglong)(uVar15 >> 4) * 0x110;
        if (lVar5 + uVar6 != lVar12) {
          lVar5 = lVar5 + 0x10 + uVar6;
          uVar6 = uRam00000001499fed38;
          uVar8 = uRam00000001499fed40;
          do {
            uVar3 = *(ulonglong *)(lVar16 + 8 + lVar5);
            if ((uVar3 != 0) && (uVar3 < uVar6 || uVar8 <= uVar3)) {
              FreeGameMemory();
              uVar6 = uRam00000001499fed38;
              uVar8 = uRam00000001499fed40;
            }
            uVar7 = uVar9;
            if (uVar15 != uVar9) {
              do {
                while( true ) {
                  uVar7 = uVar15 + 1;
                  uVar15 = uVar7;
                  if (uVar9 <= uVar7) break;
                  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                              (ulonglong)(uVar7 >> 4) * 0x110 + lVar16)))
                  goto code_r0x0001441a8a0b;
                }
              } while (uVar7 != uVar9);
              uVar7 = uVar9;
            }
code_r0x0001441a8a0b:
            lVar5 = (ulonglong)(uVar7 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar7 & 0xf) << 4);
            uVar15 = uVar7;
          } while (lVar5 != lVar12 + 0x10);
        }
        FUN_14162b540(lRam00000001499fed28 + lVar10);
        *(undefined8 *)(lRam00000001499fed30 + 0x38 + lVar11) = 0;
        FUN_144fd9d80(uStack_48);
        FUN_140522430(lVar13);
      } while ((cRam00000001499fed20 == '\x01') &&
              (bVar17 = uVar14 < 0xf, uVar14 = uVar14 + 1, bVar17));
    }
    if (lRam00000001499fed28 != 0) {
      lVar11 = *(longlong *)(lRam00000001499fed28 + -8);
      lVar16 = lRam00000001499fed28 + -8;
      if (lVar11 != 0) {
        lVar13 = lVar11 * 0x10 + -0x10 + lRam00000001499fed28;
        lVar11 = lVar11 * -0x10;
        do {
          FUN_14162b540(lVar13);
          if (*(longlong *)(lVar13 + 8) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar13 + 8) = 0;
          lVar13 = lVar13 + -0x10;
          lVar11 = lVar11 + 0x10;
        } while (lVar11 != 0);
      }
      JumpTo_144d9c150_140108890(lVar16);
    }
    lRam00000001499fed28 = 0;
    plVar1 = (longlong *)(lVar2 + 0x10b0);
    if (lRam00000001499fed30 != 0) {
      JumpTo_144d9c150_140108890(lRam00000001499fed30 + -8);
    }
    lVar2 = *plVar1;
    lRam00000001499fed30 = 0;
    if (lVar2 != 0) {
      lVar16 = *(longlong *)(lVar2 + -8);
      if (lVar16 != 0) {
        lVar11 = lVar16 * 0x10 + -0x10 + lVar2;
        lVar16 = lVar16 * -0x10;
        do {
          FUN_14162b540(lVar11);
          if (*(longlong *)(lVar11 + 8) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar11 + 8) = 0;
          lVar11 = lVar11 + -0x10;
          lVar16 = lVar16 + 0x10;
        } while (lVar16 != 0);
      }
      JumpTo_144d9c150_140108890(lVar2 + -8);
    }
    *plVar1 = 0;
    cRam00000001499fed20 = '\0';
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if (*(longlong *)(lVar2 + 0x10b8) != 0) {
      FUN_14162b440();
    }
    if (cRam00000001499fed0c == '\x01') {
      plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a8);
      uVar14 = 0;
      do {
        lVar11 = uVar14 * 0x58;
        lVar13 = lRam00000001499fed18 + lVar11;
        FUN_1400fd6e0(lVar13);
        lVar16 = *(longlong *)(lRam00000001499fed18 + 0x38 + lVar11);
        if (lVar16 == 0) {
          cVar4 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
          if (cVar4 == '\0') {
            FUN_1455db994();
            cVar4 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          lVar10 = lRam000000014aad45b0;
          lVar16 = *plVar1;
          if (*plVar1 == 0) {
            if (cVar4 == '\0') {
              FUN_1455db994();
              cVar4 = *(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8);
            }
            *plVar1 = lVar10;
            lVar16 = lVar10;
          }
          if (cVar4 == '\0') {
            FUN_1455db994(plVar1,lVar16);
            lVar16 = *plVar1;
          }
        }
        FUN_144fd9dd0(&uStack_48,lVar16);
        lVar10 = uVar14 * 0x10;
        lVar16 = *(longlong *)(lRam00000001499fed10 + 8 + lVar10);
        uVar9 = *(uint *)(lRam00000001499fed10 + lVar10) * 0x10;
        if (uVar9 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
          do {
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                                        (ulonglong)(uVar15 >> 4) * 0x110 + lVar16)))
            goto code_r0x0001441a8cef;
            uVar15 = uVar15 + 1;
          } while (uVar9 != uVar15);
          uVar15 = uVar9;
        }
code_r0x0001441a8cef:
        lVar12 = (ulonglong)(*(uint *)(lRam00000001499fed10 + lVar10) & 0xfffffff) * 0x110;
        uVar6 = (ulonglong)((uVar15 & 0xf) << 4);
        lVar5 = (ulonglong)(uVar15 >> 4) * 0x110;
        if (lVar5 + uVar6 != lVar12) {
          lVar5 = lVar5 + 0x10 + uVar6;
          uVar6 = uRam00000001499fed38;
          uVar8 = uRam00000001499fed40;
          do {
            uVar3 = *(ulonglong *)(lVar16 + 8 + lVar5);
            if ((uVar3 != 0) && (uVar3 < uVar6 || uVar8 <= uVar3)) {
              FreeGameMemory();
              uVar6 = uRam00000001499fed38;
              uVar8 = uRam00000001499fed40;
            }
            uVar7 = uVar9;
            if (uVar15 != uVar9) {
              do {
                while( true ) {
                  uVar7 = uVar15 + 1;
                  uVar15 = uVar7;
                  if (uVar9 <= uVar7) break;
                  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                              (ulonglong)(uVar7 >> 4) * 0x110 + lVar16)))
                  goto code_r0x0001441a8d9e;
                }
              } while (uVar7 != uVar9);
              uVar7 = uVar9;
            }
code_r0x0001441a8d9e:
            lVar5 = (ulonglong)(uVar7 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar7 & 0xf) << 4);
            uVar15 = uVar7;
          } while (lVar5 != lVar12 + 0x10);
        }
        FUN_14162b540(lRam00000001499fed10 + lVar10);
        *(undefined8 *)(lRam00000001499fed18 + 0x38 + lVar11) = 0;
        FUN_144fd9d80(uStack_48);
        FUN_140522430(lVar13);
      } while ((cRam00000001499fed0c == '\x01') &&
              (bVar17 = uVar14 < 0x1e, uVar14 = uVar14 + 1, bVar17));
    }
    if (lRam00000001499fed10 != 0) {
      lVar11 = *(longlong *)(lRam00000001499fed10 + -8);
      lVar16 = lRam00000001499fed10 + -8;
      if (lVar11 != 0) {
        lVar13 = lVar11 * 0x10 + -0x10 + lRam00000001499fed10;
        lVar11 = lVar11 * -0x10;
        do {
          FUN_14162b540(lVar13);
          if (*(longlong *)(lVar13 + 8) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar13 + 8) = 0;
          lVar13 = lVar13 + -0x10;
          lVar11 = lVar11 + 0x10;
        } while (lVar11 != 0);
      }
      JumpTo_144d9c150_140108890(lVar16);
    }
    lRam00000001499fed10 = 0;
    plVar1 = (longlong *)(lVar2 + 0x10b8);
    if (lRam00000001499fed18 != 0) {
      JumpTo_144d9c150_140108890(lRam00000001499fed18 + -8);
    }
    lVar2 = *plVar1;
    lRam00000001499fed18 = 0;
    if (lVar2 != 0) {
      lVar16 = *(longlong *)(lVar2 + -8);
      if (lVar16 != 0) {
        lVar11 = lVar16 * 0x10 + -0x10 + lVar2;
        lVar16 = lVar16 * -0x10;
        do {
          FUN_14162b540(lVar11);
          if (*(longlong *)(lVar11 + 8) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar11 + 8) = 0;
          lVar11 = lVar11 + -0x10;
          lVar16 = lVar16 + 0x10;
        } while (lVar16 != 0);
      }
      JumpTo_144d9c150_140108890(lVar2 + -8);
    }
    *plVar1 = 0;
    cRam00000001499fed0c = '\0';
  }
  return;
}

