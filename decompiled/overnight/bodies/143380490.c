/* 143380490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143380490(longlong *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  ushort uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  undefined2 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lStack_20;
  
  lVar8 = *param_1;
  lVar9 = FUN_1412670f0();
  if (lVar9 == 0) {
    return;
  }
  *(undefined4 *)(lVar9 + 0x18) = _DAT_14abbef40;
  plVar10 = (longlong *)(lVar9 + 0x10);
  if (*plVar10 == lVar8) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  if (*plVar10 != 0) {
    FUN_1452dfd90(*plVar10,plVar10);
  }
  *plVar10 = lVar8;
  plVar5 = plRam000000014abbf370;
  if (lVar8 != 0) {
    uVar12 = plRam000000014abbf370[4];
    do {
      uVar11 = uVar12;
      iVar13 = (int)uVar11;
      if (iVar13 == -2) goto code_r0x000145302f1b;
      LOCK();
      uVar2 = plVar5[4];
      if (uVar11 == uVar2) {
        plVar5[4] = (ulonglong)*(uint *)(*plVar5 + (ulonglong)(uint)((int)plVar5[1] * iVar13)) |
                    uVar11 & 0xffffffff00000000;
        uVar12 = uVar11;
      }
      else {
        uVar12 = uVar2;
      }
      UNLOCK();
    } while (uVar11 != uVar2);
    LOCK();
    *(int *)(plVar5 + 2) = (int)plVar5[2] + 1;
    UNLOCK();
    LOCK();
    pbVar1 = (byte *)(plVar5[5] + (uVar11 >> 3 & 0x1fffffff));
    *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar11 & 7));
    UNLOCK();
    if (*plVar5 == 0) {
code_r0x000145302f1b:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    lVar9 = *plVar5 + (ulonglong)(uint)((int)plVar5[1] * iVar13);
    if (plVar5[3] != 0) {
      FUN_14004c030(plVar5,lVar9);
    }
    FUN_1450cb0c0(lVar9,plVar10,*(undefined2 *)(lVar8 + 8));
    uVar3 = *(ushort *)(lVar8 + 8);
    uVar7 = (undefined2)
            ((ulonglong)(lVar9 - *plRam000000014abbf370) /
            (ulonglong)*(uint *)(plRam000000014abbf370 + 1));
    if (uVar3 != 0xffff) {
      lVar9 = 0;
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar3 >> 3)) >> (uVar3 & 7) & 1) != 0) {
        lVar9 = *plRam000000014abbf370 +
                (ulonglong)(*(uint *)(plRam000000014abbf370 + 1) * (uint)uVar3);
      }
      *(undefined2 *)(lVar9 + 8) = uVar7;
    }
    *(undefined2 *)(lVar8 + 8) = uVar7;
  }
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
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar6 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar8 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar8 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lStack_20 == lVar8) break;
        lStack_20 = lVar8;
      }
      return;
    }
  }
  return;
}

