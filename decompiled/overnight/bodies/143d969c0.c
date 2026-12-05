/* 143d969c0 | Ghidra decompilation */

void FUN_143d969c0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  longlong lStack_20;
  
  uVar1 = *(uint *)(param_2 + 0x20);
  AcquireRecursiveGameLock(0x147c28018);
  if (iRam000000014983c390 != 0) {
    iRam000000014983c390 = iRam000000014983c390 + -1;
    iVar6 = iRam000000014983c38c + 1;
    iRam000000014983c38c = 0;
    if (iVar6 != 0x40) {
      iRam000000014983c38c = iVar6;
    }
    plVar2 = *(longlong **)((longlong)iRam000000014983c38c * 8 + 0x14983c188);
    FUN_144d9dab0(0x147c28018);
    if (plVar2 == (longlong *)0x0) {
      return;
    }
    lVar7 = (ulonglong)uVar1 * 0x250 + 0x147c28040;
    cVar3 = (**(code **)(*plVar2 + 0x50))(plVar2,lVar7,8);
    if (cVar3 == '\0') {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001404cf90f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x58))(plVar2,lVar7);
    return;
  }
  iRam0000000147c28028 = iRam0000000147c28028 + -1;
  uVar5 = uRam0000000147c28018;
  if (iRam0000000147c28028 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam0000000147c28018) {
        uVar5 = uVar4;
        uRam0000000147c28018 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam0000000147c28018;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000147c28020;
      iRam0000000147c28028 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar3 = FUN_1400062d0(0x147c28020,1,&lStack_20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000147c28020) {
          lVar7 = lStack_20;
          lRam0000000147c28020 = lStack_20 + 0x100000000;
        }
        else {
          lVar7 = lRam0000000147c28020;
        }
        UNLOCK();
        if (lStack_20 == lVar7) break;
        lStack_20 = lVar7;
      }
      return;
    }
  }
  return;
}

