/* 1423fb080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423fb080(void)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  int *piVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  int *piVar8;
  ulonglong uVar9;
  
  puRam000000014a9f69e0 = &UNK_1461dc0d0;
  FUN_14106a0d0(0x14a9fbdd8);
  if (lRam000000014a9fbde0 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9fbde0 = 0;
  uRam000000014a9fbd94 = 0;
  if (lRam000000014a9fbd98 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9fbd90 = 0;
  lRam000000014a9fbd98 = 0;
  if ((ulonglong)uRam000000014a9fbd84 != 0) {
    lVar5 = (ulonglong)uRam000000014a9fbd84 * 0x18;
    lVar7 = lRam000000014a9fbd88;
    do {
      JumpTo_14068adf0_14068ade0(lVar7);
      lVar7 = lVar7 + 0x18;
      lVar5 = lVar5 + -0x18;
    } while (lVar5 != 0);
  }
  uRam000000014a9fbd84 = 0;
  if (lRam000000014a9fbd88 != 0) {
    FreeGameMemory(lRam000000014a9fbd88);
  }
  uRam000000014a9fbd80 = 0;
  lRam000000014a9fbd88 = 0;
  if ((sRam000000014a9fbd7a != 0) && (lRam000000014a9fbd70 != 0)) {
    FreeGameMemory();
  }
  FUN_14106a000(0x14a9fbb08);
  FUN_14106a000(0x14a9fb8b8);
  FUN_14106a000(0x14a9fb668);
  FUN_14106a000(0x14a9fb418);
  FUN_14106a000(0x14a9fb1c8);
  FUN_14106a000(0x14a9faf78);
  FUN_14106a000(0x14a9fad28);
  FUN_14106a000(0x14a9faad8);
  FUN_14106a000(0x14a9fa888);
  FUN_14106a000(0x14a9fa638);
  FUN_14106a000(0x14a9fa3e8);
  FUN_14106a000(0x14a9fa198);
  FUN_14106a000(0x14a9f9f48);
  FUN_14106a000(0x14a9f9cf8);
  FUN_14106a000(0x14a9f9aa8);
  FUN_14106a000(0x14a9f9858);
  FUN_14106a000(0x14a9f9608);
  FUN_14106a000(0x14a9f93b8);
  FUN_14106a000(0x14a9f9168);
  FUN_14106a000(0x14a9f8f18);
  FUN_14106a000(0x14a9f8cc8);
  FUN_14106a000(0x14a9f8a78);
  FUN_14106a000(0x14a9f8828);
  FUN_14106a000(0x14a9f85d8);
  FUN_14106a000(0x14a9f8388);
  FUN_14106a000(0x14a9f8138);
  FUN_14106a000(0x14a9f7ee8);
  FUN_14106a000(0x14a9f7c98);
  FUN_14106a000(0x14a9f7a48);
  FUN_14106a000(0x14a9f77f8);
  FUN_14106a000(0x14a9f75a8);
  FUN_14106a000(0x14a9f7358);
  FUN_1423fc2a0(0x14a9f6cc8);
  FUN_142a901f0(0x14a9f6b40);
  FUN_145a6d140(0x14a9f6b18);
  uRam000000014a9f6b0c = 0;
  if (lRam000000014a9f6b10 != 0) {
    FreeGameMemory();
  }
  piVar8 = piRam000000014a9f6b00;
  uRam000000014a9f6b08 = 0;
  lRam000000014a9f6b10 = 0;
  if (iRam000000014a9f6afc != 0) {
    piVar4 = piRam000000014a9f6b00;
    iVar1 = iRam000000014a9f6afc;
    do {
      if (*piVar4 != 0) {
        *piVar4 = 0;
        iVar1 = iRam000000014a9f6afc + -1;
        iRam000000014a9f6afc = iVar1;
      }
      piVar4 = piVar4 + 2;
    } while (iVar1 != 0);
  }
  if (piVar8 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar8 = piRam000000014a9f6af0;
  uRam000000014a9f6af8 = 0;
  piRam000000014a9f6b00 = (int *)0x0;
  if (iRam000000014a9f6aec != 0) {
    piVar4 = piRam000000014a9f6af0;
    iVar1 = iRam000000014a9f6aec;
    do {
      if (*piVar4 != 0) {
        *piVar4 = 0;
        iVar1 = iRam000000014a9f6aec + -1;
        iRam000000014a9f6aec = iVar1;
      }
      piVar4 = piVar4 + 2;
    } while (iVar1 != 0);
  }
  if (piVar8 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar8 = piRam000000014a9f6ae0;
  uRam000000014a9f6ae8 = 0;
  piRam000000014a9f6af0 = (int *)0x0;
  if (iRam000000014a9f6adc != 0) {
    piVar4 = piRam000000014a9f6ae0;
    iVar1 = iRam000000014a9f6adc;
    do {
      if (*piVar4 != 0) {
        iVar1 = iVar1 + -1;
        *piVar4 = 0;
        iRam000000014a9f6adc = iVar1;
      }
      piVar4 = piVar4 + 2;
    } while (iVar1 != 0);
  }
  if (piVar8 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam000000014a9f6ad8 = 0;
  piRam000000014a9f6ae0 = (int *)0x0;
  if (iRam000000014a9f6acc != 0) {
    piVar8 = piRam000000014a9f6ad0;
    iVar1 = iRam000000014a9f6acc;
    do {
      if (*piVar8 != 0) {
        *piVar8 = 0;
        if ((*(short *)((longlong)piVar8 + 0x1a) != 0) && (*(longlong *)(piVar8 + 4) != 0)) {
          FreeGameMemory();
          iVar1 = iRam000000014a9f6acc;
        }
        iVar1 = iVar1 + -1;
        iRam000000014a9f6acc = iVar1;
      }
      piVar8 = piVar8 + 8;
    } while (iVar1 != 0);
  }
  if (piRam000000014a9f6ad0 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam000000014a9f6ac8 = 0;
  piRam000000014a9f6ad0 = (int *)0x0;
  puRam000000014a9f69e0 = &UNK_1465fb480;
  if (cRam000000014a9f6ab4 == '\x01') {
    AcquireRecursiveGameLock(0x149e38508);
    uVar2 = (uint)uRam0000000149d171c8;
    if (uVar2 != 0) {
      uVar9 = (ulonglong)(uVar2 * 8);
      plVar3 = _DAT_149d171c0;
      do {
        if (*plVar3 == 0x14a9f69e0) {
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
        uVar9 = uVar9 - 8;
      } while (uVar9 != 0);
    }
    cRam000000014a9f6ab4 = '\0';
    FUN_144d9dab0(0x149e38508);
  }
  if (cRam000000014a9f6ab5 == '\x01') {
    FUN_1452cd7d0(0x14a9f69e0,6,0xffffffff,0xbf800000);
  }
  lVar5 = lRam000000014a9f6ab8;
  if (uRam000000014a9f6ac2 != 0) {
    uVar9 = (ulonglong)uRam000000014a9f6ac2;
    lVar7 = 0;
    do {
      FUN_1443d6320(lVar5 + lVar7);
      lVar7 = lVar7 + 0x24;
    } while (uVar9 * 0x24 != lVar7);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
  }
  puRam000000014a9f69e0 = &UNK_1465fbf80;
  FUN_1451f2570(0x14a9f6a98);
  puRam000000014a9f69e0 = &UNK_146650250;
  FUN_1409903d0();
  uRam000000014a9f6a38 = 0x10;
  uVar9 = (ulonglong)uRam000000014a9f6a28;
  if (uRam000000014a9f6a28 != 0) {
    uVar6 = 0;
    do {
      lVar5 = *(longlong *)(lRam000000014a9f6a20 + uVar6 * 8);
      if (lVar5 != 0) {
        do {
          lVar7 = *(longlong *)(lVar5 + 0x10);
          FreeGameMemory(lVar5,0x18);
          lVar5 = lVar7;
        } while (lVar7 != 0);
        uVar9 = (ulonglong)uRam000000014a9f6a28;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar9);
  }
  if (lRam000000014a9f6a20 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9f6a20 = 0;
  uRam000000014a9f6a30 = 0;
  uRam000000014a9f6a28 = 0;
  uRam000000014a9f6a14 = 0;
  if (lRam000000014a9f6a18 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9f6a10 = 0;
  lRam000000014a9f6a18 = 0;
  uRam000000014a9f6a04 = 0;
  if (lRam000000014a9f6a08 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9f6a00 = 0;
  lRam000000014a9f6a08 = 0;
  uRam000000014a9f69f4 = 0;
  if (lRam000000014a9f69f8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9f69f0 = 0;
  lRam000000014a9f69f8 = 0;
  return;
}

