/* 144532340 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144532340(void)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  puRam0000000149e26430 = &UNK_146629ee0;
  FUN_1423c4ec0(0x149e2a980);
  lVar4 = lRam0000000149e2a968;
  if (uRam0000000149e2a972 != 0) {
    uVar6 = (ulonglong)uRam0000000149e2a972;
    lVar7 = 0;
    do {
      puVar1 = (undefined8 *)(lVar4 + lVar7);
      if (*(longlong *)(lVar4 + lVar7) != 0) {
        FUN_1450cb0e0(*(longlong *)(lVar4 + lVar7),puVar1);
      }
      lVar7 = lVar7 + 8;
      *puVar1 = 0;
    } while (uVar6 * 8 != lVar7);
    if (lVar4 != 0) {
      FreeGameMemory(lVar4);
    }
  }
  lVar4 = 0x42a0;
  do {
    *(undefined **)(lVar4 + 0x149e263f0) = &UNK_14662f8e0;
    puVar1 = (undefined8 *)(lVar4 + 0x149e26430);
    if (*(longlong *)(lVar4 + 0x149e26430) != 0) {
      FUN_1450cb0e0(*(longlong *)(lVar4 + 0x149e26430),puVar1);
    }
    lVar4 = lVar4 + -0x50;
    *puVar1 = 0;
  } while (lVar4 != 0x2ea0);
  puRam0000000149e289c0 = &UNK_146629ec0;
  FUN_144e510e0(0x149e29280);
  uRam0000000149e29070 = 0x80;
  uRam0000000149e29034 = 0;
  if ((lRam0000000149e29038 != 0x149e29040) && (lRam0000000149e29038 != 0)) {
    FreeGameMemory(lRam0000000149e29038);
  }
  uRam0000000149e29030 = 6;
  lRam0000000149e29038 = 0;
  FUN_144f67c80(0x149e28a10);
  puRam0000000149e280a0 = &UNK_146629ec0;
  FUN_144e510e0(0x149e28960);
  uRam0000000149e28750 = 0x80;
  uRam0000000149e28714 = 0;
  if ((lRam0000000149e28718 != 0x149e28720) && (lRam0000000149e28718 != 0)) {
    FreeGameMemory(lRam0000000149e28718);
  }
  uRam0000000149e28710 = 6;
  lRam0000000149e28718 = 0;
  FUN_144f67c80(0x149e280f0);
  puRam0000000149e27780 = &UNK_146629ec0;
  FUN_144e510e0(0x149e28040);
  uRam0000000149e27e30 = 0x80;
  uRam0000000149e27df4 = 0;
  if ((lRam0000000149e27df8 != 0x149e27e00) && (lRam0000000149e27df8 != 0)) {
    FreeGameMemory(lRam0000000149e27df8);
  }
  uRam0000000149e27df0 = 6;
  lRam0000000149e27df8 = 0;
  FUN_144f67c80(0x149e277d0);
  puRam0000000149e26e60 = &UNK_146629ec0;
  FUN_144e510e0(0x149e27720);
  uRam0000000149e27510 = 0x80;
  uRam0000000149e274d4 = 0;
  if ((lRam0000000149e274d8 != 0x149e274e0) && (lRam0000000149e274d8 != 0)) {
    FreeGameMemory();
  }
  uRam0000000149e274d0 = 6;
  lRam0000000149e274d8 = 0;
  FUN_144f67c80(0x149e26eb0);
  FUN_140f13780(0x149e26978);
  FUN_140f13780(0x149e268d8);
  FUN_140f13780(0x149e26838);
  FUN_140f13780(0x149e26798);
  FUN_140f13780(0x149e266f8);
  FUN_140f13780(0x149e26658);
  FUN_140f13780(0x149e265b8);
  FUN_140f13780(0x149e26518);
  puRam0000000149e26430 = &UNK_1465fb480;
  if (cRam0000000149e26504 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar2 = (uint)uRam0000000149d171c8;
    if (uVar2 != 0) {
      uVar6 = (ulonglong)(uVar2 * 8);
      plVar3 = _DAT_149d171c0;
      do {
        if (*plVar3 == 0x149e26430) {
          if ((int)((ulonglong)~((longlong)plVar3 - (longlong)_DAT_149d171c0) >> 3) != 0) {
            uRam0000000149d171c8 = (ushort)(uVar2 - 1);
            *(longlong *)
             ((longlong)_DAT_149d171c0 +
             (ulonglong)((uint)((longlong)plVar3 - (longlong)_DAT_149d171c0) & 0x7fff8)) =
                 _DAT_149d171c0[uVar2 - 1 & 0xffff];
          }
          break;
        }
        plVar3 = plVar3 + 1;
        uVar6 = uVar6 - 8;
      } while (uVar6 != 0);
    }
    cRam0000000149e26504 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam0000000149e26505 == '\x01') {
    FUN_1452cd7d0(0x149e26430,6,0xffffffff,0xbf800000);
  }
  lVar4 = lRam0000000149e26508;
  if (uRam0000000149e26512 != 0) {
    uVar6 = (ulonglong)uRam0000000149e26512;
    lVar7 = 0;
    do {
      FUN_1443d6320(lVar4 + lVar7);
      lVar7 = lVar7 + 0x24;
    } while (uVar6 * 0x24 != lVar7);
    if (lVar4 != 0) {
      FreeGameMemory(lVar4);
    }
  }
  puRam0000000149e26430 = &UNK_1465fbf80;
  FUN_1451f2570(0x149e264e8);
  puRam0000000149e26430 = &UNK_146650250;
  FUN_1409903d0();
  uRam0000000149e26488 = 0x10;
  uVar6 = (ulonglong)uRam0000000149e26478;
  if (uRam0000000149e26478 != 0) {
    uVar5 = 0;
    do {
      lVar4 = *(longlong *)(lRam0000000149e26470 + uVar5 * 8);
      if (lVar4 != 0) {
        do {
          lVar7 = *(longlong *)(lVar4 + 0x10);
          FreeGameMemory(lVar4,0x18);
          lVar4 = lVar7;
        } while (lVar7 != 0);
        uVar6 = (ulonglong)uRam0000000149e26478;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  if (lRam0000000149e26470 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e26470 = 0;
  uRam0000000149e26480 = 0;
  uRam0000000149e26478 = 0;
  uRam0000000149e26464 = 0;
  if (lRam0000000149e26468 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e26460 = 0;
  lRam0000000149e26468 = 0;
  uRam0000000149e26454 = 0;
  if (lRam0000000149e26458 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e26450 = 0;
  lRam0000000149e26458 = 0;
  uRam0000000149e26444 = 0;
  if (lRam0000000149e26448 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e26440 = 0;
  lRam0000000149e26448 = 0;
  return;
}

