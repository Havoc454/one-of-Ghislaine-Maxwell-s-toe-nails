/* 1423f9c90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9c90(void)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lStack_20;
  
  _DAT_14759a478 = &UNK_14630bae0;
  FUN_140019ba0(0x1498fa140);
  FUN_1420a1aa0();
  if (uRam00000001498fa190 != 0) {
    lVar2 = (ulonglong)uRam00000001498fa190 << 3;
    puVar5 = puRam00000001498fa188;
    do {
      if ((undefined *)*puVar5 == &DAT_14759a478) {
        if (((ulonglong)((longlong)puVar5 - (longlong)puRam00000001498fa188) >> 0x22 & 1) == 0) {
          FUN_143ebf620((longlong)puRam00000001498fa188 +
                        ((longlong)puVar5 - (longlong)puRam00000001498fa188 & 0x3fffffff8U));
        }
        break;
      }
      puVar5 = puVar5 + 1;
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

