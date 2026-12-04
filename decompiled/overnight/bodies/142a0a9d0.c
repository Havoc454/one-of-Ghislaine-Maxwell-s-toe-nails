/* 142a0a9d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a0a9d0(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lStack_20;
  
  uVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  AcquireRecursiveGameLock(&DAT_149df78b0);
  if ((param_2 != -1) && (lVar4 = FUN_140ee3110(uVar2,param_2), lVar4 != 0)) {
    WriteU32_44_14299b820(lVar4,2);
    *(undefined4 *)(lVar4 + 4) = uVar1;
  }
  _DAT_149df78c0 = _DAT_149df78c0 + -1;
  uVar6 = _DAT_149df78b0;
  if (_DAT_149df78c0 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == _DAT_149df78b0) {
        uVar6 = uVar5;
        _DAT_149df78b0 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = _DAT_149df78b0;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      lStack_20 = _DAT_149df78b8;
      _DAT_149df78c0 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar3 = FUN_1400062d0(&DAT_149df78b8,1,&lStack_20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == _DAT_149df78b8) {
          lVar4 = lStack_20;
          _DAT_149df78b8 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = _DAT_149df78b8;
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

