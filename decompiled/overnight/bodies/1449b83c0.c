/* 1449b83c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fdb21e) */
/* WARNING: Removing unreachable block (ram,0x000144fdb229) */
/* WARNING: Removing unreachable block (ram,0x000144fdb235) */
/* WARNING: Removing unreachable block (ram,0x000144fdb250) */
/* WARNING: Removing unreachable block (ram,0x000144fdb258) */
/* WARNING: Removing unreachable block (ram,0x000144fdb45b) */
/* WARNING: Removing unreachable block (ram,0x000144fdb287) */
/* WARNING: Removing unreachable block (ram,0x000144fdb297) */
/* WARNING: Removing unreachable block (ram,0x000144fdb2a2) */
/* WARNING: Removing unreachable block (ram,0x000144fdb2d8) */
/* WARNING: Removing unreachable block (ram,0x000144fdb2f9) */
/* WARNING: Removing unreachable block (ram,0x000144fdb2fd) */
/* WARNING: Removing unreachable block (ram,0x000144fdb302) */

void FUN_1449b83c0(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  char cVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 auStack_28 [8];
  longlong lVar15;
  
  lVar15 = *param_1;
  *(char *)(lVar15 + 0xdc) = *(char *)(lVar15 + 0xdc) + -1;
  if (((*(longlong *)(lVar15 + 0x310) != 0) && (lVar10 = FUN_1453b9a20(lVar15 + 0x2f8), lVar10 != 0)
      ) && (uVar3 = *(ushort *)(lVar15 + 0x308), (ulonglong)uVar3 != 0)) {
    uVar12 = 0;
    do {
      JumpTo_1453b5fe0_1453b5fd0
                (*(undefined4 *)(lVar10 + 0x1790),*(undefined8 *)(lVar10 + 0x1798),
                 *(undefined4 *)(*(longlong *)(lVar15 + 0x300) + uVar12 * 4),
                 *(undefined8 *)(lVar15 + 0x310));
      uVar12 = uVar12 + 1;
    } while (uVar3 != uVar12);
  }
  *(undefined2 *)(lVar15 + 0x308) = 0;
  if (*(longlong *)(lVar15 + 800) == 0) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  plVar8 = plRam000000014abbf370;
  lVar10 = *(longlong *)(lVar15 + 800);
  if (lVar10 != 0) {
    uVar3 = *(ushort *)(lVar15 + 0x318);
    uVar5 = *(uint *)(plRam000000014abbf370 + 1);
    lVar6 = plRam000000014abbf370[5];
    lVar7 = *plRam000000014abbf370;
    lVar13 = 0;
    if ((*(byte *)(lVar6 + (ulonglong)(uVar3 >> 3)) >> (uVar3 & 7) & 1) != 0) {
      lVar13 = (ulonglong)(uVar5 * uVar3) + lVar7;
    }
    uVar3 = *(ushort *)(lVar13 + 8);
    if (uVar3 == 0xffff) {
      uVar4 = *(ushort *)(lVar13 + 10);
      *(ushort *)(lVar10 + 8) = uVar4;
    }
    else {
      uVar4 = *(ushort *)(lVar13 + 10);
      lVar10 = 0;
      if ((*(byte *)(lVar6 + (ulonglong)(uVar3 >> 3)) >> (uVar3 & 7) & 1) != 0) {
        lVar10 = (ulonglong)(uVar5 * uVar3) + lVar7;
      }
      *(ushort *)(lVar10 + 10) = uVar4;
    }
    if (uVar4 != 0xffff) {
      lVar10 = 0;
      if ((*(byte *)(lVar6 + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
        lVar10 = (ulonglong)((uint)uVar4 * (int)plVar8[1]) + *plVar8;
      }
      *(ushort *)(lVar10 + 8) = uVar3;
    }
    uVar11 = (ulonglong)(lVar13 - lVar7) / (ulonglong)uVar5;
    LOCK();
    pbVar1 = (byte *)(lVar6 + (uVar11 >> 3 & 0x1fffffff));
    *pbVar1 = *pbVar1 & ~(byte)(1 << ((byte)uVar11 & 7));
    UNLOCK();
    uVar12 = plVar8[4];
    LOCK();
    *(int *)(plVar8 + 2) = (int)plVar8[2] + -1;
    UNLOCK();
    do {
      *(int *)(*plVar8 + (ulonglong)(uint)((int)plVar8[1] * (int)uVar11)) = (int)uVar12;
      LOCK();
      uVar2 = plVar8[4];
      bVar14 = uVar12 == uVar2;
      if (bVar14) {
        plVar8[4] = (uVar12 & 0xffffffff00000000) + (uVar11 & 0xffffffff) + 0x100000000;
      }
      else {
        uVar12 = uVar2;
      }
      UNLOCK();
    } while (!bVar14);
    if (plVar8[3] != 0) {
      FUN_140189080(plVar8,lVar13);
    }
  }
  *(longlong *)(lVar15 + 800) = 0;
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar12 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar11 = uVar12;
      LOCK();
      if (uVar11 == uRam000000014abbf350) {
        uVar12 = uVar11;
        uRam000000014abbf350 = (ulonglong)((int)uVar11 - 1) | 0xffffffff00000000;
      }
      else {
        uVar12 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar11 != uVar12);
    if ((uVar11 & 0xfffffffe) != 0) {
      iRam000000014abbf360 = 0;
      lVar15 = lRam000000014abbf358;
      while( true ) {
        while (lVar15 < 0) {
          cVar9 = FUN_1400062d0(0x14abbf358,1,auStack_28 + 8);
          if (cVar9 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar15 == lRam000000014abbf358) {
          lVar10 = lVar15;
          lRam000000014abbf358 = lVar15 + 0x100000000;
        }
        else {
          lVar10 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lVar15 == lVar10) break;
        lVar15 = lVar10;
      }
      return;
    }
  }
  return;
}

