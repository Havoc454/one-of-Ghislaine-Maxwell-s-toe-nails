/* 145a92740 | Ghidra decompilation */

void FUN_145a92740(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lStack_20;
  
  lVar2 = *param_1;
  *(undefined1 *)(lVar2 + 0x12bc) = 1;
  AcquireRecursiveGameLock(0x1498f8968);
  *(undefined4 *)(lVar2 + 0x28) = 0;
  *(undefined8 *)(lVar2 + 8) = 0x271000001388;
  *(undefined8 *)(lVar2 + 0x10) = 0x927c000003a98;
  *(undefined8 *)(lVar2 + 0x18) = 1200000;
  *(undefined4 *)(lVar2 + 0x20) = 0;
  *(undefined1 *)(lVar2 + 0x2c) = 1;
  iRam00000001498f8978 = iRam00000001498f8978 + -1;
  uVar4 = uRam00000001498f8968;
  if (iRam00000001498f8978 == 0) {
    do {
      uVar3 = uVar4;
      LOCK();
      if (uVar3 == uRam00000001498f8968) {
        uVar4 = uVar3;
        uRam00000001498f8968 = (ulonglong)((int)uVar3 - 1) | 0xffffffff00000000;
      }
      else {
        uVar4 = uRam00000001498f8968;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
    if ((uVar3 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001498f8970;
      iRam00000001498f8978 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x1498f8970,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001498f8970) {
          lVar2 = lStack_20;
          lRam00000001498f8970 = lStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam00000001498f8970;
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

