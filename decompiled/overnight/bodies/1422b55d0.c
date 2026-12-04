/* 1422b55d0 | Ghidra decompilation */

void FUN_1422b55d0(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined1 auStack_a0 [128];
  longlong lVar9;
  
  lVar9 = *(longlong *)(param_2 + 0x3b8);
  cVar3 = FUN_140005970(CONCAT71((int7)((ulonglong)(param_2 + 0x220) >> 8),
                                 *(undefined1 *)(lVar9 + 0x80)));
  if (cVar3 == '\0') {
    return;
  }
  uVar4 = FUN_141b17ed0(lVar9);
  *(undefined4 *)(param_2 + 0x3cc) = uVar4;
  FUN_141b17ee0(*(undefined8 *)(param_2 + 0x3b8),uVar4,1);
  lVar9 = *(longlong *)(param_2 + 0x3b8);
  uVar4 = *(undefined4 *)(param_2 + 0x3cc);
  puVar1 = (ulonglong *)(lVar9 + 0x58);
  AcquireRecursiveGameLock(puVar1);
  FUN_141b180c0(lVar9 + 8,uVar4,param_2 + 0x3d0);
  piVar2 = (int *)(lVar9 + 0x68);
  *piVar2 = *piVar2 + -1;
  uVar7 = *puVar1;
  if (*piVar2 == 0) {
    do {
      uVar6 = uVar7;
      LOCK();
      if (uVar6 == *puVar1) {
        *puVar1 = (ulonglong)((int)uVar6 - 1) | 0xffffffff00000000;
        uVar7 = uVar6;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar6 != uVar7);
    if ((uVar6 & 0xfffffffe) != 0) {
      plVar8 = (longlong *)(lVar9 + 0x60);
      lVar9 = *(longlong *)(lVar9 + 0x60);
      while( true ) {
        while (lVar9 < 0) {
          cVar3 = FUN_1400062d0(plVar8,1,auStack_a0 + 0x80);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar9 == *plVar8) {
          *plVar8 = lVar9 + 0x100000000;
          lVar5 = lVar9;
        }
        else {
          lVar5 = *plVar8;
        }
        UNLOCK();
        if (lVar9 == lVar5) break;
        lVar9 = lVar5;
      }
      return;
    }
  }
  return;
}

