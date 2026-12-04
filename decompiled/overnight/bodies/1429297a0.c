/* 1429297a0 | Ghidra decompilation */

void FUN_1429297a0(longlong *param_1,longlong param_2,byte param_3)

{
  int *piVar1;
  ulonglong *puVar2;
  GameString16 *value;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined1 auStack_a0 [128];
  longlong lVar12;
  
  lVar12 = *param_1;
  (**(code **)(lVar12 + 0x58))
            (lVar12 + 0x17U & 0xfffffffffffffff0,*(undefined4 *)(param_2 + 0x18),
             (ulonglong)param_3 * 2 + 1);
  puVar2 = (ulonglong *)(lVar12 + 0x80);
  AcquireRecursiveGameLock(puVar2);
  lVar8 = *(longlong *)(lVar12 + 0x1c0);
  uVar7 = FUN_141d88ab0(*(undefined4 *)(lVar12 + 0x1b0),lVar8,*(undefined4 *)(param_2 + 0x18));
  if (uVar7 != 0xffffffff) {
    value = (GameString16 *)
            ((ulonglong)((uVar7 & 0xf) * 0x50) + 0x20 + lVar8 + (ulonglong)(uVar7 >> 4) * 0x510);
    *(byte *)((longlong)value + 0x3d) = '\x02' - param_3;
    *(undefined4 *)((longlong)value + -8) = *(undefined4 *)(param_2 + 0x20);
    ReleaseGameString(value);
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    (value->heapStorage).bytes = *(char **)(param_2 + 0x28);
    *(undefined8 *)((value->inlineStorage).bytes + 8) = uVar3;
    *(undefined1 (*) [16])(param_2 + 0x28) = ZEXT816(0);
    value[3].heapStorage.bytes = *(char **)(param_2 + 0x58);
    uVar3 = *(undefined8 *)(param_2 + 0x40);
    pcVar4 = *(char **)(param_2 + 0x48);
    uVar5 = *(undefined8 *)(param_2 + 0x50);
    value[1].heapStorage.bytes = *(char **)(param_2 + 0x38);
    *(undefined8 *)((longlong)value + 0x18) = uVar3;
    value[2].heapStorage.bytes = pcVar4;
    *(undefined8 *)((longlong)value + 0x28) = uVar5;
  }
  piVar1 = (int *)(lVar12 + 0x90);
  *piVar1 = *piVar1 + -1;
  uVar10 = *puVar2;
  if (*piVar1 == 0) {
    do {
      uVar9 = uVar10;
      LOCK();
      if (uVar9 == *puVar2) {
        *puVar2 = (ulonglong)((int)uVar9 - 1) | 0xffffffff00000000;
        uVar10 = uVar9;
      }
      else {
        uVar10 = *puVar2;
      }
      UNLOCK();
    } while (uVar9 != uVar10);
    if ((uVar9 & 0xfffffffe) != 0) {
      plVar11 = (longlong *)(lVar12 + 0x88);
      lVar12 = *(longlong *)(lVar12 + 0x88);
      while( true ) {
        while (lVar12 < 0) {
          cVar6 = FUN_1400062d0(plVar11,1,auStack_a0 + 0x80);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar12 == *plVar11) {
          *plVar11 = lVar12 + 0x100000000;
          lVar8 = lVar12;
        }
        else {
          lVar8 = *plVar11;
        }
        UNLOCK();
        if (lVar12 == lVar8) break;
        lVar12 = lVar8;
      }
      return;
    }
  }
  return;
}

