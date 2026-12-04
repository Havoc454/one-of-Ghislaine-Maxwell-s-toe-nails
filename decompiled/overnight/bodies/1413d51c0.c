/* 1413d51c0 | Ghidra decompilation */

void FUN_1413d51c0(uint param_1,byte param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  uint uStack_78;
  
  if (param_2 < 2) {
    uVar16 = (ulonglong)(int)uRam000000014801d594;
    if (0 < (longlong)uVar16) {
      uVar11 = (ulonglong)uRam000000014801d594;
      uVar10 = param_1 & 0x3fffff;
      lVar5 = uVar16 * 0x50 + -0x10;
      lVar15 = lRam000000014801d5a0;
      do {
        uVar9 = *(uint *)(lVar15 + lVar5) & 0x3fffff;
        bVar3 = uVar10 == 0x3fffff;
        if (uVar9 != 0x3fffff) {
          bVar3 = uVar10 == uVar9 && uVar10 != 0x3fffff;
        }
        if (bVar3) {
          lVar14 = (longlong)iRam000000014801857c;
          iRam000000014801857c = iRam000000014801857c + 1;
          lVar14 = lVar14 * 0x40;
          *(undefined8 *)(lVar14 + 0x148018580) = *(undefined8 *)(lVar15 + -0x40 + lVar5);
          puVar13 = (undefined8 *)(lVar15 + -0x30 + lVar5);
          uVar2 = puVar13[1];
          *(undefined8 *)(lVar14 + 0x148018590) = *puVar13;
          *(undefined8 *)(lVar14 + 0x148018598) = uVar2;
          puVar13 = (undefined8 *)(lVar15 + -0x20 + lVar5);
          uVar2 = puVar13[1];
          *(undefined8 *)(lVar14 + 0x1480185a0) = *puVar13;
          *(undefined8 *)(lVar14 + 0x1480185a8) = uVar2;
          puVar13 = (undefined8 *)(lVar15 + -0x10 + lVar5);
          uVar2 = puVar13[1];
          *(undefined8 *)(lVar14 + 0x1480185b0) = *puVar13;
          *(undefined8 *)(lVar14 + 0x1480185b8) = uVar2;
          iRam0000000148018578 = iRam0000000148018578 + *(int *)(lVar15 + -0x10 + lVar5);
          uVar9 = (uint)uVar11;
          if (uVar16 != uVar11) {
            puVar13 = (undefined8 *)(lVar15 + -0x30 + lVar5);
            lVar14 = (ulonglong)((uint)uVar11 - 1) * 0x50;
            puVar13[-2] = *(undefined8 *)(lVar15 + lVar14);
            puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar14);
            uVar2 = puVar1[1];
            *puVar13 = *puVar1;
            puVar13[1] = uVar2;
            puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar14);
            uVar2 = puVar1[1];
            puVar13[2] = *puVar1;
            puVar13[3] = uVar2;
            puVar1 = (undefined8 *)(lVar15 + 0x30 + lVar14);
            uVar2 = puVar1[1];
            puVar13[4] = *puVar1;
            puVar13[5] = uVar2;
            *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(lVar15 + 0x40 + lVar14);
            lVar15 = lRam000000014801d5a0;
            uVar9 = uRam000000014801d594;
          }
          uRam000000014801d594 = uVar9 - 1;
          uVar11 = (ulonglong)uRam000000014801d594;
        }
        lVar5 = lVar5 + -0x50;
        bVar3 = 1 < uVar16;
        uVar16 = uVar16 - 1;
      } while (bVar3);
    }
    uVar16 = (ulonglong)(int)uRam000000014801d834;
    if (0 < (longlong)uVar16) {
      param_1 = param_1 & 0x3fffff;
      uVar11 = (ulonglong)uRam000000014801d834;
      lVar5 = uVar16 * 0x50 + -0x10;
      lVar15 = lRam000000014801d840;
      do {
        uVar10 = *(uint *)(lVar15 + lVar5) & 0x3fffff;
        bVar3 = param_1 == 0x3fffff;
        if (uVar10 != 0x3fffff) {
          bVar3 = param_1 == uVar10 && param_1 != 0x3fffff;
        }
        if (bVar3) {
          lVar14 = (longlong)iRam0000000148019584;
          puVar13 = (undefined8 *)(lVar15 + -0x40 + lVar5);
          iRam0000000148019584 = iRam0000000148019584 + 1;
          lVar14 = lVar14 * 0x40;
          *(undefined8 *)(lVar14 + 0x1480195a0) = puVar13[2];
          uVar2 = puVar13[1];
          *(undefined8 *)(lVar14 + 0x148019590) = *puVar13;
          *(undefined8 *)(lVar14 + 0x148019598) = uVar2;
          uVar2 = puVar13[5];
          *(undefined8 *)(lVar14 + 0x1480195b0) = puVar13[4];
          *(undefined8 *)(lVar14 + 0x1480195b8) = uVar2;
          uVar2 = puVar13[7];
          *(undefined8 *)(lVar14 + 0x1480195c0) = puVar13[6];
          *(undefined8 *)(lVar14 + 0x1480195c8) = uVar2;
          iRam0000000148019580 = iRam0000000148019580 + *(int *)(puVar13 + 1);
          uVar10 = (uint)uVar11;
          if (uVar16 != uVar11) {
            puVar1 = (undefined8 *)(lVar15 + -0x20 + lVar5);
            lVar14 = (ulonglong)((uint)uVar11 - 1) * 0x50;
            puVar13[2] = *(undefined8 *)(lVar15 + 0x10 + lVar14);
            uVar2 = ((undefined8 *)(lVar15 + lVar14))[1];
            *puVar13 = *(undefined8 *)(lVar15 + lVar14);
            puVar13[1] = uVar2;
            puVar13 = (undefined8 *)(lVar15 + 0x20 + lVar14);
            uVar2 = puVar13[1];
            *puVar1 = *puVar13;
            puVar1[1] = uVar2;
            puVar13 = (undefined8 *)(lVar15 + 0x30 + lVar14);
            uVar2 = puVar13[1];
            puVar1[2] = *puVar13;
            puVar1[3] = uVar2;
            *(undefined4 *)(lVar15 + lVar5) = *(undefined4 *)(lVar15 + 0x40 + lVar14);
            lVar15 = lRam000000014801d840;
            uVar10 = uRam000000014801d834;
          }
          uRam000000014801d834 = uVar10 - 1;
          uVar11 = (ulonglong)uRam000000014801d834;
        }
        lVar5 = lVar5 + -0x50;
        bVar3 = 1 < uVar16;
        uVar16 = uVar16 - 1;
      } while (bVar3);
    }
    return;
  }
  if (param_2 != 2) {
    return;
  }
  lVar5 = FUN_144da24a0(0x14a024230);
  lVar15 = (longlong)iRam000000014801857c;
  if (0 < lVar15) {
    do {
      lVar14 = (lVar15 + -1) * 0x40;
      if (*(longlong *)(lVar14 + 0x1480185b8) == lVar5) {
        uStack_b8 = *(undefined8 *)(lVar14 + 0x1480185b0);
        uStack_b0 = *(undefined8 *)(lVar14 + 0x1480185b8);
        uVar17 = *(undefined8 *)(lVar14 + 0x148018590);
        uVar18 = *(undefined8 *)(lVar14 + 0x148018598);
        uVar19 = *(undefined8 *)(lVar14 + 0x1480185a0);
        uVar20 = *(undefined8 *)(lVar14 + 0x1480185a8);
        uVar2 = *(undefined8 *)(lVar14 + 0x148018580);
        if (uRam000000014801d594 == uRam000000014801d590) {
          lVar8 = 0x14801d5b0;
          uVar10 = uRam000000014801d594 >> 1;
          if (uRam000000014801d594 < 2) {
            uVar10 = 1;
          }
          uVar10 = uVar10 + uRam000000014801d594;
          if (8 < uVar10) {
            lVar8 = AllocateGameMemoryAligned(0x10,(ulonglong)uVar10 * 0x50);
          }
          lVar6 = lRam000000014801d5a0;
          uVar9 = uRam000000014801d594;
          if (uRam000000014801d594 != 0) {
            uVar16 = (ulonglong)uRam000000014801d594;
            lVar7 = lRam000000014801d5a0 + 0x40;
            lVar12 = 0;
            do {
              if (lVar8 + lVar12 != 0) {
                *(undefined8 *)(lVar8 + lVar12) = *(undefined8 *)(lVar6 + lVar12);
                puVar13 = (undefined8 *)(lVar6 + 0x10 + lVar12);
                uVar4 = puVar13[1];
                puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar12);
                *puVar1 = *puVar13;
                puVar1[1] = uVar4;
                puVar13 = (undefined8 *)(lVar6 + 0x20 + lVar12);
                uVar4 = puVar13[1];
                puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar12);
                *puVar1 = *puVar13;
                puVar1[1] = uVar4;
                puVar13 = (undefined8 *)(lVar6 + 0x30 + lVar12);
                uVar4 = puVar13[1];
                puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar12);
                *puVar1 = *puVar13;
                puVar1[1] = uVar4;
                *(undefined4 *)(lVar8 + 0x40 + lVar12) = *(undefined4 *)(lVar7 + lVar12);
              }
              lVar12 = lVar12 + 0x50;
            } while (uVar16 * 0x50 != lVar12);
          }
          if (lRam000000014801d5a0 != 0 && lRam000000014801d5a0 != 0x14801d5b0) {
            FreeGameMemory();
            uVar9 = uRam000000014801d594;
          }
          uRam000000014801d594 = uVar9;
          uRam000000014801d590 = uVar10;
          lRam000000014801d5a0 = lVar8;
        }
        lVar8 = lRam000000014801d5a0;
        uVar10 = uRam000000014801d594 + 1;
        if (lRam000000014801d5a0 != 0) {
          lVar6 = (ulonglong)uRam000000014801d594 * 0x50;
          uRam000000014801d594 = uRam000000014801d594 + 1;
          *(undefined8 *)(lRam000000014801d5a0 + lVar6) = uVar2;
          puVar13 = (undefined8 *)(lVar8 + 0x10 + lVar6);
          *puVar13 = uVar17;
          puVar13[1] = uVar18;
          puVar13 = (undefined8 *)(lVar8 + 0x20 + lVar6);
          *puVar13 = uVar19;
          puVar13[1] = uVar20;
          puVar13 = (undefined8 *)(lVar8 + 0x30 + lVar6);
          *puVar13 = uStack_b8;
          puVar13[1] = uStack_b0;
          *(uint *)(lVar8 + 0x40 + lVar6) = param_1;
          uVar10 = uRam000000014801d594;
        }
        uRam000000014801d594 = uVar10;
        iRam0000000148018578 = iRam0000000148018578 - *(int *)(lVar14 + 0x1480185b0);
        lVar8 = (longlong)iRam000000014801857c;
        iRam000000014801857c = (int)(lVar8 + -1);
        lVar8 = (lVar8 + -1) * 0x40;
        *(undefined8 *)(lVar14 + 0x148018580) = *(undefined8 *)(lVar8 + 0x148018580);
        uVar2 = *(undefined8 *)(lVar8 + 0x148018598);
        *(undefined8 *)(lVar14 + 0x148018590) = *(undefined8 *)(lVar8 + 0x148018590);
        *(undefined8 *)(lVar14 + 0x148018598) = uVar2;
        uVar2 = *(undefined8 *)(lVar8 + 0x1480185a8);
        *(undefined8 *)(lVar14 + 0x1480185a0) = *(undefined8 *)(lVar8 + 0x1480185a0);
        *(undefined8 *)(lVar14 + 0x1480185a8) = uVar2;
        uVar2 = *(undefined8 *)(lVar8 + 0x1480185b8);
        *(undefined8 *)(lVar14 + 0x1480185b0) = *(undefined8 *)(lVar8 + 0x1480185b0);
        *(undefined8 *)(lVar14 + 0x1480185b8) = uVar2;
      }
      bVar3 = 1 < lVar15;
      lVar15 = lVar15 + -1;
    } while (bVar3);
  }
  lVar15 = (longlong)iRam0000000148019584;
  if (0 < lVar15) {
    uVar16 = lVar15 + 1;
    puVar13 = (undefined8 *)(lVar15 * 0x40 + 0x148019580);
    do {
      if (puVar13[-4] == lVar5) {
        uStack_98 = puVar13[-2];
        uStack_90 = puVar13[-1];
        uStack_88 = *puVar13;
        uStack_80 = puVar13[1];
        uStack_b8 = puVar13[-6];
        uStack_b0 = puVar13[-5];
        uStack_a8 = puVar13[-4];
        uStack_78 = param_1;
        FUN_143258ae0(&uStack_b8);
        iRam0000000148019580 = iRam0000000148019580 - *(int *)(puVar13 + -5);
        lVar15 = (longlong)iRam0000000148019584;
        iRam0000000148019584 = (int)(lVar15 + -1);
        lVar15 = (lVar15 + -1) * 0x40;
        puVar13[-4] = *(undefined8 *)(lVar15 + 0x1480195a0);
        uVar2 = *(undefined8 *)(lVar15 + 0x148019598);
        puVar13[-6] = *(undefined8 *)(lVar15 + 0x148019590);
        puVar13[-5] = uVar2;
        uVar2 = *(undefined8 *)(lVar15 + 0x1480195b8);
        puVar13[-2] = *(undefined8 *)(lVar15 + 0x1480195b0);
        puVar13[-1] = uVar2;
        uVar2 = *(undefined8 *)(lVar15 + 0x1480195c8);
        *puVar13 = *(undefined8 *)(lVar15 + 0x1480195c0);
        puVar13[1] = uVar2;
      }
      uVar16 = uVar16 - 1;
      puVar13 = puVar13 + -8;
    } while (1 < uVar16);
  }
  return;
}

