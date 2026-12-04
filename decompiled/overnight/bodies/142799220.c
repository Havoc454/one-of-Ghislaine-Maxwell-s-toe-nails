/* 142799220 | Ghidra decompilation */

void FUN_142799220(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lStack_20;
  
  uVar1 = *param_1;
  AcquireRecursiveGameLock(0x147895ab8);
  lVar4 = FUN_142772490(uVar1);
  if (lVar4 != 0) {
    *(undefined1 *)(lVar4 + 0x7c) = 0;
    if (*(char *)(lVar4 + 0x7d) == '\0') {
      FUN_141a4e650(lVar4);
    }
    else {
      FUN_140c3c670(lVar4);
      *(undefined1 *)(lVar4 + 0x7e) = 1;
      iVar3 = FUN_142772540();
      if (iVar3 == 0) {
        *(undefined1 *)(lVar4 + 0x7d) = 0;
      }
    }
  }
  iRam0000000147895ac8 = iRam0000000147895ac8 + -1;
  uVar6 = uRam0000000147895ab8;
  if (iRam0000000147895ac8 == 0) {
    do {
      uVar5 = uVar6;
      LOCK();
      if (uVar5 == uRam0000000147895ab8) {
        uVar6 = uVar5;
        uRam0000000147895ab8 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam0000000147895ab8;
      }
      UNLOCK();
    } while (uVar5 != uVar6);
    if ((uVar5 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000147895ac0;
      iRam0000000147895ac8 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x147895ac0,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000147895ac0) {
          lVar4 = lStack_20;
          lRam0000000147895ac0 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam0000000147895ac0;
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

