/* 1443d5910 | Ghidra decompilation */

void FUN_1443d5910(void)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar2 = lRam000000014ab43a90;
  puRam000000014ab43450 = &UNK_1465facf0;
  puRam000000014ab43a88 = &UNK_146187b70;
  if (uRam000000014ab43a9a != 0) {
    uVar6 = (ulonglong)uRam000000014ab43a9a;
    lVar4 = 0;
    do {
      if ((*(short *)(lVar2 + 10 + lVar4) != 0) && (*(longlong *)(lVar2 + lVar4) != 0)) {
        FreeGameMemory(*(longlong *)(lVar2 + lVar4));
      }
      lVar4 = lVar4 + 0x40;
    } while (uVar6 * 0x40 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory();
    }
  }
  uVar6 = (ulonglong)uRam000000014ab43540;
  if (uRam000000014ab43540 != 0) {
    uVar5 = 0;
    do {
      lVar2 = *(longlong *)(lRam000000014ab43538 + uVar5 * 8);
      if (lVar2 != 0) {
        do {
          lVar4 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar4;
        } while (lVar4 != 0);
        uVar6 = (ulonglong)uRam000000014ab43540;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  if (lRam000000014ab43538 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab43538 = 0;
  uRam000000014ab43548 = 0;
  uRam000000014ab43540 = 0;
  puRam000000014ab43450 = &UNK_1465fb480;
  if (cRam000000014ab43524 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar1 = (uint)uRam0000000149d171c8;
    if (uVar1 != 0) {
      uVar6 = (ulonglong)(uVar1 * 8);
      plVar3 = plRam0000000149d171c0;
      do {
        if (*plVar3 == 0x14ab43450) {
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
        uVar6 = uVar6 - 8;
      } while (uVar6 != 0);
    }
    cRam000000014ab43524 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam000000014ab43525 == '\x01') {
    FUN_1452cd7d0(0x14ab43450,6,0xffffffff,0xbf800000);
  }
  lVar2 = lRam000000014ab43528;
  if (uRam000000014ab43532 != 0) {
    uVar6 = (ulonglong)uRam000000014ab43532;
    lVar4 = 0;
    do {
      FUN_1443d6320(lVar2 + lVar4);
      lVar4 = lVar4 + 0x24;
    } while (uVar6 * 0x24 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  puRam000000014ab43450 = &UNK_1465fbf80;
  FUN_1451f2570(0x14ab43508);
  puRam000000014ab43450 = &UNK_146650250;
  FUN_1409903d0();
  uRam000000014ab434a8 = 0x10;
  uVar6 = (ulonglong)uRam000000014ab43498;
  if (uRam000000014ab43498 != 0) {
    uVar5 = 0;
    do {
      lVar2 = *(longlong *)(lRam000000014ab43490 + uVar5 * 8);
      if (lVar2 != 0) {
        do {
          lVar4 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar4;
        } while (lVar4 != 0);
        uVar6 = (ulonglong)uRam000000014ab43498;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  if (lRam000000014ab43490 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab43490 = 0;
  uRam000000014ab434a0 = 0;
  uRam000000014ab43498 = 0;
  uRam000000014ab43484 = 0;
  if (lRam000000014ab43488 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab43480 = 0;
  lRam000000014ab43488 = 0;
  uRam000000014ab43474 = 0;
  if (lRam000000014ab43478 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab43470 = 0;
  lRam000000014ab43478 = 0;
  uRam000000014ab43464 = 0;
  if (lRam000000014ab43468 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab43460 = 0;
  lRam000000014ab43468 = 0;
  return;
}

