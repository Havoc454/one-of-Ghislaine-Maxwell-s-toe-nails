/* 1446fcbe0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014589bc14) */
/* WARNING: Removing unreachable block (ram,0x00014589bc51) */
/* WARNING: Removing unreachable block (ram,0x00014589bc72) */
/* WARNING: Removing unreachable block (ram,0x00014589bc76) */
/* WARNING: Removing unreachable block (ram,0x00014589bc7b) */

void FUN_1446fcbe0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lStack_20;
  
  *(char *)(*param_1 + 0xdc) = *(char *)(*param_1 + 0xdc) + -1;
  plVar3 = (longlong *)(param_1[1] + 0x540);
  if (*plVar3 == 0) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  if (*plVar3 != 0) {
    FUN_1452dfd90(*plVar3,plVar3);
  }
  *plVar3 = 0;
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar5 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam000000014abbf350) {
        uVar5 = uVar4;
        uRam000000014abbf350 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar2 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam000000014abbf358;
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

