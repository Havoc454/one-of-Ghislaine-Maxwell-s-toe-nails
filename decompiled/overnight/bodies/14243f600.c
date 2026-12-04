/* 14243f600 | Ghidra decompilation */

void FUN_14243f600(longlong *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ushort uVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *plVar7;
  char cVar8;
  undefined2 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  longlong lStack_20;
  
  lVar13 = *param_1;
  iVar12 = *(int *)(lVar13 + 0x5f8);
  if ((longlong)iVar12 == 0x20) {
    return;
  }
  lVar5 = param_1[1];
  *(int *)(lVar13 + 0x5f8) = iVar12 + 1;
  plVar2 = (longlong *)(lVar13 + 0x4f8 + (longlong)iVar12 * 8);
  if (*plVar2 == lVar5) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  if (*plVar2 != 0) {
    FUN_1452dfd90(*plVar2,plVar2);
  }
  *plVar2 = lVar5;
  plVar7 = plRam000000014abbf370;
  if (lVar5 != 0) {
    uVar11 = plRam000000014abbf370[4];
    do {
      uVar10 = uVar11;
      iVar12 = (int)uVar10;
      if (iVar12 == -2) goto code_r0x00014546b7e2;
      LOCK();
      uVar3 = plVar7[4];
      if (uVar10 == uVar3) {
        plVar7[4] = (ulonglong)*(uint *)(*plVar7 + (ulonglong)(uint)((int)plVar7[1] * iVar12)) |
                    uVar10 & 0xffffffff00000000;
        uVar11 = uVar10;
      }
      else {
        uVar11 = uVar3;
      }
      UNLOCK();
    } while (uVar10 != uVar3);
    LOCK();
    *(int *)(plVar7 + 2) = (int)plVar7[2] + 1;
    UNLOCK();
    LOCK();
    pbVar1 = (byte *)(plVar7[5] + (uVar10 >> 3 & 0x1fffffff));
    *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar10 & 7));
    UNLOCK();
    if (*plVar7 == 0) {
code_r0x00014546b7e2:
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    lVar13 = *plVar7 + (ulonglong)(uint)((int)plVar7[1] * iVar12);
    if (plVar7[3] != 0) {
      FUN_14004c030(plVar7,lVar13);
    }
    FUN_1450cb0c0(lVar13,plVar2,*(undefined2 *)(lVar5 + 8));
    uVar4 = *(ushort *)(lVar5 + 8);
    uVar9 = (undefined2)
            ((ulonglong)(lVar13 - *plRam000000014abbf370) /
            (ulonglong)*(uint *)(plRam000000014abbf370 + 1));
    if (uVar4 != 0xffff) {
      lVar13 = 0;
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
        lVar13 = *plRam000000014abbf370 +
                 (ulonglong)(*(uint *)(plRam000000014abbf370 + 1) * (uint)uVar4);
      }
      *(undefined2 *)(lVar13 + 8) = uVar9;
    }
    *(undefined2 *)(lVar5 + 8) = uVar9;
  }
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar11 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar10 = uVar11;
      LOCK();
      if (uVar10 == uRam000000014abbf350) {
        uVar11 = uVar10;
        uRam000000014abbf350 = (ulonglong)((int)uVar10 - 1) | 0xffffffff00000000;
      }
      else {
        uVar11 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar10 != uVar11);
    if ((uVar10 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar8 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar8 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar13 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar13 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lStack_20 == lVar13) break;
        lStack_20 = lVar13;
      }
      return;
    }
  }
  return;
}

