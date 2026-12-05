/* 142abf590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142abf590(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined1 auVar15 [64];
  
  lVar10 = 0;
  puRam000000014ab5d180 = &UNK_146324510;
  do {
    puVar13 = *(undefined8 **)(lVar10 + 0x14ab5d248);
    if (puVar13 != (undefined8 *)0x0) {
      (**(code **)*puVar13)(puVar13,1);
    }
    *(undefined8 *)(lVar10 + 0x14ab5d248) = 0;
    lVar12 = lRam000000014ab6c780;
    lVar10 = lVar10 + 8;
  } while (lVar10 != 0x368);
  uVar8 = uRam000000014ab6c778 * 0x10;
  if (uVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                  (ulonglong)(uVar9 >> 4) * 0x110 + lRam000000014ab6c780)))
      goto code_r0x000142ad9a81;
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
    uVar9 = uVar8;
  }
code_r0x000142ad9a81:
  lVar14 = (ulonglong)(uRam000000014ab6c778 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar9 & 0xf) << 4);
  lVar10 = (ulonglong)(uVar9 >> 4) * 0x110;
  if (lVar10 + uVar4 != lVar14) {
    lVar10 = lVar10 + 0x10 + uVar4;
    do {
      plVar11 = *(longlong **)(lVar12 + 8 + lVar10);
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x18))(plVar11,1);
      }
      uVar2 = uVar8;
      if (uVar9 != uVar8) {
        do {
          while( true ) {
            uVar9 = uVar9 + 1;
            if (uVar8 <= uVar9) break;
            uVar2 = uVar9;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                        (ulonglong)(uVar9 >> 4) * 0x110 + lVar12)))
            goto code_r0x000142ad9b04;
          }
        } while (uVar9 != uVar8);
        uVar2 = uVar8;
      }
code_r0x000142ad9b04:
      uVar9 = uVar2;
      lVar10 = (ulonglong)(uVar9 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar9 & 0xf) << 4);
    } while (lVar10 != lVar14 + 0x10);
  }
  lVar12 = lRam000000014ab6c780;
  lVar10 = 0;
  uVar4 = (ulonglong)uRam000000014ab6c778;
  if (uRam000000014ab6c778 != 0) {
    lVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar12 + lVar10))) {
        *(undefined1 *)(lVar12 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 1 + lVar10))) {
        *(undefined1 *)(lVar12 + 1 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 2 + lVar10))) {
        *(undefined1 *)(lVar12 + 2 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 3 + lVar10))) {
        *(undefined1 *)(lVar12 + 3 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 4 + lVar10))) {
        *(undefined1 *)(lVar12 + 4 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 5 + lVar10))) {
        *(undefined1 *)(lVar12 + 5 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 6 + lVar10))) {
        *(undefined1 *)(lVar12 + 6 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 7 + lVar10))) {
        *(undefined1 *)(lVar12 + 7 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 8 + lVar10))) {
        *(undefined1 *)(lVar12 + 8 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 9 + lVar10))) {
        *(undefined1 *)(lVar12 + 9 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 10 + lVar10))) {
        *(undefined1 *)(lVar12 + 10 + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xb + lVar10))) {
        *(undefined1 *)(lVar12 + 0xb + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xc + lVar10))) {
        *(undefined1 *)(lVar12 + 0xc + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xd + lVar10))) {
        *(undefined1 *)(lVar12 + 0xd + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xe + lVar10))) {
        *(undefined1 *)(lVar12 + 0xe + lVar10) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xf + lVar10))) {
        *(undefined1 *)(lVar12 + 0xf + lVar10) = 0x80;
      }
      lVar10 = lVar10 + 0x110;
    } while (uVar4 * 0x110 != lVar10);
  }
  plVar11 = plRam000000014ab6c760;
  uRam000000014ab6c77c = 0;
  if (plRam000000014ab6c760 != (longlong *)0x0) {
    lVar12 = *plRam000000014ab6c760;
    if (lVar12 != 0) {
      plRam000000014ab6c760[1] = 0;
      plVar11[2] = 0;
      plVar11[3] = 0;
      uVar5 = FUN_144fc99c0(0,CONCAT71((int7)((ulonglong)lVar10 >> 8),5));
      FUN_140093420(uVar5,lVar12);
    }
    FreeGameMemory(plVar11);
  }
  plVar11 = plRam000000014ab6c768;
  plRam000000014ab6c760 = (longlong *)0x0;
  if (plRam000000014ab6c768 != (longlong *)0x0) {
    lVar10 = *plRam000000014ab6c768;
    if (lVar10 != 0) {
      plRam000000014ab6c768[1] = 0;
      plVar11[2] = 0;
      plVar11[3] = 0;
      uVar5 = FUN_144fc99c0(0,5);
      FUN_140093420(uVar5,lVar10);
    }
    FreeGameMemory(plVar11);
  }
  plVar11 = plRam000000014ab6c770;
  plRam000000014ab6c768 = (longlong *)0x0;
  if (plRam000000014ab6c770 != (longlong *)0x0) {
    lVar10 = *plRam000000014ab6c770;
    if (lVar10 != 0) {
      plRam000000014ab6c770[1] = 0;
      plVar11[2] = 0;
      plVar11[3] = 0;
      uVar5 = FUN_144fc99c0(0,5);
      FUN_140093420(uVar5,lVar10);
    }
    FreeGameMemory(plVar11);
  }
  plRam000000014ab6c770 = (longlong *)0x0;
  if (lRam000000014ab6c860 != 0) {
    do {
      puVar13 = (undefined8 *)(lRam000000014ab6c850 + 0x18);
      lRam000000014ab6c850 = *(longlong *)(lRam000000014ab6c850 + 0x18);
      *puVar13 = 0;
      puVar13 = (undefined8 *)(lRam000000014ab6c850 + 0x20);
      if (lRam000000014ab6c850 == 0) {
        puVar13 = (undefined8 *)0x14ab6c858;
      }
      lRam000000014ab6c860 = lRam000000014ab6c860 + -1;
      *puVar13 = 0;
    } while (lRam000000014ab6c860 != 0);
    lRam000000014ab6c860 = 0;
  }
  if (lRam000000014ab6c848 != 0) {
    do {
      puVar13 = (undefined8 *)(lRam000000014ab6c838 + 0x18);
      lRam000000014ab6c838 = *(longlong *)(lRam000000014ab6c838 + 0x18);
      *puVar13 = 0;
      puVar13 = (undefined8 *)(lRam000000014ab6c838 + 0x20);
      if (lRam000000014ab6c838 == 0) {
        puVar13 = (undefined8 *)0x14ab6c840;
      }
      lRam000000014ab6c848 = lRam000000014ab6c848 + -1;
      *puVar13 = 0;
    } while (lRam000000014ab6c848 != 0);
    lRam000000014ab6c848 = 0;
  }
  if (lRam000000014ab6c830 != 0) {
    do {
      puVar13 = (undefined8 *)(lRam000000014ab6c820 + 0x18);
      lRam000000014ab6c820 = *(longlong *)(lRam000000014ab6c820 + 0x18);
      *puVar13 = 0;
      puVar13 = (undefined8 *)(lRam000000014ab6c820 + 0x20);
      if (lRam000000014ab6c820 == 0) {
        puVar13 = (undefined8 *)0x14ab6c828;
      }
      lRam000000014ab6c830 = lRam000000014ab6c830 + -1;
      *puVar13 = 0;
    } while (lRam000000014ab6c830 != 0);
    lRam000000014ab6c830 = 0;
  }
  lVar10 = lRam000000014ab6c810;
  uVar4 = (ulonglong)uRam000000014ab6c808;
  if (uVar4 != 0) {
    lVar12 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar12))) {
        *(undefined1 *)(lVar10 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar12))) {
        *(undefined1 *)(lVar10 + 1 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar12))) {
        *(undefined1 *)(lVar10 + 2 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar12))) {
        *(undefined1 *)(lVar10 + 3 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar12))) {
        *(undefined1 *)(lVar10 + 4 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar12))) {
        *(undefined1 *)(lVar10 + 5 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar12))) {
        *(undefined1 *)(lVar10 + 6 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar12))) {
        *(undefined1 *)(lVar10 + 7 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar12))) {
        *(undefined1 *)(lVar10 + 8 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar12))) {
        *(undefined1 *)(lVar10 + 9 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar12))) {
        *(undefined1 *)(lVar10 + 10 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar12))) {
        *(undefined1 *)(lVar10 + 0xb + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar12))) {
        *(undefined1 *)(lVar10 + 0xc + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar12))) {
        *(undefined1 *)(lVar10 + 0xd + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar12))) {
        *(undefined1 *)(lVar10 + 0xe + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar12))) {
        *(undefined1 *)(lVar10 + 0xf + lVar12) = 0x80;
      }
      lVar12 = lVar12 + 0x110;
    } while (uVar4 * 0x110 != lVar12);
  }
  uRam000000014ab6c80c = 0;
  if (lRam000000014ab6c810 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab6c808 = 0;
  lRam000000014ab6c810 = 0;
  while (lRam000000014ab6c800 != 0) {
    do {
    } while (lRam000000014ab6c7f0 == 0);
    FUN_145ec18d0(0x14ab6c7f0);
  }
  uRam000000014ab6c7e4 = 0;
  if (lRam000000014ab6c7e8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab6c7e0 = 0;
  lRam000000014ab6c7e8 = 0;
  uRam000000014ab6c7d4 = 0;
  if (lRam000000014ab6c7d8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab6c7d0 = 0;
  lRam000000014ab6c7d8 = 0;
  if ((ulonglong)_DAT_14ab6c794 != 0) {
    lVar10 = (ulonglong)_DAT_14ab6c794 * 0x30;
    plVar11 = plRam000000014ab6c798;
    do {
      if (*plVar11 != 0) {
        FUN_1450cb0e0();
      }
      *plVar11 = 0;
      plVar11 = plVar11 + 6;
      lVar10 = lVar10 + -0x30;
    } while (lVar10 != 0);
  }
  _DAT_14ab6c794 = 0;
  if (plRam000000014ab6c798 != (longlong *)0x0) {
    FreeGameMemory(plRam000000014ab6c798);
  }
  lVar10 = lRam000000014ab6c780;
  uRam000000014ab6c790 = 0;
  plRam000000014ab6c798 = (longlong *)0x0;
  uVar4 = (ulonglong)uRam000000014ab6c778;
  if (uVar4 != 0) {
    lVar12 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar12))) {
        *(undefined1 *)(lVar10 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar12))) {
        *(undefined1 *)(lVar10 + 1 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar12))) {
        *(undefined1 *)(lVar10 + 2 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar12))) {
        *(undefined1 *)(lVar10 + 3 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar12))) {
        *(undefined1 *)(lVar10 + 4 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar12))) {
        *(undefined1 *)(lVar10 + 5 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar12))) {
        *(undefined1 *)(lVar10 + 6 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar12))) {
        *(undefined1 *)(lVar10 + 7 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar12))) {
        *(undefined1 *)(lVar10 + 8 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar12))) {
        *(undefined1 *)(lVar10 + 9 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar12))) {
        *(undefined1 *)(lVar10 + 10 + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar12))) {
        *(undefined1 *)(lVar10 + 0xb + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar12))) {
        *(undefined1 *)(lVar10 + 0xc + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar12))) {
        *(undefined1 *)(lVar10 + 0xd + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar12))) {
        *(undefined1 *)(lVar10 + 0xe + lVar12) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar12))) {
        *(undefined1 *)(lVar10 + 0xf + lVar12) = 0x80;
      }
      lVar12 = lVar12 + 0x110;
    } while (uVar4 * 0x110 != lVar12);
  }
  uRam000000014ab6c77c = 0;
  if (lRam000000014ab6c780 != 0) {
    FreeGameMemory();
  }
  auVar15 = ZEXT864(0);
  uRam000000014ab6c778 = 0;
  lRam000000014ab6c780 = 0;
  lVar10 = 0xf5e0;
  do {
    if (*(longlong *)(lVar10 + 0x14ab5d158) != 0) {
      plVar11 = (longlong *)(lVar10 + 0x14ab5d148);
      do {
        do {
          lVar12 = *plVar11;
        } while (lVar12 == 0);
        LOCK();
        plVar6 = *(longlong **)(lVar12 + 0x20);
        if (plVar11 == plVar6) {
          *(longlong *)(lVar12 + 0x20) = 0;
          plVar6 = plVar11;
        }
        else {
        }
        UNLOCK();
        if (plVar11 == plVar6) {
          for (puVar13 = *(undefined8 **)(lVar10 + 0x14ab5d160); puVar13 != (undefined8 *)0x0;
              puVar13 = (undefined8 *)*puVar13) {
            lVar14 = puVar13[1];
            if ((lVar14 == lVar12) && (lVar14 != puVar13[3])) {
              puVar13[1] = *(undefined8 *)(lVar14 + 0x10);
              *(byte *)(puVar13 + 5) = *(byte *)(puVar13 + 5) & 0xfe;
            }
          }
          if (*plVar11 == lVar12) {
            *plVar11 = *(longlong *)(*plVar11 + 0x10);
            *(undefined8 *)(lVar12 + 0x10) = 0;
            if (*plVar11 == 0) {
              *(undefined8 *)(lVar10 + 0x14ab5d150) = 0;
            }
            else {
              *(undefined8 *)(*plVar11 + 0x18) = 0;
            }
          }
          else if (*(longlong *)(lVar10 + 0x14ab5d150) == lVar12) {
            *(undefined8 *)(lVar10 + 0x14ab5d150) =
                 *(undefined8 *)(*(longlong *)(lVar10 + 0x14ab5d150) + 0x18);
            *(undefined8 *)(lVar12 + 0x18) = 0;
            if (*(longlong *)(lVar10 + 0x14ab5d150) != 0) {
              *(undefined8 *)(*(longlong *)(lVar10 + 0x14ab5d150) + 0x10) = 0;
            }
          }
          else {
            lVar14 = *(longlong *)(lVar12 + 0x10);
            *(longlong *)(*(longlong *)(lVar12 + 0x18) + 0x10) = lVar14;
            *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
            *(undefined1 (*) [16])(lVar12 + 0x10) = auVar15._0_16_;
          }
          lVar12 = *(longlong *)(lVar10 + 0x14ab5d158) + -1;
          *(longlong *)(lVar10 + 0x14ab5d158) = lVar12;
        }
        else {
          lVar12 = *(longlong *)(lVar10 + 0x14ab5d158);
        }
      } while (lVar12 != 0);
    }
    if (*(longlong *)(lVar10 + 0x14ab5d118) != 0) {
      do {
        FUN_1458356b0(lVar10 + 0x14ab5d108,*(undefined8 *)(lVar10 + 0x14ab5d108));
      } while (*(longlong *)(lVar10 + 0x14ab5d118) != 0);
    }
    if (*(longlong *)(lVar10 + 0x14ab5d0d8) != 0) {
      do {
        FUN_1458356b0(lVar10 + 0x14ab5d0c8,*(undefined8 *)(lVar10 + 0x14ab5d0c8));
      } while (*(longlong *)(lVar10 + 0x14ab5d0d8) != 0);
    }
    if (*(longlong *)(lVar10 + 0x14ab5d098) != 0) {
      do {
        FUN_1458356b0(lVar10 + 0x14ab5d088,*(undefined8 *)(lVar10 + 0x14ab5d088));
      } while (*(longlong *)(lVar10 + 0x14ab5d098) != 0);
    }
    lVar12 = lVar10 + -0x128;
    piVar1 = *(int **)(lVar10 + 0x14ab5d060);
    iVar3 = *(int *)(lVar10 + 0x14ab5d05c);
    if (iVar3 != 0) {
      piVar7 = piVar1;
      do {
        if (*piVar7 != 0) {
          *piVar7 = 0;
          iVar3 = *(int *)(lVar10 + 0x14ab5d05c) + -1;
          *(int *)(lVar10 + 0x14ab5d05c) = iVar3;
        }
        piVar7 = piVar7 + 4;
      } while (iVar3 != 0);
    }
    if (piVar1 != (int *)0x0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar10 + 0x14ab5d058) = 0;
    *(undefined8 *)(lVar10 + 0x14ab5d060) = 0;
    piVar1 = piRam000000014ab5d240;
    lVar10 = lVar12;
  } while (lVar12 != 0x438);
  if (iRam000000014ab5d23c != 0) {
    piVar7 = piRam000000014ab5d240;
    iVar3 = iRam000000014ab5d23c;
    do {
      if (*piVar7 != 0) {
        iVar3 = iVar3 + -1;
        *piVar7 = 0;
        iRam000000014ab5d23c = iVar3;
      }
      piVar7 = piVar7 + 4;
    } while (iVar3 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar1 = piRam000000014ab5d230;
  uRam000000014ab5d238 = 0;
  piRam000000014ab5d240 = (int *)0x0;
  if (iRam000000014ab5d22c != 0) {
    piVar7 = piRam000000014ab5d230;
    iVar3 = iRam000000014ab5d22c;
    do {
      if (*piVar7 != 0) {
        *piVar7 = 0;
        iVar3 = iRam000000014ab5d22c + -1;
        iRam000000014ab5d22c = iVar3;
      }
      piVar7 = piVar7 + 4;
    } while (iVar3 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam000000014ab5d228 = 0;
  piRam000000014ab5d230 = (int *)0x0;
  FUN_142ada490(0x14ab5d218);
  if ((ulonglong)uRam000000014ab5d20c != 0) {
    lVar10 = (ulonglong)uRam000000014ab5d20c * 0x48;
    puVar13 = puRam000000014ab5d210;
    do {
      (**(code **)*puVar13)(puVar13,0);
      puVar13 = puVar13 + 9;
      lVar10 = lVar10 + -0x48;
    } while (lVar10 != 0);
  }
  uRam000000014ab5d20c = 0;
  if (puRam000000014ab5d210 != (undefined8 *)0x0) {
    FreeGameMemory(puRam000000014ab5d210);
  }
  uRam000000014ab5d208 = 0;
  puRam000000014ab5d210 = (undefined8 *)0x0;
  FUN_142ada690(0x14ab5d1e8);
  if (iRam000000014ab5d1d4 != 0) {
    iRam000000014ab5d1d4 = 0;
  }
  uRam000000014ab5d1d8 = 0;
  if (lRam000000014ab5d1e0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab5d1d0 = 0;
  lRam000000014ab5d1e0 = 0;
  FUN_142ada7a0(0x14ab5d198);
  uRam000000014ab5d18c = 0;
  if (lRam000000014ab5d190 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab5d188 = 0;
  lRam000000014ab5d190 = 0;
  return;
}

