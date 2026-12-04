/* 14264d190 | Ghidra decompilation */

void FUN_14264d190(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (uRam00000001476d4f1c != 0) {
    lVar1 = 0;
    uVar4 = 0;
    do {
      FUN_144fefc30(lRam00000001476d4f20 + lVar1);
      uVar2 = (ulonglong)uRam00000001476d4f1c;
      uVar4 = uVar4 + 1;
      lVar1 = lVar1 + 4;
    } while (uVar4 < uVar2);
    if (uVar2 != 0) {
      lVar3 = uVar2 << 2;
      lVar1 = lRam00000001476d4f20;
      do {
        FUN_144fefc30(lVar1);
        lVar1 = lVar1 + 4;
        lVar3 = lVar3 + -4;
      } while (lVar3 != 0);
    }
  }
  uRam00000001476d4f1c = 0;
  if (lRam00000001476d4f20 != 0) {
    FreeGameMemory(lRam00000001476d4f20);
    lRam00000001476d4f20 = 0;
    uRam00000001476d4f18 = 0;
    if ((ulonglong)uRam00000001476d4f1c != 0) {
      lVar1 = (ulonglong)uRam00000001476d4f1c << 2;
      lVar3 = 0;
      do {
        FUN_144fefc30(lVar3);
        lVar3 = lVar3 + 4;
        lVar1 = lVar1 + -4;
      } while (lVar1 != 0);
      uRam00000001476d4f1c = 0;
      if (lRam00000001476d4f20 == 0) {
        uRam00000001476d4f18 = 0;
        uRam00000001476d4f1c = 0;
        lRam00000001476d4f20 = 0;
        return;
      }
      FreeGameMemory(lRam00000001476d4f20);
      uRam00000001476d4f18 = 0;
      lRam00000001476d4f20 = 0;
      return;
    }
  }
  uRam00000001476d4f1c = 0;
  uRam00000001476d4f18 = 0;
  lRam00000001476d4f20 = 0;
  return;
}

