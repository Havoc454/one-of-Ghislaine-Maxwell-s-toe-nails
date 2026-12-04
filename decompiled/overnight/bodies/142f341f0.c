/* 142f341f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f341f0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lStack_20;
  
  if ((_DAT_1492defb0 != (longlong *)0x0) && (uVar1 = *param_1, uVar1 != 0x1ffff)) {
    uVar2 = *(uint *)(_DAT_1492defb0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((uVar1 ^ uVar2) < 0x20000) &&
       (((uVar2 & *(uint *)(_DAT_1492defb0 + 6)) == *(uint *)(_DAT_1492defb0 + 6) &&
        (*_DAT_1492defb0 != 0)))) {
      lVar6 = *_DAT_1492defb0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1492defb0[1]);
      AcquireRecursiveGameLock(0x147efbf08);
      *(byte *)(lVar6 + 0x8a5) = *(byte *)(lVar6 + 0x8a5) | 2;
      FUN_145868360(lVar6);
      lVar6 = FUN_1409a7cb0(lVar6);
      if ((lVar6 != 0) && (plRam000000014a9515f0 != (longlong *)0x0)) {
        (**(code **)(*plRam000000014a9515f0 + 0x78))(plRam000000014a9515f0,lVar6);
      }
      iRam0000000147efbf18 = iRam0000000147efbf18 + -1;
      uVar5 = uRam0000000147efbf08;
      if (iRam0000000147efbf18 == 0) {
        do {
          uVar4 = uVar5;
          LOCK();
          if (uVar4 == uRam0000000147efbf08) {
            uVar5 = uVar4;
            uRam0000000147efbf08 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
          }
          else {
            uVar5 = uRam0000000147efbf08;
          }
          UNLOCK();
        } while (uVar4 != uVar5);
        if ((uVar4 & 0xfffffffe) != 0) {
          lStack_20 = lRam0000000147efbf10;
          iRam0000000147efbf18 = 0;
          while( true ) {
            while (lStack_20 < 0) {
              cVar3 = FUN_1400062d0(0x147efbf10,1,&lStack_20);
              if (cVar3 != '\0') {
                return;
              }
            }
            LOCK();
            if (lStack_20 == lRam0000000147efbf10) {
              lVar6 = lStack_20;
              lRam0000000147efbf10 = lStack_20 + 0x100000000;
            }
            else {
              lVar6 = lRam0000000147efbf10;
            }
            UNLOCK();
            if (lStack_20 == lVar6) break;
            lStack_20 = lVar6;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}

