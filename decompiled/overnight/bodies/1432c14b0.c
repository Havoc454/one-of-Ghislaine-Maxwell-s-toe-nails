/* 1432c14b0 | Ghidra decompilation */

void FUN_1432c14b0(void)

{
  byte *pbVar1;
  ushort uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined1 auStack_b8 [128];
  longlong lVar13;
  
  puRam0000000148568068 = &UNK_1466c7160;
  if (uRam0000000148568070 == 0xffff) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  uVar2 = uRam0000000148568070;
  while (uVar2 != 0xffff) {
    puVar11 = (undefined8 *)
              ((ulonglong)((uint)uVar2 * (int)plRam000000014abbf370[1]) + *plRam000000014abbf370);
    if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar2 >> 3)) >> (uVar2 & 7) & 1) == 0) {
      puVar11 = (undefined8 *)0x0;
    }
    *(undefined8 *)*puVar11 = 0;
    plVar5 = plRam000000014abbf370;
    uVar2 = *(ushort *)((longlong)puVar11 + 10);
    auVar3._4_8_ = 0;
    auVar3._0_4_ = *(uint *)(plRam000000014abbf370 + 1);
    auVar4._8_4_ = 0;
    auVar4._0_8_ = (longlong)puVar11 - *plRam000000014abbf370;
    uVar10 = SUB124(auVar4 / auVar3,0);
    LOCK();
    pbVar1 = (byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar10 >> 3));
    *pbVar1 = *pbVar1 & ~(byte)(1 << (SUB121(auVar4 / auVar3,0) & 7));
    UNLOCK();
    uVar9 = plVar5[4];
    LOCK();
    *(int *)(plVar5 + 2) = (int)plVar5[2] + -1;
    UNLOCK();
    do {
      *(int *)(*plVar5 + (ulonglong)((int)plVar5[1] * uVar10)) = (int)uVar9;
      LOCK();
      uVar8 = plVar5[4];
      bVar12 = uVar9 == uVar8;
      if (bVar12) {
        plVar5[4] = (uVar9 & 0xffffffff00000000 | (ulonglong)uVar10) + 0x100000000;
      }
      else {
        uVar9 = uVar8;
      }
      UNLOCK();
    } while (!bVar12);
    if (plVar5[3] != 0) {
      FUN_140189080(plVar5,puVar11);
    }
  }
  uRam0000000148568070 = 0xffff;
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar9 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar8 = uVar9;
      LOCK();
      if (uVar8 == uRam000000014abbf350) {
        uVar9 = uVar8;
        uRam000000014abbf350 = (ulonglong)((int)uVar8 - 1) | 0xffffffff00000000;
      }
      else {
        uVar9 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar8 != uVar9);
    if ((uVar8 & 0xfffffffe) != 0) {
      iRam000000014abbf360 = 0;
      lVar13 = lRam000000014abbf358;
      while( true ) {
        while (lVar13 < 0) {
          cVar6 = FUN_1400062d0(0x14abbf358,1,auStack_b8 + 0x98);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar13 == lRam000000014abbf358) {
          lVar7 = lVar13;
          lRam000000014abbf358 = lVar13 + 0x100000000;
        }
        else {
          lVar7 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lVar13 == lVar7) break;
        lVar13 = lVar7;
      }
      return;
    }
  }
  return;
}

