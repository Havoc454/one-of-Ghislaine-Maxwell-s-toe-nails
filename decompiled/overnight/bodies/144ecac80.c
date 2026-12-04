/* 144ecac80 | Ghidra decompilation */

void FUN_144ecac80(longlong *param_1)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  char cVar10;
  ushort uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined1 auStack_74 [4];
  longlong lStack_70;
  longlong *plStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  
  lVar7 = *param_1;
  uVar14 = *(uint *)(lVar7 + 0xc);
  do {
    uVar15 = *(uint *)(lVar7 + 0x9644);
    do {
      if (uVar15 == uVar14) {
        LOCK();
        piVar1 = (int *)(lVar7 + 0x964c);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 != 0) {
          return;
        }
        *(undefined8 *)(lVar7 + 8) = 0x1900;
        plVar9 = plRam00000001499aad38;
        uVar13 = (ulonglong)(lVar7 - *plRam00000001499aad38) /
                 (ulonglong)*(uint *)(plRam00000001499aad38 + 1);
        uVar14 = (uint)uVar13;
        uVar15 = *(uint *)(plRam00000001499aad38[5] + (uVar13 & 0xffffffff) * 4) & 0xfffe0000 |
                 uVar14;
        uVar14 = uVar14 & 0x1ffff | 0x20000;
        if (uVar15 < 0xfffe0000) {
          uVar14 = uVar15 + 0x20000;
        }
        uVar13 = plRam00000001499aad38[4];
        LOCK();
        *(int *)(plRam00000001499aad38 + 2) = (int)plRam00000001499aad38[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar9[5] + (ulonglong)(uVar14 & 0x1ffff) * 4) =
               (uint)uVar13 & 0x1ffff | uVar14 & 0xfffe0000;
          LOCK();
          uVar16 = plVar9[4];
          bVar17 = uVar13 == uVar16;
          if (bVar17) {
            plVar9[4] = (uVar13 & 0xffffffff00000000 | (ulonglong)(uVar14 & 0x1ffff)) + 0x100000000;
          }
          else {
            uVar13 = uVar16;
          }
          UNLOCK();
        } while (!bVar17);
        if (plVar9[3] == 0) {
          return;
        }
        uVar13 = (ulonglong)(lVar7 - *plVar9) >> 0x10;
        uVar16 = ((ulonglong)*(uint *)(plVar9 + 1) - 1) + (lVar7 - *plVar9) >> 0x10;
        if (uVar13 <= uVar16) {
          do {
            LOCK();
            psVar2 = (short *)(plVar9[3] + 2 + uVar13 * 2);
            sVar3 = *psVar2;
            *psVar2 = *psVar2 + -1;
            UNLOCK();
            if (sVar3 == 0x101) {
              pcStack_50 = (code *)&UNK_1401890d5;
              AcquireRecursiveGameLock(0x1471b63b8);
              puVar6 = (ushort *)plVar9[3];
              uVar11 = *puVar6;
              do {
                LOCK();
                uVar4 = *puVar6;
                bVar17 = uVar11 == uVar4;
                if (bVar17) {
                  *puVar6 = uVar11 | 0x8000;
                }
                else {
                  uVar11 = uVar4;
                }
                UNLOCK();
              } while (!bVar17);
              if (-1 < (short)uVar11) {
                uVar12 = (ulonglong)uRam00000001471b7420;
                uRam00000001471b7420 = uRam00000001471b7420 + 1;
                *(longlong **)(uVar12 * 8 + 0x1471b6420) = plVar9;
              }
              pcStack_50 = (code *)&UNK_14018910b;
              FUN_144d9dab0(0x1471b63b8);
            }
            bVar17 = uVar13 != uVar16;
            uVar13 = uVar13 + 1;
          } while (bVar17);
        }
        return;
      }
      uVar8 = uVar15 + 0x10;
      if (uVar14 <= uVar15 + 0x10) {
        uVar8 = uVar14;
      }
      LOCK();
      uVar5 = *(uint *)(lVar7 + 0x9644);
      bVar17 = uVar15 == uVar5;
      if (bVar17) {
        *(uint *)(lVar7 + 0x9644) = uVar8;
      }
      else {
        uVar15 = uVar5;
      }
      UNLOCK();
    } while (!bVar17);
    FUN_144ecae50(lVar7,uVar15,uVar8);
    cVar10 = FUN_144ecae30(lVar7);
    if (cVar10 != '\0') {
      plStack_68 = &lStack_70;
      uStack_48 = 0;
      uStack_30 = 4;
      uStack_28 = 0;
      uStack_40 = 4;
      uStack_38 = 0x500000010;
      pcStack_60 = FUN_140c204c0;
      pcStack_58 = FUN_1401167b0;
      pcStack_50 = NoOp_140004380;
      lStack_70 = lVar7;
      FUN_1400548c0(uRam000000014a210cb0,auStack_74);
      return;
    }
  } while( true );
}

