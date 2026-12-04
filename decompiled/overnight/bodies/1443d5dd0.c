/* 1443d5dd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1443d5dd0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  puRam000000014a98d8e0 = &UNK_1465fc0b0;
  LOCK();
  uRam000000014a99d674 = 0;
  UNLOCK();
  uRam000000014a99d670 = 0x2000;
  if (uRam000000014a99d264 != 0) {
    lVar7 = (ulonglong)uRam000000014a99d264 << 5;
    plVar4 = (longlong *)0x14a99d280;
    do {
      if (*plVar4 != 0) {
        FUN_1450cb0e0(*plVar4,plVar4);
      }
      *plVar4 = 0;
      plVar4 = plVar4 + 4;
      lVar7 = lVar7 + -0x20;
    } while (lVar7 != 0);
  }
  LOCK();
  uRam000000014a99d264 = 0;
  UNLOCK();
  uRam000000014a99d260 = 0x20;
  if (uRam000000014a99cc54 != 0) {
    plVar4 = (longlong *)0x14a99cc70;
    lVar7 = (ulonglong)uRam000000014a99cc54 * 0x30;
    do {
      if (*plVar4 != 0) {
        FUN_1450cb0e0(*plVar4,plVar4);
      }
      *plVar4 = 0;
      plVar4 = plVar4 + 6;
      lVar7 = lVar7 + -0x30;
    } while (lVar7 != 0);
  }
  LOCK();
  uRam000000014a99cc54 = 0;
  UNLOCK();
  uRam000000014a99cc50 = 0x20;
  if (uRam000000014a99c044 != 0) {
    plVar4 = (longlong *)0x14a99c068;
    lVar7 = (ulonglong)uRam000000014a99c044 * 0x60;
    do {
      if (*plVar4 != 0) {
        FUN_1450cb0e0(*plVar4,plVar4);
      }
      *plVar4 = 0;
      if (plVar4[-1] != 0) {
        FUN_1450cb0e0(plVar4[-1],plVar4 + -1);
      }
      plVar4[-1] = 0;
      plVar4 = plVar4 + 0xc;
      lVar7 = lVar7 + -0x60;
    } while (lVar7 != 0);
  }
  LOCK();
  uRam000000014a99c044 = 0;
  UNLOCK();
  uRam000000014a99c040 = 0x20;
  if (uRam000000014a996634 != 0) {
    lVar7 = (ulonglong)uRam000000014a996634 * 0x2d0;
    lVar5 = 0x14a996640;
    do {
      FUN_140835480(lVar5);
      lVar5 = lVar5 + 0x2d0;
      lVar7 = lVar7 + -0x2d0;
    } while (lVar7 != 0);
  }
  LOCK();
  uRam000000014a996634 = 0;
  UNLOCK();
  uRam000000014a996630 = 0x20;
  uRam000000014a996574 = 0;
  if (lRam000000014a996578 != 0) {
    FreeGameMemory();
  }
  uRam000000014a996570 = 0;
  lRam000000014a996578 = 0;
  LOCK();
  uRam000000014a98e514 = 0;
  UNLOCK();
  uRam000000014a98e510 = 0x100;
  if ((sRam000000014a98e502 != 0) && (lRam000000014a98e4f8 != 0)) {
    FreeGameMemory();
  }
  if (lRam000000014a98e4e0 != 0) {
    FreeGameMemory();
  }
  if (lRam000000014a98e3a0 != 0) {
    FreeGameMemory();
  }
  lVar7 = 0xaa0;
  do {
    puVar1 = (undefined8 *)(lVar7 + 0x14a98d8e0);
    if (*(longlong *)(lVar7 + 0x14a98d8e0) != 0) {
      FUN_1450cb0e0(*(longlong *)(lVar7 + 0x14a98d8e0),puVar1);
    }
    lVar7 = lVar7 + -8;
    *puVar1 = 0;
  } while (lVar7 != 0x9a0);
  FUN_14087d240(0x14a98e278);
  if (lRam000000014a98e280 != 0) {
    FreeGameMemory();
  }
  lVar7 = 0x930;
  lRam000000014a98e280 = 0;
  do {
    puVar1 = (undefined8 *)(lVar7 + 0x14a98d8e0);
    if (*(longlong *)(lVar7 + 0x14a98d8e0) != 0) {
      FUN_1450cb0e0(*(longlong *)(lVar7 + 0x14a98d8e0),puVar1);
    }
    lVar7 = lVar7 + -0x30;
    *puVar1 = 0;
  } while (lVar7 != 0x330);
  puRam000000014a98d8e0 = &UNK_1465fb480;
  if (cRam000000014a98d9b4 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar2 = (uint)uRam0000000149d171c8;
    if (uVar2 != 0) {
      uVar6 = (ulonglong)(uVar2 * 8);
      plVar4 = _DAT_149d171c0;
      do {
        if (*plVar4 == 0x14a98d8e0) {
          if ((int)((ulonglong)~((longlong)plVar4 - (longlong)_DAT_149d171c0) >> 3) != 0) {
            uRam0000000149d171c8 = (ushort)(uVar2 - 1);
            *(longlong *)
             ((longlong)_DAT_149d171c0 +
             (ulonglong)((uint)((longlong)plVar4 - (longlong)_DAT_149d171c0) & 0x7fff8)) =
                 _DAT_149d171c0[uVar2 - 1 & 0xffff];
          }
          break;
        }
        plVar4 = plVar4 + 1;
        uVar6 = uVar6 - 8;
      } while (uVar6 != 0);
    }
    cRam000000014a98d9b4 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam000000014a98d9b5 == '\x01') {
    FUN_1452cd7d0(0x14a98d8e0,6,0xffffffff,0xbf800000);
  }
  lVar7 = lRam000000014a98d9b8;
  if (uRam000000014a98d9c2 != 0) {
    uVar6 = (ulonglong)uRam000000014a98d9c2;
    lVar5 = 0;
    do {
      FUN_1443d6320(lVar7 + lVar5);
      lVar5 = lVar5 + 0x24;
    } while (uVar6 * 0x24 != lVar5);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  puRam000000014a98d8e0 = &UNK_1465fbf80;
  FUN_1451f2570(0x14a98d998);
  puRam000000014a98d8e0 = &UNK_146650250;
  FUN_1409903d0();
  uRam000000014a98d938 = 0x10;
  uVar6 = (ulonglong)uRam000000014a98d928;
  if (uRam000000014a98d928 != 0) {
    uVar3 = 0;
    do {
      lVar7 = *(longlong *)(lRam000000014a98d920 + uVar3 * 8);
      if (lVar7 != 0) {
        do {
          lVar5 = *(longlong *)(lVar7 + 0x10);
          FreeGameMemory(lVar7,0x18);
          lVar7 = lVar5;
        } while (lVar5 != 0);
        uVar6 = (ulonglong)uRam000000014a98d928;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar6);
  }
  if (lRam000000014a98d920 != 0) {
    FreeGameMemory();
  }
  lRam000000014a98d920 = 0;
  uRam000000014a98d930 = 0;
  uRam000000014a98d928 = 0;
  uRam000000014a98d914 = 0;
  if (lRam000000014a98d918 != 0) {
    FreeGameMemory();
  }
  uRam000000014a98d910 = 0;
  lRam000000014a98d918 = 0;
  uRam000000014a98d904 = 0;
  if (lRam000000014a98d908 != 0) {
    FreeGameMemory();
  }
  uRam000000014a98d900 = 0;
  lRam000000014a98d908 = 0;
  uRam000000014a98d8f4 = 0;
  if (lRam000000014a98d8f8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a98d8f0 = 0;
  lRam000000014a98d8f8 = 0;
  return;
}

