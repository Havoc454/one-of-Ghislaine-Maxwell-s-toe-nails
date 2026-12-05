/* 1443df0d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1443df0d0(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lStack_20;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  AcquireRecursiveGameLock(0x14aa43ed8);
  lVar3 = (longlong)iRam000000014aa43ae0;
  if (lVar3 != 0x10) {
    iRam000000014aa43ae0 = iRam000000014aa43ae0 + 1;
    lVar3 = lVar3 * 0x40;
    *(undefined2 *)(lVar3 + 0x14aa436e0) = *(undefined2 *)((longlong)param_1 + 0x2c);
    if (param_1[4] == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_1[4] + 0x10);
    }
    *(undefined4 *)(lVar3 + 0x14aa436e4) = uVar6;
    uVar6 = _DAT_14abbef40;
    uVar1 = param_1[1];
    *(undefined8 *)(lVar3 + 0x14aa436f0) = *param_1;
    *(undefined8 *)(lVar3 + 0x14aa436f8) = uVar1;
    uVar1 = param_1[3];
    *(undefined8 *)(lVar3 + 0x14aa43700) = param_1[2];
    *(undefined8 *)(lVar3 + 0x14aa43708) = uVar1;
    *(undefined1 *)(lVar3 + 0x14aa43710) = *(undefined1 *)((longlong)param_1 + 0x36);
    *(undefined4 *)(lVar3 + 0x14aa43714) = uVar6;
  }
  iRam000000014aa43ee8 = iRam000000014aa43ee8 + -1;
  uVar5 = uRam000000014aa43ed8;
  if (iRam000000014aa43ee8 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam000000014aa43ed8) {
        uVar5 = uVar4;
        uRam000000014aa43ed8 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam000000014aa43ed8;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014aa43ee0;
      iRam000000014aa43ee8 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x14aa43ee0,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014aa43ee0) {
          lVar3 = lStack_20;
          lRam000000014aa43ee0 = lStack_20 + 0x100000000;
        }
        else {
          lVar3 = lRam000000014aa43ee0;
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

