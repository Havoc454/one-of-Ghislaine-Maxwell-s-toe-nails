/* 1443d5880 | Ghidra decompilation */

void FUN_1443d5880(void)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  puRam0000000149ce2108 = &UNK_1465fab90;
  FUN_1443da1f0();
  puRam0000000149ce2108 = &UNK_1465fb480;
  if (cRam0000000149ce21dc == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar1 = (uint)uRam0000000149d171c8;
    if (uVar1 != 0) {
      uVar5 = (ulonglong)(uVar1 * 8);
      plVar3 = plRam0000000149d171c0;
      do {
        if (*plVar3 == 0x149ce2108) {
          if ((int)((ulonglong)~((longlong)plVar3 - (longlong)plRam0000000149d171c0) >> 3) != 0) {
            uRam0000000149d171c8 = (ushort)(uVar1 - 1);
            *(longlong *)
             ((longlong)plRam0000000149d171c0 +
             (ulonglong)((uint)((longlong)plVar3 - (longlong)plRam0000000149d171c0) & 0x7fff8)) =
                 plRam0000000149d171c0[uVar1 - 1 & 0xffff];
          }
          break;
        }
        plVar3 = plVar3 + 1;
        uVar5 = uVar5 - 8;
      } while (uVar5 != 0);
    }
    cRam0000000149ce21dc = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam0000000149ce21dd == '\x01') {
    FUN_1452cd7d0(0x149ce2108,6,0xffffffff,0xbf800000);
  }
  lVar2 = lRam0000000149ce21e0;
  if (uRam0000000149ce21ea != 0) {
    uVar5 = (ulonglong)uRam0000000149ce21ea;
    lVar6 = 0;
    do {
      FUN_1443d6320(lVar2 + lVar6);
      lVar6 = lVar6 + 0x24;
    } while (uVar5 * 0x24 != lVar6);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  puRam0000000149ce2108 = &UNK_1465fbf80;
  FUN_1451f2570(0x149ce21c0);
  puRam0000000149ce2108 = &UNK_146650250;
  FUN_1409903d0();
  uRam0000000149ce2160 = 0x10;
  uVar5 = (ulonglong)uRam0000000149ce2150;
  if (uRam0000000149ce2150 != 0) {
    uVar4 = 0;
    do {
      lVar2 = *(longlong *)(lRam0000000149ce2148 + uVar4 * 8);
      if (lVar2 != 0) {
        do {
          lVar6 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar6;
        } while (lVar6 != 0);
        uVar5 = (ulonglong)uRam0000000149ce2150;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  if (lRam0000000149ce2148 != 0) {
    FreeGameMemory();
  }
  lRam0000000149ce2148 = 0;
  uRam0000000149ce2158 = 0;
  uRam0000000149ce2150 = 0;
  uRam0000000149ce213c = 0;
  if (lRam0000000149ce2140 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce2138 = 0;
  lRam0000000149ce2140 = 0;
  uRam0000000149ce212c = 0;
  if (lRam0000000149ce2130 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce2128 = 0;
  lRam0000000149ce2130 = 0;
  uRam0000000149ce211c = 0;
  if (lRam0000000149ce2120 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce2118 = 0;
  lRam0000000149ce2120 = 0;
  return;
}

