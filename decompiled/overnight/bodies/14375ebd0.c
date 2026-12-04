/* 14375ebd0 | Ghidra decompilation */

void FUN_14375ebd0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (uRam0000000148fe083c != 0) {
    lVar1 = 0;
    uVar4 = 0;
    do {
      FUN_144fefc30(lRam0000000148fe0840 + lVar1);
      uVar2 = (ulonglong)uRam0000000148fe083c;
      uVar4 = uVar4 + 1;
      lVar1 = lVar1 + 4;
    } while (uVar4 < uVar2);
    if (uVar2 != 0) {
      lVar3 = uVar2 << 2;
      lVar1 = lRam0000000148fe0840;
      do {
        FUN_144fefc30(lVar1);
        lVar1 = lVar1 + 4;
        lVar3 = lVar3 + -4;
      } while (lVar3 != 0);
    }
  }
  uRam0000000148fe083c = 0;
  if (lRam0000000148fe0840 != 0) {
    FreeGameMemory(lRam0000000148fe0840);
    lRam0000000148fe0840 = 0;
    uRam0000000148fe0838 = 0;
    if ((ulonglong)uRam0000000148fe083c != 0) {
      lVar1 = (ulonglong)uRam0000000148fe083c << 2;
      lVar3 = 0;
      do {
        FUN_144fefc30(lVar3);
        lVar3 = lVar3 + 4;
        lVar1 = lVar1 + -4;
      } while (lVar1 != 0);
      uRam0000000148fe083c = 0;
      if (lRam0000000148fe0840 == 0) {
        uRam0000000148fe0838 = 0;
        uRam0000000148fe083c = 0;
        lRam0000000148fe0840 = 0;
        return;
      }
      FreeGameMemory(lRam0000000148fe0840);
      uRam0000000148fe0838 = 0;
      lRam0000000148fe0840 = 0;
      return;
    }
  }
  uRam0000000148fe083c = 0;
  uRam0000000148fe0838 = 0;
  lRam0000000148fe0840 = 0;
  return;
}

