/* 145b610c0 | Ghidra decompilation */

void FUN_145b610c0(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lStack_20;
  
  lVar3 = *(longlong *)(param_1 + 8);
  AcquireRecursiveGameLock(0x1479f76f8);
  FUN_1428d3d70(lVar3);
  iVar2 = FUN_1455df2b0(param_1,lVar3 + 0x88);
  if (iVar2 < 0) {
    if (*(byte *)(lVar3 + 0x90) < 5) {
      *(byte *)(lVar3 + 0x90) = *(byte *)(lVar3 + 0x90) + 1;
      FUN_1428d3e80(lVar3);
    }
    else {
      *(undefined4 *)(lVar3 + 0xa0) = 3;
    }
  }
  else {
    *(undefined4 *)(lVar3 + 0xa0) = 2;
  }
  if (param_1 != 0) {
    FreeGameMemory(param_1,0x38);
  }
  iRam00000001479f7708 = iRam00000001479f7708 + -1;
  uVar5 = uRam00000001479f76f8;
  if (iRam00000001479f7708 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam00000001479f76f8) {
        uVar5 = uVar4;
        uRam00000001479f76f8 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam00000001479f76f8;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001479f7700;
      iRam00000001479f7708 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x1479f7700,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001479f7700) {
          lVar3 = lStack_20;
          lRam00000001479f7700 = lStack_20 + 0x100000000;
        }
        else {
          lVar3 = lRam00000001479f7700;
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

