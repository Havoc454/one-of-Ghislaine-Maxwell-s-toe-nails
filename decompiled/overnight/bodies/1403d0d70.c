/* 1403d0d70 | Ghidra decompilation */

void thunk_FUN_1403d0f10(void)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x148fc72c0);
  *(undefined4 *)((ulonglong)uRam0000000148fca1ec * 4 + 0x148fca1e0) = uRam0000000148fca1f0;
  uRam0000000148fca1f0 = 0;
  uRam0000000148fca1ec = uRam0000000148fca1ec + 1 + ((uRam0000000148fca1ec + 1) / 3) * -3;
  uVar3 = (ulonglong)*(uint *)((ulonglong)uRam0000000148fca1ec * 4 + 0x148fca1e0);
  if (uVar3 != 0) {
    lVar4 = 0x148fc72e8;
    do {
      FUN_144ea5b80(lRam0000000148fca1f8,
                    (longlong)*(int *)(lVar4 + (ulonglong)uRam0000000148fca1ec * 0xfa8) *
                    *(longlong *)(lRam0000000148fca1f8 + 0x28) +
                    *(longlong *)(lRam0000000148fca1f8 + 0x10));
      *(undefined4 *)(lVar4 + (ulonglong)uRam0000000148fca1ec * 0xfa8) = 0xffffffff;
      lVar4 = lVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iRam0000000148fc72d0 = iRam0000000148fc72d0 + -1;
  uVar3 = uRam0000000148fc72c0;
  if (iRam0000000148fc72d0 == 0) {
    do {
      uVar2 = uVar3;
      LOCK();
      if (uVar2 == uRam0000000148fc72c0) {
        uVar3 = uVar2;
        uRam0000000148fc72c0 = (ulonglong)((int)uVar2 - 1) | 0xffffffff00000000;
      }
      else {
        uVar3 = uRam0000000148fc72c0;
      }
      UNLOCK();
    } while (uVar2 != uVar3);
    if ((uVar2 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000148fc72c8;
      iRam0000000148fc72d0 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x148fc72c8,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000148fc72c8) {
          lVar4 = lStack_20;
          lRam0000000148fc72c8 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam0000000148fc72c8;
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

