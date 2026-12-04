/* 142772130 | Ghidra decompilation */

void FUN_142772130(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lStack_20;
  
  uVar1 = *param_1;
  AcquireRecursiveGameLock(0x147895ab8);
  lVar3 = FUN_142772490(uVar1);
  if (lVar3 != 0) {
    FUN_1427724c0(uVar1);
  }
  iRam0000000147895ac8 = iRam0000000147895ac8 + -1;
  uVar5 = uRam0000000147895ab8;
  if (iRam0000000147895ac8 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam0000000147895ab8) {
        uVar5 = uVar4;
        uRam0000000147895ab8 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam0000000147895ab8;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000147895ac0;
      iRam0000000147895ac8 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x147895ac0,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000147895ac0) {
          lVar3 = lStack_20;
          lRam0000000147895ac0 = lStack_20 + 0x100000000;
        }
        else {
          lVar3 = lRam0000000147895ac0;
        }
        UNLOCK();
        if (lStack_20 == lVar3) break;
        lStack_20 = lVar3;
      }
      return;
    }
  }
  return;
}

