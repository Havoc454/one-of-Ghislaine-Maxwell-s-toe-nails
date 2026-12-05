/* 1423f9620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9620(void)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  puRam000000014ab7ef50 = &UNK_1461d2420;
  FUN_142403370();
  uVar8 = (ulonglong)uRam000000014ab7f538;
  if (uRam000000014ab7f538 != 0) {
    uVar7 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab7f530 + uVar7 * 8);
      if (lVar3 != 0) {
        do {
          lVar6 = *(longlong *)(lVar3 + 0x150);
          FreeGameMemory(lVar3,0x158);
          lVar3 = lVar6;
        } while (lVar6 != 0);
        uVar8 = (ulonglong)uRam000000014ab7f538;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  if (lRam000000014ab7f530 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7f530 = 0;
  uRam000000014ab7f540 = 0;
  uRam000000014ab7f538 = 0;
  if (uRam000000014ab7f520 != 0) {
    uVar8 = 0;
    uVar2 = uRam000000014ab7f520;
    do {
      lVar3 = *(longlong *)(lRam000000014ab7f518 + uVar8 * 8);
      if (lVar3 != 0) {
        do {
          lVar6 = *(longlong *)(lVar3 + 0x3d0);
          FreeGameMemory(lVar3,0x3d8);
          lVar3 = lVar6;
        } while (lVar6 != 0);
        uVar2 = uRam000000014ab7f520;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  if (lRam000000014ab7f518 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7f518 = 0;
  uRam000000014ab7f528 = 0;
  uRam000000014ab7f520 = 0;
  lVar3 = 0;
  do {
    uVar2 = *(uint *)(lVar3 + 0x14ab7f508);
    lVar6 = lVar3 + -0x18;
    if (uVar2 != 0) {
      uVar8 = 0;
      do {
        lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x14ab7f500) + uVar8 * 8);
        if (lVar4 != 0) {
          do {
            lVar1 = *(longlong *)(lVar4 + 400);
            FreeGameMemory(lVar4,0x198);
            lVar4 = lVar1;
          } while (lVar1 != 0);
          uVar2 = *(uint *)(lVar3 + 0x14ab7f508);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar2);
    }
    if (*(longlong *)(lVar3 + 0x14ab7f500) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(lVar3 + 0x14ab7f500) = 0;
    *(undefined4 *)(lVar3 + 0x14ab7f510) = 0;
    *(undefined4 *)(lVar3 + 0x14ab7f508) = 0;
    lVar3 = lVar6;
  } while (lVar6 != -600);
  lVar3 = 0;
  do {
    uVar2 = *(uint *)(lVar3 + 0x14ab7f2b0);
    lVar6 = lVar3 + -0x18;
    if (uVar2 != 0) {
      uVar8 = 0;
      do {
        lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x14ab7f2a8) + uVar8 * 8);
        if (lVar4 != 0) {
          do {
            lVar1 = *(longlong *)(lVar4 + 400);
            FreeGameMemory(lVar4,0x198);
            lVar4 = lVar1;
          } while (lVar1 != 0);
          uVar2 = *(uint *)(lVar3 + 0x14ab7f2b0);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar2);
    }
    if (*(longlong *)(lVar3 + 0x14ab7f2a8) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(lVar3 + 0x14ab7f2a8) = 0;
    *(undefined4 *)(lVar3 + 0x14ab7f2b8) = 0;
    *(undefined4 *)(lVar3 + 0x14ab7f2b0) = 0;
    lVar3 = lVar6;
  } while (lVar6 != -600);
  puRam000000014ab7ef50 = &UNK_1465fb480;
  if (cRam000000014ab7f024 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar2 = (uint)uRam0000000149d171c8;
    if (uVar2 != 0) {
      uVar8 = (ulonglong)(uVar2 * 8);
      plVar5 = _DAT_149d171c0;
      do {
        if (*plVar5 == 0x14ab7ef50) {
          if ((int)((ulonglong)~((longlong)plVar5 - (longlong)_DAT_149d171c0) >> 3) != 0) {
            uRam0000000149d171c8 = (ushort)(uVar2 - 1);
            *(longlong *)
             ((longlong)_DAT_149d171c0 +
             (ulonglong)((uint)((longlong)plVar5 - (longlong)_DAT_149d171c0) & 0x7fff8)) =
                 _DAT_149d171c0[uVar2 - 1 & 0xffff];
          }
          break;
        }
        plVar5 = plVar5 + 1;
        uVar8 = uVar8 - 8;
      } while (uVar8 != 0);
    }
    cRam000000014ab7f024 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam000000014ab7f025 == '\x01') {
    FUN_1452cd7d0(0x14ab7ef50,6,0xffffffff,0xbf800000);
  }
  lVar3 = lRam000000014ab7f028;
  if (uRam000000014ab7f032 != 0) {
    uVar8 = (ulonglong)uRam000000014ab7f032;
    lVar6 = 0;
    do {
      FUN_1443d6320(lVar3 + lVar6);
      lVar6 = lVar6 + 0x24;
    } while (uVar8 * 0x24 != lVar6);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  puRam000000014ab7ef50 = &UNK_1465fbf80;
  FUN_1451f2570(0x14ab7f008);
  puRam000000014ab7ef50 = &UNK_146650250;
  FUN_1409903d0();
  uRam000000014ab7efa8 = 0x10;
  uVar8 = (ulonglong)uRam000000014ab7ef98;
  if (uRam000000014ab7ef98 != 0) {
    uVar7 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab7ef90 + uVar7 * 8);
      if (lVar3 != 0) {
        do {
          lVar6 = *(longlong *)(lVar3 + 0x10);
          FreeGameMemory(lVar3,0x18);
          lVar3 = lVar6;
        } while (lVar6 != 0);
        uVar8 = (ulonglong)uRam000000014ab7ef98;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  if (lRam000000014ab7ef90 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab7ef90 = 0;
  uRam000000014ab7efa0 = 0;
  uRam000000014ab7ef98 = 0;
  uRam000000014ab7ef84 = 0;
  if (lRam000000014ab7ef88 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7ef80 = 0;
  lRam000000014ab7ef88 = 0;
  uRam000000014ab7ef74 = 0;
  if (lRam000000014ab7ef78 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7ef70 = 0;
  lRam000000014ab7ef78 = 0;
  uRam000000014ab7ef64 = 0;
  if (lRam000000014ab7ef68 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab7ef60 = 0;
  lRam000000014ab7ef68 = 0;
  return;
}

