/* 1423c4290 | Ghidra decompilation */

void FUN_1423c4290(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  do {
    lVar2 = lRam00000001480048e8;
    uVar7 = uRam00000001480048e0;
    lVar1 = lRam00000001480048d0;
    if (uRam00000001480048e2 == 0xffff) {
      LOCK();
      uRam00000001480048e0 = 0xffff;
      UNLOCK();
      if (uVar7 == 0xffff) {
        lRam00000001480048d0 = 0;
        puRam0000000148004810 = &UNK_1461cff40;
        JumpTo_142221130_142221110(0x148004890);
        ReleaseGameString((GameString16 *)0x148004880);
        FUN_1421b9400(0x148004848);
        puRam0000000148004810 = &UNK_14658fe50;
        if ((-1 < auRam0000000148004828[0xf]) && (auRam0000000148004828._0_8_ != 0)) {
          FreeGameMemory();
        }
        auRam0000000148004828 = ZEXT816(0);
        return;
      }
      uVar5 = 0xffff;
      do {
        uVar4 = uVar7;
        uVar8 = (ulonglong)uVar4;
        uVar7 = *(ushort *)(lVar2 + uVar8 * 2);
        *(ushort *)(lVar2 + uVar8 * 2) = uVar5;
        lVar1 = lRam00000001480048d0;
        uVar5 = uVar4;
      } while (uVar7 != 0xffff);
      uVar7 = *(ushort *)(lVar2 + uVar8 * 2);
      uVar6 = uVar4 * uRam00000001480048dc;
      uVar8 = (ulonglong)uRam00000001480048dc;
      uVar3 = uRam00000001480048c8;
      do {
        *(short *)(lVar1 + (ulonglong)uVar6) = (short)(uVar3 >> 0x20);
        LOCK();
        bVar9 = uVar3 == uRam00000001480048c8;
        if (bVar9) {
          uRam00000001480048c8 =
               (ulonglong)((int)uVar3 + 1) | (uVar6 / uVar8 & 0xffff) << 0x20 |
               (uVar3 & 0xffff000000000000) + 0x1000000000000;
        }
        else {
          uVar3 = uRam00000001480048c8;
        }
        UNLOCK();
      } while (!bVar9);
    }
    else {
      uVar7 = *(ushort *)(lRam00000001480048e8 + (ulonglong)uRam00000001480048e2 * 2);
      uVar6 = uRam00000001480048dc * uRam00000001480048e2;
      uVar8 = (ulonglong)uRam00000001480048dc;
      uVar3 = uRam00000001480048c8;
      do {
        *(short *)(lVar1 + (ulonglong)uVar6) = (short)(uVar3 >> 0x20);
        LOCK();
        bVar9 = uVar3 == uRam00000001480048c8;
        if (bVar9) {
          uRam00000001480048c8 =
               (ulonglong)((int)uVar3 + 1) | (uVar6 / uVar8 & 0xffff) << 0x20 |
               (uVar3 & 0xffff000000000000) + 0x1000000000000;
        }
        else {
          uVar3 = uRam00000001480048c8;
        }
        UNLOCK();
      } while (!bVar9);
    }
    uRam00000001480048e2 = uVar7;
  } while( true );
}

