/* 1433f2bf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433f2bf0(undefined8 param_1,int param_2,longlong param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  int *piVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  bool bVar22;
  int aiStack_58 [2];
  undefined8 uStack_50;
  int iStack_44;
  
  lVar13 = _DAT_149df7ad8;
  if ((ulonglong)*(uint *)(_DAT_149df7ad8 + 0x24) != 0) {
    uVar21 = 0;
    do {
      plVar3 = *(longlong **)(*(longlong *)(_DAT_149df7ad8 + 0x28) + uVar21 * 8);
      if ((int)plVar3[0xc] == param_2) {
        if (param_3 == 0) {
code_r0x0001418ebe03:
          *(undefined4 *)(plVar3 + 0xc) = 0xffffffff;
          *(undefined4 *)(plVar3 + 7) = 5;
          return;
        }
        lVar4 = *plVar3;
        if ((lVar4 == 0) ||
           (lVar14 = FUN_144f1ba00(*(undefined4 *)(lRam000000014ab83d78 + 0xc),
                                   *(undefined8 *)(lRam000000014ab83d78 + 0x10),(short)plVar3[1]),
           lVar14 == 0)) {
          FUN_140437110(param_3);
          goto code_r0x0001418ebe03;
        }
        FUN_1418ec0d0(lVar13,param_3,plVar3,lVar14);
        FUN_1418ebff0(lVar4,&iStack_44);
        lVar14 = FUN_14086e7a0((int)plVar3[2],*plVar3,lVar14);
        if ((iStack_44 != 0) && ((*(byte *)(lVar14 + 0x51) & 0x20) != 0)) {
          iVar12 = FUN_1433e6ad0(lVar4);
          if (iVar12 == 2) {
            uVar2 = *(undefined4 *)(param_3 + 0x9c);
            cVar7 = FUN_1451a3890(uVar2);
            if (cVar7 == '\0') {
              lVar15 = FUN_140651480(_DAT_14ab56e30,param_3,0x21,0,1,5);
              if (lVar15 != 0) {
                piVar19 = (int *)(lVar15 + 0x1fU & 0xfffffffffffffff0);
                if (*(code **)(lVar15 + 0x70) != (code *)0x0) {
                  (**(code **)(lVar15 + 0x70))(piVar19);
                }
                if (piVar19 != (int *)0x0) {
                  *piVar19 = iStack_44;
                  *(longlong *)(piVar19 + 2) = param_3;
                }
                *(code **)(lVar15 + 0x60) = FUN_1433f30c0;
                *(code **)(lVar15 + 0x68) = FUN_1408d04c0;
code_r0x0001418ebfdd:
                *(code **)(lVar15 + 0x70) = NoOp_140004380;
              }
            }
            else {
              lVar15 = FUN_1450da490(uVar2);
              if (*(int *)(lVar15 + 0xa78) != iStack_44) {
                *(int *)(lVar15 + 0xa78) = iStack_44;
              }
            }
          }
          else if (iVar12 == 1) {
            uVar2 = *(undefined4 *)(param_3 + 0x9c);
            cVar7 = FUN_1451a3890(uVar2);
            if (cVar7 == '\0') {
              lVar15 = FUN_140651480(_DAT_14ab56e30,param_3,0x21,0,1,5);
              if (lVar15 != 0) {
                piVar19 = (int *)(lVar15 + 0x1fU & 0xfffffffffffffff0);
                if (*(code **)(lVar15 + 0x70) != (code *)0x0) {
                  (**(code **)(lVar15 + 0x70))(piVar19);
                }
                if (piVar19 != (int *)0x0) {
                  *piVar19 = iStack_44;
                  *(longlong *)(piVar19 + 2) = param_3;
                }
                *(code **)(lVar15 + 0x60) = FUN_1433f3090;
                *(code **)(lVar15 + 0x68) = FUN_1408d04c0;
                goto code_r0x0001418ebfdd;
              }
            }
            else {
              lVar15 = FUN_1450da490(uVar2);
              *(int *)(lVar15 + 0xaf0) = iStack_44;
            }
          }
        }
        uVar2 = *(undefined4 *)(param_3 + 0x9c);
        lVar15 = FUN_140f5f150(uVar2);
        if (lVar15 == 0) {
          bVar8 = FUN_144f40610(uVar2);
          bVar9 = FUN_1400c6bb0(*(undefined8 *)(lVar4 + 0x10));
          *(uint *)(param_3 + 0xec) =
               *(uint *)(param_3 + 0xec) & 0xfffeffff | (uint)(bVar9 & (bVar8 ^ 1)) << 0x10;
        }
        else {
          WriteU64_10_140a22250(lVar15,*(undefined8 *)(lVar4 + 0x10));
        }
        plVar6 = plRam000000014875e8d0;
        uVar17 = plRam000000014875e8d0[4];
        goto code_r0x0001418ebb96;
      }
      uVar21 = uVar21 + 1;
    } while (*(uint *)(_DAT_149df7ad8 + 0x24) != uVar21);
  }
  cVar7 = FUN_1409eaa50();
  if (cVar7 == '\0') {
    *(byte *)(param_3 + 0x37) = *(byte *)(param_3 + 0x37) | 1;
    FUN_145218c30(param_3);
    cVar7 = JumpTo_14501d390_14501d380(*(undefined4 *)(param_3 + 0x9c));
    if (cVar7 == '\0') {
      FUN_1402e5b80(4);
    }
    return;
  }
  if (((*(byte *)(param_3 + 0xb0) & 1) == 0) &&
     (lVar13 = FUN_1450449c0(*(undefined4 *)(param_3 + 0x9c)), lVar13 != 0)) {
    LOCK();
    puVar1 = (uint *)(lVar13 + 0x14);
    uVar11 = *puVar1;
    *puVar1 = *puVar1 | 1;
    UNLOCK();
    if ((uVar11 & 1) == 0) {
      uVar11 = uRam000000014926a998;
      do {
        uVar18 = (uVar11 + 1) % uRam000000014926a988;
        if (uVar18 == uRam000000014926a99c) goto code_r0x00014049db15;
        LOCK();
        if (uVar11 == uRam000000014926a998) {
          uRam000000014926a998 = uVar18;
          uVar10 = uVar11;
        }
        else {
          uVar10 = uRam000000014926a998;
        }
        UNLOCK();
        bVar22 = uVar11 != uVar10;
        uVar11 = uVar10;
      } while (bVar22);
      if (lRam000000014926a990 == 0) {
code_r0x00014049db15:
        pcVar5 = (code *)swi(3);
        (*pcVar5)(lVar13);
        return;
      }
      uVar11 = uRam000000014926a988 - 1;
      if (uVar18 - 1 < uRam000000014926a988 - 1) {
        uVar11 = uVar18 - 1;
      }
      uVar18 = (uint)((ulonglong)(param_3 - *_DAT_14abbe2e8) /
                     (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
      *(uint *)(lRam000000014926a990 + (ulonglong)uVar11 * 4) =
           *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar18 * 4) & 0xfffe0000 | uVar18;
    }
  }
  return;
  while( true ) {
    uVar20 = uVar17 & 0xffffffff;
    LOCK();
    uVar16 = plVar6[4];
    bVar22 = uVar17 == uVar16;
    if (bVar22) {
      plVar6[4] = (ulonglong)(*(uint *)(plVar6[5] + uVar20 * 4) & 0xffffff) |
                  uVar17 & 0xffffffff00000000;
    }
    else {
      uVar17 = uVar16;
    }
    UNLOCK();
    if (bVar22) break;
code_r0x0001418ebb96:
    iVar12 = (int)uVar17;
    if (iVar12 == 0xfffffe) goto code_r0x0001418ebdfa;
  }
  LOCK();
  *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
  UNLOCK();
  puVar1 = (uint *)(plVar6[5] + uVar20 * 4);
  *puVar1 = *puVar1 | *(uint *)(plVar6 + 6);
  if (*plVar6 != 0) {
    lVar15 = *plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar12);
    if (plVar6[3] != 0) {
      FUN_14004c030(plVar6,lVar15);
    }
    FUN_1418ec060(lVar15,*plVar3,(short)plVar3[1],*(undefined4 *)((longlong)plVar3 + 0xc),param_3,
                  *(float *)((longlong)plVar3 + 0x34) * 1.44,1,0);
    uVar11 = *(uint *)(lVar13 + 0x34);
    if (uVar11 == *(uint *)(lVar13 + 0x30)) {
      uVar18 = 1;
      if (1 < uVar11) {
        uVar18 = uVar11 >> 1;
      }
      FUN_145791040(lVar13 + 0x30,uVar18 + uVar11);
      uVar11 = *(uint *)(lVar13 + 0x34);
    }
    *(uint *)(lVar13 + 0x34) = uVar11 + 1;
    *(longlong *)(*(longlong *)(lVar13 + 0x38) + (ulonglong)uVar11 * 8) = lVar15;
    *(undefined4 *)(plVar3 + 0xc) = 0xffffffff;
    FUN_1414dce60(plVar3);
    plVar6 = plRam000000014875e8c8;
    uVar16 = (ulonglong)((longlong)plVar3 - *plRam000000014875e8c8) /
             (ulonglong)*(uint *)(plRam000000014875e8c8 + 1);
    uVar11 = (uint)uVar16;
    uVar17 = plRam000000014875e8c8[4];
    uVar18 = (*(uint *)(plRam000000014875e8c8[5] + (uVar16 & 0xffffffff) * 4) & 0x7f000000 | uVar11)
             + 0x1000000;
    uVar11 = uVar11 & 0xffffff | 0x1000000;
    if ((uVar18 & 0x7f000000) != 0) {
      uVar11 = uVar18;
    }
    LOCK();
    *(int *)(plRam000000014875e8c8 + 2) = (int)plRam000000014875e8c8[2] + -1;
    UNLOCK();
    do {
      *(uint *)(plVar6[5] + (ulonglong)(uVar11 & 0xffffff) * 4) =
           (uint)uVar17 & 0xffffff | uVar11 & 0x7f000000;
      LOCK();
      uVar16 = plVar6[4];
      bVar22 = uVar17 == uVar16;
      if (bVar22) {
        plVar6[4] = (uVar17 & 0xffffffff00000000) + (ulonglong)(uVar11 & 0xffffff) + 0x100000000;
      }
      else {
        uVar17 = uVar16;
      }
      UNLOCK();
    } while (!bVar22);
    if (plVar6[3] != 0) {
      FUN_140189080(plVar6,plVar3);
    }
    uVar11 = *(int *)(lVar13 + 0x24) - 1;
    if (uVar11 != (uint)uVar21) {
      *(undefined8 *)(*(longlong *)(lVar13 + 0x28) + uVar21 * 8) =
           *(undefined8 *)(*(longlong *)(lVar13 + 0x28) + (ulonglong)uVar11 * 8);
      uVar21 = (ulonglong)(*(int *)(lVar13 + 0x24) - 1);
    }
    *(int *)(lVar13 + 0x24) = (int)uVar21;
    cVar7 = FUN_140d56bf0(*(undefined4 *)(lVar4 + 0x70));
    if ((cVar7 != '\0') && ((*(byte *)(lVar14 + 0x52) & 1) != 0)) {
      aiStack_58[0] = 0;
      uStack_50 = 0;
      FUN_1453b7790();
      lVar13 = FUN_14075a460(lVar4);
      if ((lVar13 != 0) &&
         ((((*(char *)(lVar13 + 0x30) == '\x03' &&
            (lVar13 = FUN_144e23bb0(*(undefined4 *)(lVar13 + 0x9c)), lVar13 != 0)) &&
           (*(short *)(lVar15 + 8) != 0)) && (uVar11 = *(uint *)(lVar15 + 0x10), uVar11 != 0x1ffff))
         )) {
        uVar18 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar11 & 0x1ffff) * 4);
        if ((((~uVar18 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
            ((uVar18 & 0x7fe0000) == (uVar11 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
          FUN_142d9aa50(lVar13,*(short *)(lVar15 + 8),
                        *_DAT_14abbe2e8 + (ulonglong)((uVar11 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                        *(undefined4 *)(lVar15 + 0xc));
        }
      }
      if (aiStack_58[0] != 0) {
        do {
          FUN_1453b77c0(aiStack_58);
        } while (aiStack_58[0] != 0);
      }
    }
    return;
  }
code_r0x0001418ebdfa:
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

