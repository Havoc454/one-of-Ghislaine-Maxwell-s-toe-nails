/* 1421b9720 | Ghidra decompilation */

void thunk_FUN_142912ef0(void)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  
  if (uRam0000000147b98dec != 0) {
    uVar12 = 0;
    do {
      uVar20 = 0;
      lVar1 = lRam0000000147b98df0 + uVar12 * 0x28;
      uVar3 = *(uint *)(lVar1 + 0x18);
      piVar5 = *(int **)(lVar1 + 0x20);
      if ((ulonglong)uVar3 == 0) {
code_r0x000142912f4c:
        if ((uint)uVar20 != uVar3) {
          uVar19 = uVar3;
          do {
            if ((uVar19 != 0) && (uVar17 = piVar5[(uVar20 & 0xffffffff) * 6], uVar17 != 0)) {
              lVar13 = *(longlong *)(lVar1 + 0x20);
              uVar16 = uVar19 - 1;
              uVar14 = (ulonglong)(uVar17 & uVar16);
              puVar10 = (uint *)(lVar13 + uVar14 * 0x18);
              uVar4 = *puVar10;
              while ((uVar4 != 0 && (uVar4 != uVar17))) {
                uVar14 = (ulonglong)((int)(uVar14 * 0x18 + 0x18 >> 3) * -0x55555555 & uVar16);
                puVar10 = (uint *)(lVar13 + uVar14 * 0x18);
                uVar4 = *puVar10;
              }
              if (uVar4 != 0) {
                uVar14 = (ulonglong)
                         ((int)((ulonglong)((longlong)puVar10 + (0x18 - lVar13)) >> 3) * -0x55555555
                         & uVar16);
                uVar17 = *(uint *)(lVar13 + uVar14 * 0x18);
                if (uVar17 != 0) {
                  puVar15 = (uint *)(lVar13 + uVar14 * 0x18);
                  do {
                    uVar16 = uVar19 - 1;
                    uVar18 = (ulonglong)uVar19;
                    puVar2 = (uint *)(lVar13 + (ulonglong)(uVar17 & uVar16) * 0x18);
                    uVar14 = 0;
                    if (puVar10 < puVar2) {
                      uVar14 = uVar18;
                    }
                    if (puVar2 <= puVar15) {
                      uVar18 = 0;
                    }
                    if ((uint)((int)((longlong)puVar10 + (uVar14 * 0x18 - (longlong)puVar2) >> 3) *
                              -0x55555555) <
                        (uint)((int)((longlong)puVar15 + (uVar18 * 0x18 - (longlong)puVar2) >> 3) *
                              -0x55555555)) {
                      *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(puVar15 + 4);
                      uVar6 = *(undefined8 *)(puVar15 + 2);
                      *(undefined8 *)puVar10 = *(undefined8 *)puVar15;
                      *(undefined8 *)(puVar10 + 2) = uVar6;
                      uVar19 = *(uint *)(lVar1 + 0x18);
                      lVar13 = *(longlong *)(lVar1 + 0x20);
                      uVar16 = uVar19 - 1;
                      puVar10 = puVar15;
                    }
                    puVar15 = (uint *)(lVar13 + (ulonglong)
                                                ((int)((ulonglong)
                                                       ((longlong)puVar15 + (0x18 - lVar13)) >> 3) *
                                                 -0x55555555 & uVar16) * 0x18);
                    uVar17 = *puVar15;
                  } while (uVar17 != 0);
                }
                *puVar10 = 0;
                *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + -1;
              }
            }
            FUN_145cd6450(uVar12 & 0xffffffff);
            do {
              while( true ) {
                uVar19 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar19;
                if (uVar19 < uVar3) break;
                if (uVar19 == uVar3) goto code_r0x000142912f51;
              }
            } while (piVar5[(ulonglong)uVar19 * 6] == 0);
            uVar19 = *(uint *)(lVar1 + 0x18);
          } while( true );
        }
      }
      else {
        uVar20 = 0;
        piVar9 = piVar5;
        do {
          if (*piVar9 != 0) goto code_r0x000142912f4c;
          uVar20 = uVar20 + 1;
          piVar9 = piVar9 + 6;
        } while (uVar3 != uVar20);
      }
code_r0x000142912f51:
      lVar1 = *(longlong *)(lVar1 + 8);
      if (lVar1 != 0) {
        FUN_144fefc30(lVar1);
        FreeGameMemory(lVar1,4);
      }
      uVar20 = (ulonglong)uRam0000000147b98dec;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar20);
    if (uVar20 != 0) {
      lVar1 = lRam0000000147b98df0 + uVar20 * 0x28;
      lVar13 = lRam0000000147b98df0;
      do {
        piVar5 = *(int **)(lVar13 + 0x20);
        iVar8 = *(int *)(lVar13 + 0x1c);
        if (iVar8 != 0) {
          piVar9 = piVar5;
          do {
            if (*piVar9 != 0) {
              iVar8 = iVar8 + -1;
              *piVar9 = 0;
              *(int *)(lVar13 + 0x1c) = iVar8;
            }
            piVar9 = piVar9 + 6;
          } while (iVar8 != 0);
        }
        if (piVar5 != (int *)0x0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar13 + 0x18) = 0;
        *(undefined8 *)(lVar13 + 0x20) = 0;
        lVar13 = lVar13 + 0x28;
      } while (lVar13 != lVar1);
    }
  }
  uRam0000000147b98dec = 0;
  if (lRam0000000147b98df0 != 0) {
    FreeGameMemory(lRam0000000147b98df0);
  }
  plVar7 = plRam0000000147b98e00;
  lRam0000000147b98df0 = 0;
  uRam0000000147b98de8 = 0;
  if (iRam0000000147b98dfc != 0) {
    plVar11 = plRam0000000147b98e00;
    iVar8 = iRam0000000147b98dfc;
    do {
      if (*plVar11 != 0) {
        iVar8 = iVar8 + -1;
        *plVar11 = 0;
        iRam0000000147b98dfc = iVar8;
      }
      plVar11 = plVar11 + 2;
    } while (iVar8 != 0);
  }
  if (iRam0000000147b98df8 != 0) {
    if (plVar7 != (longlong *)0x0) {
      FreeGameMemory();
    }
    plRam0000000147b98e00 = (longlong *)0x0;
    iRam0000000147b98df8 = 0;
  }
  return;
}

