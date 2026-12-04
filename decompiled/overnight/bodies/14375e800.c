/* 14375e800 | Ghidra decompilation */

void thunk_FUN_14375e180(void)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x14ab444b8);
  if ((ulonglong)uRam000000014ab444ac != 0) {
    lVar5 = (ulonglong)uRam000000014ab444ac * 0x30;
    lVar4 = lRam000000014ab444b0;
    do {
      FUN_140d95680(lVar4);
      lVar4 = lVar4 + 0x30;
      lVar5 = lVar5 + -0x30;
    } while (lVar5 != 0);
  }
  uRam000000014ab444ac = 0;
  if (lRam000000014ab444b0 != 0) {
    FreeGameMemory(lRam000000014ab444b0);
  }
  lRam000000014ab444b0 = 0;
  uRam000000014ab444a8 = 0;
  FUN_14375b020();
  lVar5 = lRam0000000148fdcd78;
  if (lRam0000000148fdcd78 != 0) {
    FUN_14591efb0(lRam0000000148fdcd78);
    FreeGameMemory(lVar5,0x38);
  }
  lRam0000000148fdcd78 = 0;
  if ((ulonglong)uRam000000014ab4446c != 0) {
    lVar5 = (ulonglong)uRam000000014ab4446c * 0x48;
    lVar4 = lRam000000014ab44470;
    do {
      FUN_14599a210(lVar4);
      lVar4 = lVar4 + 0x48;
      lVar5 = lVar5 + -0x48;
    } while (lVar5 != 0);
  }
  uRam000000014ab4446c = 0;
  FUN_142217500();
  iRam000000014ab444c8 = iRam000000014ab444c8 + -1;
  uVar3 = uRam000000014ab444b8;
  if (iRam000000014ab444c8 == 0) {
    do {
      uVar2 = uVar3;
      LOCK();
      if (uVar2 == uRam000000014ab444b8) {
        uVar3 = uVar2;
        uRam000000014ab444b8 = (ulonglong)((int)uVar2 - 1) | 0xffffffff00000000;
      }
      else {
        uVar3 = uRam000000014ab444b8;
      }
      UNLOCK();
    } while (uVar2 != uVar3);
    if ((uVar2 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014ab444c0;
      iRam000000014ab444c8 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x14ab444c0,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014ab444c0) {
          lVar5 = lStack_20;
          lRam000000014ab444c0 = lStack_20 + 0x100000000;
        }
        else {
          lVar5 = lRam000000014ab444c0;
        }
        UNLOCK();
        if (lStack_20 == lVar5) break;
        lStack_20 = lVar5;
      }
      return;
    }
  }
  return;
}

