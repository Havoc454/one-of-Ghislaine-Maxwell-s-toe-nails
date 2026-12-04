/* 142a21080 | Ghidra decompilation */

void FUN_142a21080(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uStack_40;
  
  if ((sRam000000014999ab82 != 0) && (lRam000000014999ab78 != 0)) {
    FreeGameMemory();
  }
  FUN_140c99be0(0x14999ab60);
  if (lRam000000014999ab68 != 0) {
    FreeGameMemory();
  }
  lRam000000014999ab68 = 0;
  FUN_141b3fe60(0x14999ab50);
  if (lRam000000014999ab58 != 0) {
    FreeGameMemory();
  }
  lRam000000014999ab58 = 0;
  if ((sRam000000014999ab12 != 0) && (lRam000000014999ab08 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014999aafa != 0) && (lRam000000014999aaf0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014999aa62 != 0) && (lRam000000014999aa58 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014999aa52 != 0) && (lRam000000014999aa48 != 0)) {
    FreeGameMemory();
  }
  lVar2 = lRam000000014999aa30;
  uVar3 = (ulonglong)uRam000000014999aa3a;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar2 + 0x10 + lVar4);
      *(undefined4 *)(lVar2 + 0xc + lVar4) = 0;
      FUN_144fc9930(&uStack_40,0);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1);
      }
      FUN_144fd9d80(uStack_40);
      *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 8 + lVar4) = 0;
      FUN_144fc9930(&uStack_40,0);
      FUN_144fd9d80(uStack_40);
      *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
      lVar4 = lVar4 + 0x38;
    } while (uVar3 * 0x38 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((sRam000000014999aa22 != 0) && (lRam000000014999aa18 != 0)) {
    FreeGameMemory();
  }
  lVar2 = lRam000000014999aa00;
  if (uRam000000014999aa0a != 0) {
    uVar3 = (ulonglong)uRam000000014999aa0a;
    lVar4 = 8;
    do {
      FUN_142a4cf30(lVar2 + lVar4);
      lVar1 = uVar3 * -0x28 + 0x28 + lVar4;
      lVar4 = lVar4 + 0x28;
    } while (lVar1 != 8);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  lVar2 = lRam000000014999a9e8;
  if (uRam000000014999a9f2 != 0) {
    uVar3 = (ulonglong)uRam000000014999a9f2;
    lVar4 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + 0x10 + lVar4));
      lVar4 = lVar4 + 0x18;
    } while (uVar3 * 0x18 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  FUN_142a4d010(0x14999a930);
  return;
}

