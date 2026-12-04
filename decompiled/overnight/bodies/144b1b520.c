/* 144b1b520 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144b1b520(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ushort uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  undefined2 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lStack_20;
  
  lVar10 = _DAT_14ab56e38;
  lVar9 = *param_1;
  if ((_DAT_14ab56e38 == 0) ||
     (((char)param_1[1] == '\0' &&
      (((lVar9 == 0 || (lVar11 = FUN_142837a10(lVar9), lVar11 == 0)) ||
       ((cVar7 = FUN_142837ac0(lVar11), cVar7 == '\0' &&
        ((lVar11 = FUN_142837a10(lVar11), lVar11 == 0 ||
         ((cVar7 = FUN_142837ac0(lVar11), cVar7 == '\0' &&
          ((lVar11 = FUN_142837a10(lVar11), lVar11 == 0 ||
           ((cVar7 = FUN_142837ac0(lVar11), cVar7 == '\0' &&
            ((lVar11 = FUN_142837a10(lVar11), lVar11 == 0 ||
             ((cVar7 = FUN_142837ac0(lVar11), cVar7 == '\0' &&
              ((lVar11 = FUN_142837a10(lVar11), lVar11 == 0 ||
               (cVar7 = FUN_142837ac0(lVar11), cVar7 == '\0')))))))))))))))))))))) {
    return;
  }
  lVar10 = FUN_144da6540(*(undefined4 *)(lVar10 + 0x9c));
  if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x10c0), lVar10 == 0)) {
    return;
  }
  uVar4 = *(ushort *)(lVar10 + 0x6e0);
  lVar11 = *(longlong *)(lVar10 + 0x6d8);
  cVar7 = FUN_140ba7b20(lVar11,uVar4,lVar9);
  if (cVar7 != '\0') {
    return;
  }
  if (uVar4 == *(ushort *)(lVar10 + 0x6e2)) {
    FUN_142837650(lVar10 + 0x6d8,uVar4 + 0x10);
    uVar4 = *(ushort *)(lVar10 + 0x6e0);
    lVar11 = *(longlong *)(lVar10 + 0x6d8);
  }
  *(ushort *)(lVar10 + 0x6e0) = uVar4 + 1;
  plVar1 = (longlong *)(lVar11 + (ulonglong)uVar4 * 8);
  if (*plVar1 == lVar9) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  if (*plVar1 != 0) {
    FUN_1452dfd90(*plVar1,plVar1);
  }
  *plVar1 = lVar9;
  plVar6 = plRam000000014abbf370;
  if (lVar9 != 0) {
    uVar13 = plRam000000014abbf370[4];
    do {
      uVar12 = uVar13;
      iVar14 = (int)uVar12;
      if (iVar14 == -2) goto code_r0x000145302f1b;
      LOCK();
      uVar3 = plVar6[4];
      if (uVar12 == uVar3) {
        plVar6[4] = (ulonglong)*(uint *)(*plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar14)) |
                    uVar12 & 0xffffffff00000000;
        uVar13 = uVar12;
      }
      else {
        uVar13 = uVar3;
      }
      UNLOCK();
    } while (uVar12 != uVar3);
    LOCK();
    *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
    UNLOCK();
    LOCK();
    pbVar2 = (byte *)(plVar6[5] + (uVar12 >> 3 & 0x1fffffff));
    *pbVar2 = *pbVar2 | (byte)(1 << ((byte)uVar12 & 7));
    UNLOCK();
    if (*plVar6 == 0) {
code_r0x000145302f1b:
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    lVar10 = *plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar14);
    if (plVar6[3] != 0) {
      FUN_14004c030(plVar6,lVar10);
    }
    FUN_1450cb0c0(lVar10,plVar1,*(undefined2 *)(lVar9 + 8));
    uVar4 = *(ushort *)(lVar9 + 8);
    uVar8 = (undefined2)
            ((ulonglong)(lVar10 - *plRam000000014abbf370) /
            (ulonglong)*(uint *)(plRam000000014abbf370 + 1));
    if (uVar4 != 0xffff) {
      lVar10 = 0;
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
        lVar10 = *plRam000000014abbf370 +
                 (ulonglong)(*(uint *)(plRam000000014abbf370 + 1) * (uint)uVar4);
      }
      *(undefined2 *)(lVar10 + 8) = uVar8;
    }
    *(undefined2 *)(lVar9 + 8) = uVar8;
  }
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar13 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar12 = uVar13;
      LOCK();
      if (uVar12 == uRam000000014abbf350) {
        uVar13 = uVar12;
        uRam000000014abbf350 = (ulonglong)((int)uVar12 - 1) | 0xffffffff00000000;
      }
      else {
        uVar13 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar12 != uVar13);
    if ((uVar12 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar7 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar7 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar9 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar9 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lStack_20 == lVar9) break;
        lStack_20 = lVar9;
      }
      return;
    }
  }
  return;
}

