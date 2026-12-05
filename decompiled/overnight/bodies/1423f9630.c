/* 1423f9630 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9630(void)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_a0 [128];
  longlong lVar7;
  
  _DAT_147593380 = &UNK_1465fbc80;
  AcquireRecursiveGameLock(&DAT_147593590);
  if (_DAT_147593588 != 0) {
    uVar6 = 0;
    uVar3 = _DAT_147593588;
    do {
      plVar1 = *(longlong **)(uVar6 * 8 + 0x147593388);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
        (**(code **)*plVar1)(plVar1,1);
        uVar3 = _DAT_147593588;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  _DAT_147593588 = 0;
  DAT_1475935b0 = 0;
  _DAT_1475935a0 = _DAT_1475935a0 + -1;
  uVar6 = _DAT_147593590;
  if (_DAT_1475935a0 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == _DAT_147593590) {
        uVar6 = uVar5;
        _DAT_147593590 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = _DAT_147593590;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      _DAT_1475935a0 = 0;
      lVar7 = _DAT_147593598;
      while( true ) {
        while (lVar7 < 0) {
          cVar2 = FUN_1400062d0(&DAT_147593598,1,auStack_a0 + 0x80);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar7 == _DAT_147593598) {
          lVar4 = lVar7;
          _DAT_147593598 = lVar7 + 0x100000000;
        }
        else {
          lVar4 = _DAT_147593598;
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

