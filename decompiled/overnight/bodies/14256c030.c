/* 14256c030 | Ghidra decompilation */

void thunk_FUN_14256c2c0(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [64];
  
  uVar2 = (ulonglong)uRam000000014abcd228;
  if (uRam000000014abcd228 != 0) {
    uVar6 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014abcd220 + uVar6 * 8);
      if (lVar3 != 0) {
        do {
          lVar5 = *(longlong *)(lVar3 + 8);
          FreeGameMemory(lVar3,0x10);
          lVar3 = lVar5;
        } while (lVar5 != 0);
        uVar2 = (ulonglong)uRam000000014abcd228;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  if (lRam000000014abcd220 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcd220 = 0;
  uRam000000014abcd230 = 0;
  uRam000000014abcd228 = 0;
  puRam000000014abcd1f8 = &UNK_146540c40;
  if ((sRam000000014abcd21a != 0) && (lRam000000014abcd210 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abcd20a != 0) && (lRam000000014abcd200 != 0)) {
    FreeGameMemory();
  }
  if (iRam000000014abcc5ec != 0) {
    plVar7 = (longlong *)(lRam000000014abcc5f0 + 0x10);
    iVar1 = iRam000000014abcc5ec;
    do {
      if ((~*(uint *)(plVar7 + -2) & 0x3fffff) != 0) {
        *(undefined4 *)(plVar7 + -2) = 0x3fffff;
        *(undefined4 *)((longlong)plVar7 + -4) = 0;
        if (*plVar7 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar7 + -1) = 0;
        *plVar7 = 0;
        iVar1 = iRam000000014abcc5ec + -1;
        iRam000000014abcc5ec = iVar1;
      }
      plVar7 = plVar7 + 3;
    } while (iVar1 != 0);
  }
  if (lRam000000014abcc5f0 != 0 && lRam000000014abcc5f0 != 0x14abcc5f8) {
    FreeGameMemory(lRam000000014abcc5f0);
  }
  uRam000000014abcc5e8 = 0x80;
  lRam000000014abcc5f0 = 0;
  iVar1 = iRam000000014abcc5dc;
  puVar4 = puRam000000014abcc5e0;
  while (iVar1 != 0) {
    if ((~*puVar4 & 0x3fffff) != 0) {
      *puVar4 = 0x3fffff;
      iVar1 = iRam000000014abcc5dc + -1;
      iRam000000014abcc5dc = iVar1;
    }
    puVar4 = puVar4 + 4;
  }
  if (puRam000000014abcc5e0 != (uint *)0x0) {
    FreeGameMemory();
  }
  lVar3 = lRam000000014abcc5d0;
  uRam000000014abcc5d8 = 0;
  puRam000000014abcc5e0 = (uint *)0x0;
  uVar2 = (ulonglong)uRam000000014abcc5cc;
  if (uVar2 != 0) {
    lVar5 = 0;
    do {
      *(undefined4 *)(lVar3 + 4 + lVar5) = 0;
      if (*(longlong *)(lVar3 + 8 + lVar5) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + lVar5) = 0;
      *(undefined8 *)(lVar3 + 8 + lVar5) = 0;
      lVar5 = lVar5 + 0x10;
    } while (uVar2 * 0x10 != lVar5);
  }
  uRam000000014abcc5cc = 0;
  if (lRam000000014abcc5d0 != 0) {
    FreeGameMemory(lRam000000014abcc5d0);
  }
  uRam000000014abcc5c8 = 0;
  lRam000000014abcc5d0 = 0;
  if (auRam000000014abcc5b0._0_8_ != 0) {
    FreeGameMemory();
  }
  auVar8._12_4_ = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar8 = auVar8 << 0x20;
  auVar9 = ZEXT1264(ZEXT812(0)) << 0x20;
  auRam000000014abcc5b0 = auVar8;
  if (auRam000000014abcc5a0._0_8_ != 0) {
    FreeGameMemory();
    auVar8 = auVar9._0_16_;
  }
  uRam000000014abcc594 = 0;
  auRam000000014abcc5a0 = auVar8;
  if (lRam000000014abcc598 != 0) {
    FreeGameMemory();
  }
  uRam000000014abcc590 = 0;
  lRam000000014abcc598 = 0;
  return;
}

