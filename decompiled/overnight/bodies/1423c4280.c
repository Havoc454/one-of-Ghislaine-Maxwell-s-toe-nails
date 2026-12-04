/* 1423c4280 | Ghidra decompilation */

void FUN_1423c4280(void)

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
    lVar2 = lRam000000014ab3ced0;
    uVar7 = uRam000000014ab3cec8;
    lVar1 = lRam000000014ab3ceb8;
    if (uRam000000014ab3ceca == 0xffff) {
      LOCK();
      uRam000000014ab3cec8 = 0xffff;
      UNLOCK();
      if (uVar7 == 0xffff) {
        lRam000000014ab3ceb8 = 0;
        puRam000000014ab3cdf8 = &UNK_1461cfe30;
        JumpTo_142221130_142221110(0x14ab3ce78);
        ReleaseGameString((GameString16 *)0x14ab3ce68);
        FUN_1421b9400(0x14ab3ce30);
        puRam000000014ab3cdf8 = &UNK_14658fe50;
        if ((-1 < auRam000000014ab3ce10[0xf]) && (auRam000000014ab3ce10._0_8_ != 0)) {
          FreeGameMemory();
        }
        auRam000000014ab3ce10 = ZEXT816(0);
        return;
      }
      uVar5 = 0xffff;
      do {
        uVar4 = uVar7;
        uVar8 = (ulonglong)uVar4;
        uVar7 = *(ushort *)(lVar2 + uVar8 * 2);
        *(ushort *)(lVar2 + uVar8 * 2) = uVar5;
        lVar1 = lRam000000014ab3ceb8;
        uVar5 = uVar4;
      } while (uVar7 != 0xffff);
      uVar7 = *(ushort *)(lVar2 + uVar8 * 2);
      uVar6 = uVar4 * uRam000000014ab3cec4;
      uVar8 = (ulonglong)uRam000000014ab3cec4;
      uVar3 = uRam000000014ab3ceb0;
      do {
        *(short *)(lVar1 + (ulonglong)uVar6) = (short)(uVar3 >> 0x20);
        LOCK();
        bVar9 = uVar3 == uRam000000014ab3ceb0;
        if (bVar9) {
          uRam000000014ab3ceb0 =
               (ulonglong)((int)uVar3 + 1) | (uVar6 / uVar8 & 0xffff) << 0x20 |
               (uVar3 & 0xffff000000000000) + 0x1000000000000;
        }
        else {
          uVar3 = uRam000000014ab3ceb0;
        }
        UNLOCK();
      } while (!bVar9);
    }
    else {
      uVar7 = *(ushort *)(lRam000000014ab3ced0 + (ulonglong)uRam000000014ab3ceca * 2);
      uVar6 = uRam000000014ab3cec4 * uRam000000014ab3ceca;
      uVar8 = (ulonglong)uRam000000014ab3cec4;
      uVar3 = uRam000000014ab3ceb0;
      do {
        *(short *)(lVar1 + (ulonglong)uVar6) = (short)(uVar3 >> 0x20);
        LOCK();
        bVar9 = uVar3 == uRam000000014ab3ceb0;
        if (bVar9) {
          uRam000000014ab3ceb0 =
               (ulonglong)((int)uVar3 + 1) | (uVar6 / uVar8 & 0xffff) << 0x20 |
               (uVar3 & 0xffff000000000000) + 0x1000000000000;
        }
        else {
          uVar3 = uRam000000014ab3ceb0;
        }
        UNLOCK();
      } while (!bVar9);
    }
    uRam000000014ab3ceca = uVar7;
  } while( true );
}

