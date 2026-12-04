/* 1424315d0 | Ghidra decompilation */

void FUN_1424315d0(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  bool bVar17;
  
  if ((param_1 != 8) && (param_1 != 1)) {
    return;
  }
  uVar13 = (ulonglong)(int)uRam0000000149edd980;
  if (0 < (longlong)uVar13) {
    uVar15 = 0;
    do {
      puVar7 = *(ulonglong **)(lRam0000000149edd978 + uVar15 * 8);
      if (puVar7 != (ulonglong *)0x0) goto code_r0x00014485188f;
      uVar15 = uVar15 + 1;
    } while (uVar13 != uVar15);
  }
code_r0x000144851359:
  FUN_1400fd6e0(0x149e56ee8);
  uVar13 = (ulonglong)uRam0000000149edd980;
  if (iRam0000000149edd988 != 0 && uVar13 != 0) {
    uVar15 = 0;
    iVar12 = iRam0000000149edd988;
    do {
      lVar9 = *(longlong *)(lRam0000000149edd978 + uVar15 * 8);
      while (lVar9 != 0) {
        lVar1 = *(longlong *)(lVar9 + 0x10);
        FreeGameMemory(lVar9,0x18);
        iVar12 = iVar12 + -1;
        lVar9 = lVar1;
      }
      *(undefined8 *)(lRam0000000149edd978 + uVar15 * 8) = 0;
      uVar15 = uVar15 + 1;
    } while ((uVar15 < uVar13) && (iVar12 != 0));
  }
  iRam0000000149edd988 = 0;
  uRam0000000149e57110 = 0;
  uRam0000000149e57318 = 0;
  FUN_140522430(0x149e56ee8);
  plVar3 = plRam0000000149edd998;
  if (iRam0000000149edd994 != 0) {
    plVar8 = plRam0000000149edd998;
    iVar12 = iRam0000000149edd994;
    do {
      if (*plVar8 != 0) {
        iVar12 = iVar12 + -1;
        *plVar8 = 0;
        iRam0000000149edd994 = iVar12;
      }
      plVar8 = plVar8 + 2;
    } while (iVar12 != 0);
  }
  if (iRam0000000149edd990 != 0) {
    if (plVar3 != (longlong *)0x0) {
      FreeGameMemory();
    }
    plRam0000000149edd998 = (longlong *)0x0;
    iRam0000000149edd990 = 0;
  }
  FUN_140a6f260();
  FUN_14484f7c0(0x149edb9c0);
  plVar3 = plRam0000000149e56c48;
  if (plRam0000000149e56c48 != (longlong *)0x0) {
    uVar11 = *(uint *)((longlong)plRam0000000149e56c48 + 0xc);
    while (uVar11 != 0) {
      uVar11 = uVar11 - 1;
      if (*plVar3 != 0 &&
          (~*(uint *)(plVar3[5] + (ulonglong)(uVar11 & 0xffffff) * 4) & *(uint *)(plVar3 + 6)) == 0)
      {
        lVar9 = *plVar3 + (ulonglong)((uVar11 & 0xffffff) * (int)plVar3[1]);
        FUN_14211df10(lVar9);
        uVar13 = (ulonglong)(lVar9 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1);
        uVar5 = (uint)uVar13;
        uVar4 = (*(uint *)(plVar3[5] + (uVar13 & 0xffffffff) * 4) & 0x7f000000 | uVar5) + 0x1000000;
        uVar5 = uVar5 & 0xffffff | 0x1000000;
        if ((uVar4 & 0x7f000000) != 0) {
          uVar5 = uVar4;
        }
        uVar13 = plVar3[4];
        LOCK();
        *(int *)(plVar3 + 2) = (int)plVar3[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar3[5] + (ulonglong)(uVar5 & 0xffffff) * 4) =
               (uint)uVar13 & 0xffffff | uVar5 & 0x7f000000;
          LOCK();
          uVar15 = plVar3[4];
          bVar17 = uVar13 == uVar15;
          if (bVar17) {
            plVar3[4] = (uVar13 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar5 & 0xffffff);
          }
          else {
            uVar13 = uVar15;
          }
          UNLOCK();
        } while (!bVar17);
        if (plVar3[3] != 0) {
          FUN_140189080(plVar3,lVar9);
        }
      }
    }
  }
  plVar3 = plRam0000000149e575a0;
  if (plRam0000000149e575a0 != (longlong *)0x0) {
    uVar11 = *(uint *)((longlong)plRam0000000149e575a0 + 0xc);
    while (uVar11 != 0) {
      uVar11 = uVar11 - 1;
      if (*plVar3 != 0 &&
          (~*(uint *)(plVar3[5] + (ulonglong)(uVar11 & 0xffffff) * 4) & *(uint *)(plVar3 + 6)) == 0)
      {
        lVar9 = *plVar3 + (ulonglong)((uVar11 & 0xffffff) * (int)plVar3[1]);
        FUN_141171580(lVar9);
        uVar13 = (ulonglong)(lVar9 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1);
        uVar5 = (uint)uVar13;
        uVar4 = (*(uint *)(plVar3[5] + (uVar13 & 0xffffffff) * 4) & 0x7f000000 | uVar5) + 0x1000000;
        uVar5 = uVar5 & 0xffffff | 0x1000000;
        if ((uVar4 & 0x7f000000) != 0) {
          uVar5 = uVar4;
        }
        uVar13 = plVar3[4];
        LOCK();
        *(int *)(plVar3 + 2) = (int)plVar3[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar3[5] + (ulonglong)(uVar5 & 0xffffff) * 4) =
               (uint)uVar13 & 0xffffff | uVar5 & 0x7f000000;
          LOCK();
          uVar15 = plVar3[4];
          bVar17 = uVar13 == uVar15;
          if (bVar17) {
            plVar3[4] = (uVar13 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar5 & 0xffffff);
          }
          else {
            uVar13 = uVar15;
          }
          UNLOCK();
        } while (!bVar17);
        if (plVar3[3] != 0) {
          FUN_140189080(plVar3,lVar9);
        }
      }
    }
  }
  plVar3 = plRam0000000149e575e0;
  if (plRam0000000149e575e0 != (longlong *)0x0) {
    uVar11 = *(uint *)((longlong)plRam0000000149e575e0 + 0xc);
    while (uVar11 != 0) {
      uVar11 = uVar11 - 1;
      if (*plVar3 != 0 &&
          (~*(uint *)(plVar3[5] + (ulonglong)(uVar11 & 0xffffff) * 4) & *(uint *)(plVar3 + 6)) == 0)
      {
        puVar10 = (undefined8 *)(*plVar3 + (ulonglong)((uVar11 & 0xffffff) * (int)plVar3[1]));
        (**(code **)*puVar10)(puVar10);
        uVar13 = (ulonglong)((longlong)puVar10 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1);
        uVar5 = (uint)uVar13;
        uVar4 = (*(uint *)(plVar3[5] + (uVar13 & 0xffffffff) * 4) & 0x7f000000 | uVar5) + 0x1000000;
        uVar5 = uVar5 & 0xffffff | 0x1000000;
        if ((uVar4 & 0x7f000000) != 0) {
          uVar5 = uVar4;
        }
        uVar13 = plVar3[4];
        LOCK();
        *(int *)(plVar3 + 2) = (int)plVar3[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar3[5] + (ulonglong)(uVar5 & 0xffffff) * 4) =
               (uint)uVar13 & 0xffffff | uVar5 & 0x7f000000;
          LOCK();
          uVar15 = plVar3[4];
          bVar17 = uVar13 == uVar15;
          if (bVar17) {
            plVar3[4] = (uVar13 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar5 & 0xffffff);
          }
          else {
            uVar13 = uVar15;
          }
          UNLOCK();
        } while (!bVar17);
        if (plVar3[3] != 0) {
          FUN_140189080(plVar3,puVar10);
        }
      }
    }
  }
  plVar3 = plRam0000000149e57528;
  if (plRam0000000149e57528 != (longlong *)0x0) {
    uVar11 = *(uint *)((longlong)plRam0000000149e57528 + 0xc);
    while (uVar11 != 0) {
      uVar11 = uVar11 - 1;
      if (*plVar3 != 0 &&
          (~*(uint *)(plVar3[5] + (ulonglong)(uVar11 & 0xffffff) * 4) & *(uint *)(plVar3 + 6)) == 0)
      {
        lVar9 = *plVar3 + (ulonglong)((uVar11 & 0xffffff) * (int)plVar3[1]);
        FUN_1400f84c0(lVar9);
        uVar13 = (ulonglong)(lVar9 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1);
        uVar5 = (uint)uVar13;
        uVar4 = (*(uint *)(plVar3[5] + (uVar13 & 0xffffffff) * 4) & 0x7f000000 | uVar5) + 0x1000000;
        uVar5 = uVar5 & 0xffffff | 0x1000000;
        if ((uVar4 & 0x7f000000) != 0) {
          uVar5 = uVar4;
        }
        uVar13 = plVar3[4];
        LOCK();
        *(int *)(plVar3 + 2) = (int)plVar3[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar3[5] + (ulonglong)(uVar5 & 0xffffff) * 4) =
               (uint)uVar13 & 0xffffff | uVar5 & 0x7f000000;
          LOCK();
          uVar15 = plVar3[4];
          bVar17 = uVar13 == uVar15;
          if (bVar17) {
            plVar3[4] = (uVar13 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar5 & 0xffffff);
          }
          else {
            uVar13 = uVar15;
          }
          UNLOCK();
        } while (!bVar17);
        if (plVar3[3] != 0) {
          FUN_140189080(plVar3,lVar9);
        }
      }
    }
  }
  if (param_1 == 1) {
    FUN_1424096b0();
    plVar3 = plRam0000000149e56c48;
    if (plRam0000000149e56c48 != (longlong *)0x0) {
      FUN_14591efb0(plRam0000000149e56c48);
      FreeGameMemory(plVar3,0x38);
    }
    plVar3 = plRam0000000149e575a0;
    plRam0000000149e56c48 = (longlong *)0x0;
    if (plRam0000000149e575a0 != (longlong *)0x0) {
      FUN_14591efb0(plRam0000000149e575a0);
      FreeGameMemory(plVar3,0x38);
    }
    plVar3 = plRam0000000149e575e0;
    plRam0000000149e575a0 = (longlong *)0x0;
    if (plRam0000000149e575e0 != (longlong *)0x0) {
      FUN_14591efb0(plRam0000000149e575e0);
      FreeGameMemory(plVar3,0x38);
    }
    plVar3 = plRam0000000149e57528;
    plRam0000000149e575e0 = (longlong *)0x0;
    if (plRam0000000149e57528 != (longlong *)0x0) {
      FUN_14591efb0(plRam0000000149e57528);
      FreeGameMemory(plVar3,0x38);
    }
    plRam0000000149e57528 = (longlong *)0x0;
  }
  return;
code_r0x00014485188f:
  do {
    puVar16 = (ulonglong *)puVar7[2];
    if (puVar16 == (ulonglong *)0x0) {
      iVar12 = (int)uVar15 + 1;
      if (iVar12 < (int)uVar13) {
        uVar14 = (longlong)iVar12;
        do {
          uVar15 = uVar14;
          uVar14 = uVar15 + 1;
          puVar16 = *(ulonglong **)(lRam0000000149edd978 + -8 + uVar14 * 8);
          if (puVar16 != (ulonglong *)0x0) break;
        } while ((longlong)uVar14 < (longlong)(int)uVar13);
      }
    }
    uVar14 = puVar7[1];
    if (uVar14 != 0) {
      uVar2 = *puVar7;
      FUN_14211df10(uVar14);
      plVar3 = plRam0000000149e56c48;
      uVar13 = (uVar14 - *plRam0000000149e56c48) / (ulonglong)*(uint *)(plRam0000000149e56c48 + 1);
      uVar11 = (uint)uVar13;
      uVar5 = (*(uint *)(plRam0000000149e56c48[5] + (uVar13 & 0xffffffff) * 4) & 0x7f000000 | uVar11
              ) + 0x1000000;
      uVar11 = uVar11 & 0xffffff | 0x1000000;
      if ((uVar5 & 0x7f000000) != 0) {
        uVar11 = uVar5;
      }
      uVar13 = plRam0000000149e56c48[4];
      LOCK();
      *(int *)(plRam0000000149e56c48 + 2) = (int)plRam0000000149e56c48[2] + -1;
      UNLOCK();
      do {
        *(uint *)(plVar3[5] + (ulonglong)(uVar11 & 0xffffff) * 4) =
             (uint)uVar13 & 0xffffff | uVar11 & 0x7f000000;
        LOCK();
        uVar14 = plVar3[4];
        bVar17 = uVar13 == uVar14;
        if (bVar17) {
          plVar3[4] = (uVar13 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar11 & 0xffffff);
        }
        else {
          uVar13 = uVar14;
        }
        UNLOCK();
      } while (!bVar17);
      if (plVar3[3] != 0) {
        FUN_140189080();
      }
      uVar13 = (ulonglong)uRam0000000149edd980;
      if (uRam0000000149edd980 == 0) {
        uVar13 = 0;
      }
      else {
        uVar14 = (uVar2 & 0xffffffff) % uVar13;
        puVar7 = *(ulonglong **)(lRam0000000149edd978 + uVar14 * 8);
        if (puVar7 != (ulonglong *)0x0) {
          if (uVar2 == *puVar7) {
            puVar6 = (ulonglong *)(lRam0000000149edd978 + uVar14 * 8);
          }
          else {
            do {
              puVar6 = puVar7;
              puVar7 = (ulonglong *)puVar6[2];
              if (puVar7 == (ulonglong *)0x0) goto code_r0x0001448519bb;
            } while (uVar2 != *puVar7);
            puVar6 = puVar6 + 2;
          }
          *puVar6 = puVar7[2];
          FreeGameMemory();
          iRam0000000149edd988 = iRam0000000149edd988 + -1;
          uVar13 = (ulonglong)uRam0000000149edd980;
        }
      }
    }
code_r0x0001448519bb:
    puVar7 = puVar16;
  } while (puVar16 != (ulonglong *)0x0);
  goto code_r0x000144851359;
}

