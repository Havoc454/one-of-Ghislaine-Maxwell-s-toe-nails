/* 1428d3aa0 | Ghidra decompilation */

void FUN_1428d3aa0(longlong param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lStack_20;
  
  piVar1 = *(int **)(param_1 + 8);
  uVar3 = FUN_1455df518(param_1);
  AcquireRecursiveGameLock(0x1479f76f8);
  *piVar1 = ((int)~uVar3 >> 0x1f) * -8 + 1;
  if (param_1 != 0) {
    FreeGameMemory(param_1,0x38);
  }
  iRam00000001479f7708 = iRam00000001479f7708 + -1;
  uVar6 = uRam00000001479f76f8;
  if (iRam00000001479f7708 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == uRam00000001479f76f8) {
        uVar6 = uVar5;
        uRam00000001479f76f8 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam00000001479f76f8;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001479f7700;
      iRam00000001479f7708 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x1479f7700,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001479f7700) {
          lVar4 = lStack_20;
          lRam00000001479f7700 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam00000001479f7700;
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

