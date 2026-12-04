/* 1446fccb0 | Ghidra decompilation */

void FUN_1446fccb0(longlong *param_1)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lStack_20;
  
  lVar4 = *param_1;
  *(char *)(lVar4 + 0xdc) = *(char *)(lVar4 + 0xdc) + -1;
  lVar8 = lVar4 + 0x290;
  plVar5 = (longlong *)(param_1[1] + 0x540);
  if (*plVar5 == lVar8) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  if (*plVar5 != 0) {
    FUN_1452dfd90(*plVar5,plVar5);
  }
  *plVar5 = lVar8;
  if (lVar8 != 0) {
    lVar8 = FUN_141abd990();
    FUN_1450cb0c0(lVar8,plVar5,*(undefined2 *)(lVar4 + 0x298));
    uVar1 = *(ushort *)(lVar4 + 0x298);
    uVar3 = (undefined2)
            ((ulonglong)(lVar8 - *plRam000000014abbf370) /
            (ulonglong)*(uint *)(plRam000000014abbf370 + 1));
    if (uVar1 != 0xffff) {
      lVar8 = 0;
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar1 >> 3)) >> (uVar1 & 7) & 1) != 0) {
        lVar8 = *plRam000000014abbf370 +
                (ulonglong)(*(uint *)(plRam000000014abbf370 + 1) * (uint)uVar1);
      }
      *(undefined2 *)(lVar8 + 8) = uVar3;
    }
    *(undefined2 *)(lVar4 + 0x298) = uVar3;
  }
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar7 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar6 = uVar7;
      LOCK();
      if (uVar6 == uRam000000014abbf350) {
        uVar7 = uVar6;
        uRam000000014abbf350 = (ulonglong)((int)uVar6 - 1) | 0xffffffff00000000;
      }
      else {
        uVar7 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar6 != uVar7);
    if ((uVar6 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar4 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam000000014abbf358;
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

