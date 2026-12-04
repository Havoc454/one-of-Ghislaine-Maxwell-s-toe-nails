/* 142a8f340 | Ghidra decompilation */

void FUN_142a8f340(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  puRam000000014a9fbe08 = &UNK_14631e2b0;
  if ((sRam000000014aa27b6a != 0) && (lRam000000014aa27b60 != 0)) {
    FreeGameMemory();
  }
  FUN_141ca67a0(0x14aa27b28);
  lVar5 = 0x2bd10;
  do {
    *(undefined4 *)(lVar5 + 0x14a9fbe04) = 0;
    if (*(longlong *)(lVar5 + 0x14a9fbe08) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar5 + 0x14a9fbe00) = 0;
    *(undefined8 *)(lVar5 + 0x14a9fbe08) = 0;
    lVar5 = lVar5 + -0x18;
  } while (lVar5 != 0x2b3f8);
  uVar2 = (ulonglong)uRam000000014aa269a0;
  if (uRam000000014aa269a0 != 0) {
    uVar4 = 0;
    do {
      lVar5 = *(longlong *)(lRam000000014aa26998 + uVar4 * 8);
      if (lVar5 != 0) {
        do {
          lVar3 = *(longlong *)(lVar5 + 0x10);
          FUN_1409b31b0(lVar5 + 4);
          FreeGameMemory(lVar5,0x18);
          lVar5 = lVar3;
        } while (lVar3 != 0);
        uVar2 = (ulonglong)uRam000000014aa269a0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014aa26998 != 0) {
    FreeGameMemory();
  }
  lRam000000014aa26998 = 0;
  uRam000000014aa269a8 = 0;
  uRam000000014aa269a0 = 0;
  if ((sRam000000014aa2694a != 0) && (lRam000000014aa26940 != 0)) {
    FreeGameMemory();
  }
  while (lRam000000014aa26938 != 0) {
    do {
    } while (lRam000000014aa26928 == 0);
    FUN_145ec0cc0(0x14aa26928);
  }
  lVar5 = 0x2a088;
  lRam000000014aa26938 = 0;
  do {
    if ((*(short *)(lVar5 + 0x14a9fbdda) != 0) && (*(longlong *)(lVar5 + 0x14a9fbdd0) != 0)) {
      FreeGameMemory();
    }
    lVar3 = *(longlong *)(lVar5 + 0x14a9fbdc8);
    if (lVar3 != 0) {
      do {
        lVar1 = *(longlong *)(lVar5 + 0x14a9fbdb8);
        *(undefined8 *)(lVar5 + 0x14a9fbdb8) = *(undefined8 *)(lVar1 + 0x10);
        *(undefined8 *)(lVar1 + 0x10) = 0;
        puVar6 = (undefined8 *)(*(longlong *)(lVar5 + 0x14a9fbdb8) + 0x18);
        if (*(longlong *)(lVar5 + 0x14a9fbdb8) == 0) {
          puVar6 = (undefined8 *)(lVar5 + 0x14a9fbdc0);
        }
        lVar3 = lVar3 + -1;
        *puVar6 = 0;
      } while (lVar3 != 0);
      *(undefined8 *)(lVar5 + 0x14a9fbdc8) = 0;
    }
    lVar5 = lVar5 + -0x1450;
  } while (lVar5 != 0x1688);
  if ((sRam000000014a9fd462 != 0) && (lRam000000014a9fd458 != 0)) {
    FreeGameMemory();
  }
  while (lRam000000014a9fd450 != 0) {
    do {
    } while (lRam000000014a9fd440 == 0);
    FUN_145ec0cc0(0x14a9fd440);
  }
  FUN_142a901f0(0x14a9fbeb8);
  puRam000000014a9fbe08 = &UNK_146650250;
  FUN_1409903d0();
  uRam000000014a9fbe60 = 0x10;
  uVar2 = (ulonglong)uRam000000014a9fbe50;
  if (uRam000000014a9fbe50 != 0) {
    uVar4 = 0;
    do {
      lVar5 = *(longlong *)(lRam000000014a9fbe48 + uVar4 * 8);
      if (lVar5 != 0) {
        do {
          lVar3 = *(longlong *)(lVar5 + 0x10);
          FreeGameMemory(lVar5,0x18);
          lVar5 = lVar3;
        } while (lVar3 != 0);
        uVar2 = (ulonglong)uRam000000014a9fbe50;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014a9fbe48 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9fbe48 = 0;
  uRam000000014a9fbe58 = 0;
  uRam000000014a9fbe50 = 0;
  uRam000000014a9fbe3c = 0;
  if (lRam000000014a9fbe40 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9fbe38 = 0;
  lRam000000014a9fbe40 = 0;
  uRam000000014a9fbe2c = 0;
  if (lRam000000014a9fbe30 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9fbe28 = 0;
  lRam000000014a9fbe30 = 0;
  uRam000000014a9fbe1c = 0;
  if (lRam000000014a9fbe20 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9fbe18 = 0;
  lRam000000014a9fbe20 = 0;
  return;
}

