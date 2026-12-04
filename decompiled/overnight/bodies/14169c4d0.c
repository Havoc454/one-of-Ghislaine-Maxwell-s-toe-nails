/* 14169c4d0 | Ghidra decompilation */

void thunk_FUN_14169c4e0(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lStack_20;
  
  plVar3 = (longlong *)FUN_144fc99c0(0,0);
  cVar2 = (**(code **)(*plVar3 + 0xc0))(plVar3,param_1);
  if (cVar2 == '\0') {
    if ((lRam0000000149dc6e78 == param_1 || lRam0000000149dc6e70 == param_1) ||
        (lRam0000000149dc6e88 == param_1 || lRam0000000149dc6e80 == param_1)) {
      return;
    }
    AcquireRecursiveGameLock(0x149165a00);
    if (uRam0000000149165a24 != 0) {
      lVar6 = 0;
      uVar7 = 0;
      do {
        lVar4 = FUN_140f83c30(lRam0000000149165a28 + lVar6);
        if (lVar4 == param_1) {
          uVar5 = (ulonglong)(uRam0000000149165a24 - 1);
          if (uRam0000000149165a24 - 1 != (uint)uVar7) {
            FUN_141420da0(lRam0000000149165a28 + uVar7 * 8,lRam0000000149165a28 + uVar5 * 8);
            uVar5 = (ulonglong)(uRam0000000149165a24 - 1);
            uVar7 = (ulonglong)(uRam0000000149165a24 - 1);
          }
          lVar6 = lRam0000000149165a28 + uVar5 * 8;
          uRam0000000149165a24 = (uint)uVar7;
          FUN_1406b9940(lVar6);
          FUN_144fefc30(lVar6);
          iRam0000000149165a10 = iRam0000000149165a10 + -1;
          uVar7 = uRam0000000149165a00;
          if (iRam0000000149165a10 != 0) {
            return;
          }
          do {
            uVar5 = uVar7;
            LOCK();
            if (uVar5 == uRam0000000149165a00) {
              uVar7 = uVar5;
              uRam0000000149165a00 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
            }
            else {
              uVar7 = uRam0000000149165a00;
            }
            UNLOCK();
          } while (uVar5 != uVar7);
          if ((uVar5 & 0xfffffffe) == 0) {
            return;
          }
          lStack_20 = lRam0000000149165a08;
          iRam0000000149165a10 = 0;
          while( true ) {
            while (lStack_20 < 0) {
              cVar2 = FUN_1400062d0(0x149165a08,1,&lStack_20);
              if (cVar2 != '\0') {
                return;
              }
            }
            LOCK();
            if (lStack_20 == lRam0000000149165a08) {
              lVar6 = lStack_20;
              lRam0000000149165a08 = lStack_20 + 0x100000000;
            }
            else {
              lVar6 = lRam0000000149165a08;
            }
            UNLOCK();
            if (lStack_20 == lVar6) break;
            lStack_20 = lVar6;
          }
          return;
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
      } while (uVar7 < uRam0000000149165a24);
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (lRam0000000149dc6e70 == param_1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (lRam0000000149dc6e78 == param_1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (lRam0000000149dc6e80 == param_1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (lRam0000000149dc6e88 == param_1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  plVar3 = (longlong *)FUN_144fc99c0(0,0);
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x10))();
  return;
}

