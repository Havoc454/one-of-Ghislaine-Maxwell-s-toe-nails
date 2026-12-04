/* 14185a860 | Ghidra decompilation */

void thunk_FUN_14185a870(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x149a62470);
  if (*(longlong *)(param_1 + 8) == 0) {
    FreeGameMemory(param_1,0x38);
  }
  else {
    FUN_1441e1bd0(*(longlong *)(param_1 + 8));
  }
  iRam0000000149a62480 = iRam0000000149a62480 + -1;
  uVar4 = uRam0000000149a62470;
  if (iRam0000000149a62480 == 0) {
    do {
      uVar3 = uVar4;
      LOCK();
      if (uVar3 == uRam0000000149a62470) {
        uVar4 = uVar3;
        uRam0000000149a62470 = (ulonglong)((int)uVar3 - 1) | 0xffffffff00000000;
      }
      else {
        uVar4 = uRam0000000149a62470;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
    if ((uVar3 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000149a62478;
      iRam0000000149a62480 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x149a62478,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000149a62478) {
          lVar2 = lStack_20;
          lRam0000000149a62478 = lStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam0000000149a62478;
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

