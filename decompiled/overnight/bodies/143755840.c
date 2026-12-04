/* 143755840 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143755840(void)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lStack_20;
  
  plVar2 = _DAT_148fdc748;
  _DAT_148fdc740 = &UNK_1467165d0;
  if (_DAT_148fdc748 == (longlong *)0x0) {
    return;
  }
  AcquireRecursiveGameLock(0x148fdca58);
  LOCK();
  plVar1 = plVar2 + 1;
  *(short *)plVar1 = (short)*plVar1 + -1;
  UNLOCK();
  if ((short)*plVar1 == 0) {
    (**(code **)(*plVar2 + 0x30))(plVar2,1);
  }
  iRam0000000148fdca68 = iRam0000000148fdca68 + -1;
  uVar6 = uRam0000000148fdca58;
  if (iRam0000000148fdca68 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == uRam0000000148fdca58) {
        uVar6 = uVar5;
        uRam0000000148fdca58 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam0000000148fdca58;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000148fdca60;
      iRam0000000148fdca68 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar3 = FUN_1400062d0(0x148fdca60,1,&lStack_20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000148fdca60) {
          lVar4 = lStack_20;
          lRam0000000148fdca60 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam0000000148fdca60;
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

