/* 144c9b4a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144c9b4a0(longlong *param_1)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  longlong *plVar5;
  ushort uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar9 = *(uint *)(*param_1 + 0xb0);
  if (uVar9 != 0x1ffff) {
    uVar11 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
    if ((((uVar9 ^ uVar11) < 0x20000) &&
        ((uVar11 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6))) &&
       (*_DAT_14ab7f648 != 0)) {
      lVar10 = *_DAT_14ab7f648 + (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14ab7f648[1]);
      FUN_144f91a10(_DAT_14ab5d000,lVar10,0,1);
      if (lVar10 != 0) {
        FUN_144f918a0();
        plVar5 = _DAT_14ab7f648;
        uVar8 = (ulonglong)(lVar10 - *_DAT_14ab7f648) / (ulonglong)*(uint *)(_DAT_14ab7f648 + 1);
        uVar9 = (uint)uVar8;
        uVar11 = *(uint *)(_DAT_14ab7f648[5] + (uVar8 & 0xffffffff) * 4) & 0xfffe0000 | uVar9;
        uVar9 = uVar9 & 0x1ffff | 0x20000;
        if (uVar11 < 0xfffe0000) {
          uVar9 = uVar11 + 0x20000;
        }
        uVar8 = _DAT_14ab7f648[4];
        LOCK();
        *(int *)(_DAT_14ab7f648 + 2) = (int)_DAT_14ab7f648[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar5[5] + (ulonglong)(uVar9 & 0x1ffff) * 4) =
               (uint)uVar8 & 0x1ffff | uVar9 & 0xfffe0000;
          LOCK();
          uVar12 = plVar5[4];
          bVar13 = uVar8 == uVar12;
          if (bVar13) {
            plVar5[4] = (uVar8 & 0xffffffff00000000 | (ulonglong)(uVar9 & 0x1ffff)) + 0x100000000;
          }
          else {
            uVar8 = uVar12;
          }
          UNLOCK();
        } while (!bVar13);
        if (plVar5[3] != 0) {
          uVar8 = (ulonglong)(lVar10 - *plVar5) >> 0x10;
          uVar12 = ((ulonglong)*(uint *)(plVar5 + 1) - 1) + (lVar10 - *plVar5) >> 0x10;
          if (uVar8 <= uVar12) {
            do {
              LOCK();
              psVar1 = (short *)(plVar5[3] + 2 + uVar8 * 2);
              sVar2 = *psVar1;
              *psVar1 = *psVar1 + -1;
              UNLOCK();
              if (sVar2 == 0x101) {
                AcquireRecursiveGameLock(0x1471b63b8);
                puVar4 = (ushort *)plVar5[3];
                uVar6 = *puVar4;
                do {
                  LOCK();
                  uVar3 = *puVar4;
                  bVar13 = uVar6 == uVar3;
                  if (bVar13) {
                    *puVar4 = uVar6 | 0x8000;
                  }
                  else {
                    uVar6 = uVar3;
                  }
                  UNLOCK();
                } while (!bVar13);
                if (-1 < (short)uVar6) {
                  uVar7 = (ulonglong)uRam00000001471b7420;
                  uRam00000001471b7420 = uRam00000001471b7420 + 1;
                  *(longlong **)(uVar7 * 8 + 0x1471b6420) = plVar5;
                }
                FUN_144d9dab0(0x1471b63b8);
              }
              bVar13 = uVar8 != uVar12;
              uVar8 = uVar8 + 1;
            } while (bVar13);
          }
          return;
        }
      }
      return;
    }
  }
  return;
}

