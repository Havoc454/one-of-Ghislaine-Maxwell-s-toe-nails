/* 1443d5730 | Ghidra decompilation */

void FUN_1443d5730(void)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  puRam0000000149ce1e20 = &UNK_1465fb480;
  if (cRam0000000149ce1ef4 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar1 = (uint)uRam0000000149d171c8;
    if (uVar1 != 0) {
      uVar5 = (ulonglong)(uVar1 * 8);
      plVar3 = plRam0000000149d171c0;
      do {
        if (*plVar3 == 0x149ce1e20) {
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
    cRam0000000149ce1ef4 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam0000000149ce1ef5 == '\x01') {
    FUN_1452cd7d0(0x149ce1e20,6,0xffffffff,0xbf800000);
  }
  lVar2 = lRam0000000149ce1ef8;
  if (uRam0000000149ce1f02 != 0) {
    uVar5 = (ulonglong)uRam0000000149ce1f02;
    lVar6 = 0;
    do {
      FUN_1443d6320(lVar2 + lVar6);
      lVar6 = lVar6 + 0x24;
    } while (uVar5 * 0x24 != lVar6);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  puRam0000000149ce1e20 = &UNK_1465fbf80;
  FUN_1451f2570(0x149ce1ed8);
  puRam0000000149ce1e20 = &UNK_146650250;
  FUN_1409903d0();
  uRam0000000149ce1e78 = 0x10;
  uVar5 = (ulonglong)uRam0000000149ce1e68;
  if (uRam0000000149ce1e68 != 0) {
    uVar4 = 0;
    do {
      lVar2 = *(longlong *)(lRam0000000149ce1e60 + uVar4 * 8);
      if (lVar2 != 0) {
        do {
          lVar6 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar6;
        } while (lVar6 != 0);
        uVar5 = (ulonglong)uRam0000000149ce1e68;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  if (lRam0000000149ce1e60 != 0) {
    FreeGameMemory();
  }
  lRam0000000149ce1e60 = 0;
  uRam0000000149ce1e70 = 0;
  uRam0000000149ce1e68 = 0;
  uRam0000000149ce1e54 = 0;
  if (lRam0000000149ce1e58 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce1e50 = 0;
  lRam0000000149ce1e58 = 0;
  uRam0000000149ce1e44 = 0;
  if (lRam0000000149ce1e48 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce1e40 = 0;
  lRam0000000149ce1e48 = 0;
  uRam0000000149ce1e34 = 0;
  if (lRam0000000149ce1e38 != 0) {
    FreeGameMemory();
  }
  uRam0000000149ce1e30 = 0;
  lRam0000000149ce1e38 = 0;
  return;
}

