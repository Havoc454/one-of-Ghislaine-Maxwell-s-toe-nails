/* 1443d5a30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1443d5a30(void)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_a0 [128];
  longlong lVar7;
  
  _DAT_149ce24b8 = &UNK_1465fbc80;
  AcquireRecursiveGameLock(0x149ce26c8);
  if (uRam0000000149ce26c0 != 0) {
    uVar6 = 0;
    uVar3 = uRam0000000149ce26c0;
    do {
      plVar1 = *(longlong **)(uVar6 * 8 + 0x149ce24c0);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
        (**(code **)*plVar1)(plVar1,1);
        uVar3 = uRam0000000149ce26c0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  uRam0000000149ce26c0 = 0;
  uRam0000000149ce26e8 = 0;
  iRam0000000149ce26d8 = iRam0000000149ce26d8 + -1;
  uVar6 = uRam0000000149ce26c8;
  if (iRam0000000149ce26d8 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == uRam0000000149ce26c8) {
        uVar6 = uVar5;
        uRam0000000149ce26c8 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam0000000149ce26c8;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      iRam0000000149ce26d8 = 0;
      lVar7 = lRam0000000149ce26d0;
      while( true ) {
        while (lVar7 < 0) {
          cVar2 = FUN_1400062d0(0x149ce26d0,1,auStack_a0 + 0x80);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar7 == lRam0000000149ce26d0) {
          lVar4 = lVar7;
          lRam0000000149ce26d0 = lVar7 + 0x100000000;
        }
        else {
          lVar4 = lRam0000000149ce26d0;
        }
        UNLOCK();
        if (lVar7 == lVar4) break;
        lVar7 = lVar4;
      }
      return;
    }
  }
  return;
}

