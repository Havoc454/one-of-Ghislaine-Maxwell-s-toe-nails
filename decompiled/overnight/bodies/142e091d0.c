/* 142e091d0 | Ghidra decompilation */

void FUN_142e091d0(void)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lStack_20;
  
  puRam0000000147c80440 = &UNK_14630bae0;
  FUN_140019ba0(0x1498fa140);
  FUN_1420a1aa0();
  if (uRam00000001498fa190 != 0) {
    lVar2 = (ulonglong)uRam00000001498fa190 << 3;
    plVar5 = plRam00000001498fa188;
    do {
      if (*plVar5 == 0x147c80440) {
        if (((ulonglong)((longlong)plVar5 - (longlong)plRam00000001498fa188) >> 0x22 & 1) == 0) {
          FUN_143ebf620((longlong)plRam00000001498fa188 +
                        ((longlong)plVar5 - (longlong)plRam00000001498fa188 & 0x3fffffff8U));
        }
        break;
      }
      plVar5 = plVar5 + 1;
      lVar2 = lVar2 + -8;
    } while (lVar2 != 0);
  }
  if ((uRam00000001498fa140 != 0) &&
     (iRam00000001498fa150 = iRam00000001498fa150 + -1, uVar4 = uRam00000001498fa140,
     iRam00000001498fa150 == 0)) {
    do {
      uVar3 = uVar4;
      LOCK();
      if (uVar3 == uRam00000001498fa140) {
        uVar4 = uVar3;
        uRam00000001498fa140 = (ulonglong)((int)uVar3 - 1) | 0xffffffff00000000;
      }
      else {
        uVar4 = uRam00000001498fa140;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
    if ((uVar3 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001498fa148;
      iRam00000001498fa150 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x1498fa148,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001498fa148) {
          lVar2 = lStack_20;
          lRam00000001498fa148 = lStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam00000001498fa148;
        }
        UNLOCK();
        if (lStack_20 == lVar2) break;
        lStack_20 = lVar2;
      }
      return;
    }
  }
  return;
}

