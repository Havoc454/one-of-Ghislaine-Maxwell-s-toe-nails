/* 14283a910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14283a910(longlong *param_1)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  longlong lVar5;
  longlong *plVar6;
  ushort uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  lVar5 = *param_1;
  if (lVar5 == 0) {
    return;
  }
  FUN_144f91a10(_DAT_14ab5d000,lVar5,0,1);
  if (lVar5 != 0) {
    FUN_144f918a0();
    plVar6 = _DAT_14ab7f648;
    uVar9 = (ulonglong)(lVar5 - *_DAT_14ab7f648) / (ulonglong)*(uint *)(_DAT_14ab7f648 + 1);
    uVar10 = (uint)uVar9;
    uVar11 = *(uint *)(_DAT_14ab7f648[5] + (uVar9 & 0xffffffff) * 4) & 0xfffe0000 | uVar10;
    uVar10 = uVar10 & 0x1ffff | 0x20000;
    if (uVar11 < 0xfffe0000) {
      uVar10 = uVar11 + 0x20000;
    }
    uVar9 = _DAT_14ab7f648[4];
    LOCK();
    *(int *)(_DAT_14ab7f648 + 2) = (int)_DAT_14ab7f648[2] + -1;
    UNLOCK();
    do {
      *(uint *)(plVar6[5] + (ulonglong)(uVar10 & 0x1ffff) * 4) =
           (uint)uVar9 & 0x1ffff | uVar10 & 0xfffe0000;
      LOCK();
      uVar12 = plVar6[4];
      bVar13 = uVar9 == uVar12;
      if (bVar13) {
        plVar6[4] = (uVar9 & 0xffffffff00000000 | (ulonglong)(uVar10 & 0x1ffff)) + 0x100000000;
      }
      else {
        uVar9 = uVar12;
      }
      UNLOCK();
    } while (!bVar13);
    if (plVar6[3] != 0) {
      uVar9 = (ulonglong)(lVar5 - *plVar6) >> 0x10;
      uVar12 = ((ulonglong)*(uint *)(plVar6 + 1) - 1) + (lVar5 - *plVar6) >> 0x10;
      if (uVar9 <= uVar12) {
        do {
          LOCK();
          psVar1 = (short *)(plVar6[3] + 2 + uVar9 * 2);
          sVar2 = *psVar1;
          *psVar1 = *psVar1 + -1;
          UNLOCK();
          if (sVar2 == 0x101) {
            AcquireRecursiveGameLock(0x1471b63b8);
            puVar4 = (ushort *)plVar6[3];
            uVar7 = *puVar4;
            do {
              LOCK();
              uVar3 = *puVar4;
              bVar13 = uVar7 == uVar3;
              if (bVar13) {
                *puVar4 = uVar7 | 0x8000;
              }
              else {
                uVar7 = uVar3;
              }
              UNLOCK();
            } while (!bVar13);
            if (-1 < (short)uVar7) {
              uVar8 = (ulonglong)uRam00000001471b7420;
              uRam00000001471b7420 = uRam00000001471b7420 + 1;
              *(longlong **)(uVar8 * 8 + 0x1471b6420) = plVar6;
            }
            FUN_144d9dab0(0x1471b63b8);
          }
          bVar13 = uVar9 != uVar12;
          uVar9 = uVar9 + 1;
        } while (bVar13);
      }
      return;
    }
  }
  return;
}

