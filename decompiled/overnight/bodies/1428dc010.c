/* 1428dc010 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1428dc010(void)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x147528b28);
  cVar1 = FUN_1410dcc90(0x147b977b8);
  if (cVar1 != '\0') {
    if (_DAT_147528c10 < 8) {
      iVar5 = iRam0000000147528c08 + 1;
      iRam0000000147528c08 = 0;
      if (iVar5 != 8) {
        iRam0000000147528c08 = iVar5;
      }
      _DAT_147528c10 = _DAT_147528c10 + 1;
      *(ulonglong *)((longlong)iRam0000000147528c08 * 0x18 + 0x147528b58) =
           CONCAT71(uRam0000000147b977d1,uRam0000000147b977d0);
      lVar2 = (longlong)iRam0000000147528c08 * 0x18;
      *(ulonglong *)(lVar2 + 0x147528b48) = CONCAT44(uRam0000000147b977c4,uRam0000000147b977c0);
      *(undefined8 *)(lVar2 + 0x147528b50) = uRam0000000147b977c8;
    }
    uRam0000000147b977b8 = 0;
    uRam0000000147b977c0 = 0x3fffff;
    uRam0000000147b977c8 = 0;
    uRam0000000147b977d0 = 0;
  }
  iRam0000000147528b38 = iRam0000000147528b38 + -1;
  uVar4 = uRam0000000147528b28;
  if (iRam0000000147528b38 == 0) {
    do {
      uVar3 = uVar4;
      LOCK();
      if (uVar3 == uRam0000000147528b28) {
        uVar4 = uVar3;
        uRam0000000147528b28 = (ulonglong)((int)uVar3 - 1) | 0xffffffff00000000;
      }
      else {
        uVar4 = uRam0000000147528b28;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
    if ((uVar3 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000147528b30;
      iRam0000000147528b38 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x147528b30,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000147528b30) {
          lVar2 = lStack_20;
          lRam0000000147528b30 = lStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam0000000147528b30;
        }
        UNLOCK();
        if (lStack_20 == lVar2) break;
        lStack_20 = lVar2;
      }
      return;
    }
  }
  return;
}

