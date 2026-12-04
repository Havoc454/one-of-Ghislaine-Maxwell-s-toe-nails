/* 1441d17b0 | Ghidra decompilation */

void FUN_1441d17b0(void)

{
  ulonglong *puVar1;
  int *piVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lStack_20;
  
  lVar4 = lRam0000000149a4c490;
  if (lRam0000000149a4c490 == 0) {
    return;
  }
  puVar1 = (ulonglong *)(lRam0000000149a4c490 + 0x58);
  AcquireRecursiveGameLock(puVar1);
  FUN_1441d2dd0(lVar4,0x149a4c490);
  uVar6 = *puVar1;
  piVar2 = (int *)(lVar4 + 0x68);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == *puVar1) {
        *puVar1 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
        uVar6 = uVar5;
      }
      else {
        uVar6 = *puVar1;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      plVar7 = (longlong *)(lVar4 + 0x60);
      lStack_20 = *(longlong *)(lVar4 + 0x60);
      while( true ) {
        while (lStack_20 < 0) {
          cVar3 = FUN_1400062d0(plVar7,1,&lStack_20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == *plVar7) {
          *plVar7 = lStack_20 + 0x100000000;
          lVar4 = lStack_20;
        }
        else {
          lVar4 = *plVar7;
        }
        UNLOCK();
        if (lStack_20 == lVar4) break;
        lStack_20 = lVar4;
      }
      return;
    }
  }
  return;
}

