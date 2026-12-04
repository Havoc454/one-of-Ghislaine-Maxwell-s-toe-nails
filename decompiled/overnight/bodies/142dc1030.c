/* 142dc1030 | Ghidra decompilation */

void FUN_142dc1030(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lStack_20;
  
  uVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  AcquireRecursiveGameLock(0x147c332a0);
  uVar6 = FUN_141abe5e0(uVar2,uVar1);
  lVar7 = JumpTo_141acfbc0_14582c9c0(uVar6,param_1[2]);
  if (lVar7 != 0) {
    FUN_141e835b0(uVar2,lVar7,0);
  }
  iRam0000000147c332b0 = iRam0000000147c332b0 + -1;
  uVar5 = uRam0000000147c332a0;
  if (iRam0000000147c332b0 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam0000000147c332a0) {
        uVar5 = uVar4;
        uRam0000000147c332a0 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam0000000147c332a0;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000147c332a8;
      iRam0000000147c332b0 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar3 = FUN_1400062d0(0x147c332a8,1,&lStack_20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000147c332a8) {
          lVar7 = lStack_20;
          lRam0000000147c332a8 = lStack_20 + 0x100000000;
        }
        else {
          lVar7 = lRam0000000147c332a8;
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

