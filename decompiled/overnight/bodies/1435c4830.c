/* 1435c4830 | Ghidra decompilation */

void FUN_1435c4830(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 != 4) {
    return;
  }
  uVar2 = (ulonglong)uRam000000014ab3ccd8;
  if (uRam000000014ab3ccd8 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3ccd0 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x20);
          FreeGameMemory(lVar3,0x30);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3ccd8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3ccd0 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3ccd0 = 0;
  uRam000000014ab3cce0 = 0;
  uRam000000014ab3ccd8 = 0;
  uVar2 = (ulonglong)uRam000000014ab3cd08;
  if (uRam000000014ab3cd08 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3cd00 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 200);
          FreeGameMemory(lVar3,0xd0);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3cd08;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3cd00 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3cd00 = 0;
  uRam000000014ab3cd10 = 0;
  uRam000000014ab3cd08 = 0;
  uVar2 = (ulonglong)uRam000000014ab3cd20;
  if (uRam000000014ab3cd20 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3cd18 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x2a8);
          FreeGameMemory(lVar3,0x2b0);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3cd20;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3cd18 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3cd18 = 0;
  uRam000000014ab3cd28 = 0;
  uRam000000014ab3cd20 = 0;
  uVar2 = (ulonglong)uRam000000014ab3cd38;
  if (uRam000000014ab3cd38 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3cd30 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x38);
          FreeGameMemory(lVar3,0x40);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3cd38;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3cd30 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3cd30 = 0;
  uRam000000014ab3cd40 = 0;
  uRam000000014ab3cd38 = 0;
  uVar2 = (ulonglong)uRam000000014ab3cd50;
  if (uRam000000014ab3cd50 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3cd48 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x90);
          FreeGameMemory(lVar3,0x98);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3cd50;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3cd48 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3cd48 = 0;
  uRam000000014ab3cd58 = 0;
  uRam000000014ab3cd50 = 0;
  uVar2 = (ulonglong)uRam000000014ab3ccf0;
  if (uRam000000014ab3ccf0 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014ab3cce8 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x28);
          FUN_1457a7180(*(undefined8 *)(lVar3 + 0x10),*(undefined2 *)(lVar3 + 0x1a));
          FreeGameMemory(lVar3,0x30);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014ab3ccf0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014ab3cce8 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab3cce8 = 0;
  uRam000000014ab3ccf8 = 0;
  uRam000000014ab3ccf0 = 0;
  return;
}

