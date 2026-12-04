/* 142f88f40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f88f40(ulonglong *param_1)

{
  ulonglong *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ushort uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  code *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  bool bVar21;
  uint auStack_48 [2];
  undefined *puStack_40;
  uint *puStack_38;
  code *pcStack_20;
  
  uVar14 = *param_1;
  uVar12 = param_1[2];
  uVar7 = param_1[1];
  if (uVar7 == uVar14 || uVar14 == 0) {
    return;
  }
  if (((uVar12 != 0) && (*(char *)(uVar12 + 0x30) == '\x03')) &&
     (lVar13 = FUN_144f12500(*(undefined4 *)(uVar12 + 0x9c)), lVar13 != 0)) {
    FUN_14094de40(lVar13,0);
  }
  cVar8 = *(char *)(uVar14 + 0x30);
  if (cVar8 == '\x02') {
    uVar12 = 0;
    if ((uVar7 != 0) && (*(char *)(uVar7 + 0x30) == '\x03')) {
      uVar12 = uVar7;
    }
    lVar13 = FUN_14066f0d0(*(undefined4 *)(uVar14 + 0x9c));
    if (lVar13 == 0) {
      return;
    }
    FUN_140380410(lVar13,uVar12,0);
    FUN_14094de40(lVar13,uVar12,3);
    if (uVar12 == 0) {
      return;
    }
    lVar13 = FUN_144f12500(*(undefined4 *)(uVar12 + 0x9c));
    if (lVar13 == 0) {
      return;
    }
    uVar19 = 0;
    FUN_14094de40(lVar13,uVar14,0);
    puStack_40 = &UNK_14597e671;
    FUN_140380410(lVar13,uVar14);
    puStack_40 = &UNK_140adfe70;
    FUN_140adfee0();
    uVar16 = *(undefined4 *)((*(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0) + 0x9c);
    puStack_40 = &UNK_140adfe85;
    lVar13 = FUN_144e59150(uVar16);
    if ((*(byte *)(lVar13 + 0x2b) & 2) != 0 && (*(byte *)(lVar13 + 0x2b) & 1) == 0) {
      puStack_40 = &UNK_140adfea2;
      lVar13 = FUN_144f99da0(uVar16);
      if (lVar13 != 0) {
        do {
          if (*(char *)(lVar13 + 0x30) == '\x04') {
            puStack_40 = &UNK_140adfebb;
            lVar17 = FUN_1405e5f00(*(undefined4 *)(lVar13 + 0x9c));
            if (lVar17 != 0) {
              puStack_40 = &UNK_140adfeca;
              FUN_1403801f0(lVar17,CONCAT71((int7)((ulonglong)uVar19 >> 8),3) & 0xffffffff);
            }
          }
          puStack_40 = &UNK_140adfed5;
          lVar13 = FUN_144f99dc0(*(undefined4 *)(lVar13 + 0x9c));
        } while (lVar13 != 0);
      }
    }
    return;
  }
  if (cVar8 == '\x04') {
    uVar12 = 0;
    if ((uVar7 != 0) && (*(char *)(uVar7 + 0x30) == '\x03')) {
      uVar12 = uVar7;
    }
    uVar16 = *(undefined4 *)(uVar14 + 0x9c);
    lVar13 = FUN_1405e5f00(uVar16);
    if (lVar13 != 0) {
      FUN_143ae4830(lVar13);
      uVar16 = *(undefined4 *)(uVar14 + 0x9c);
    }
    lVar13 = FUN_1452feab0(uVar16);
    if (lVar13 == 0) {
      if (uVar12 == 0) {
        return;
      }
      puStack_38 = auStack_48;
      auStack_48[0] =
           (uint)((uVar14 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
      auStack_48[0] =
           *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)auStack_48[0] * 4) & 0xfffe0000 | auStack_48[0];
      pcStack_20 = NoOp_140004380;
      puStack_40 = (undefined *)uVar12;
      FUN_1402e5b80(4);
      return;
    }
    if (uVar12 == 0) {
      uVar10 = 0x1ffff;
    }
    else {
      plVar6 = *(longlong **)((ulonglong)*(byte *)(uVar12 + 0x30) * 8 + 0x14abbe7c0);
      uVar10 = (uint)((uVar12 - *plVar6) / (ulonglong)*(uint *)(plVar6 + 1)) & 0x1ffff;
      uVar10 = (*(byte *)(uVar12 + 0x30) & 0x1f) << 0x11 | uVar10 |
               (*(uint *)(plVar6[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
    }
    *(uint *)(lVar13 + 0x158) = uVar10;
    return;
  }
  if (cVar8 != '\x03') {
    return;
  }
  if (uVar7 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    if (*(char *)(uVar7 + 0x30) == '\x03') {
      uVar12 = uVar7;
    }
  }
  lVar13 = FUN_144f12500(*(undefined4 *)(uVar14 + 0x9c));
  if (lVar13 != 0) {
    FUN_14597e660(lVar13,uVar12);
    if (uVar12 == 0) {
      lVar13 = FUN_144da10f0(*(undefined4 *)(uVar14 + 0x9c));
      if (lVar13 == 0) {
        return;
      }
      goto code_r0x000141677dc5;
    }
    lVar13 = FUN_144f12500(*(undefined4 *)(uVar12 + 0x9c));
    if (lVar13 != 0) {
      FUN_14094de40(lVar13,uVar14);
    }
  }
  lVar13 = FUN_144da10f0(*(undefined4 *)(uVar14 + 0x9c));
  if (lVar13 == 0) {
    return;
  }
  if ((uVar12 != 0) && (*(ulonglong *)(lVar13 + 0xda0) == uVar14)) {
    return;
  }
code_r0x000141677dc5:
  if ((*(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0) == uVar7) {
    return;
  }
  *(byte *)(lVar13 + 0xdb2) = *(byte *)(lVar13 + 0xdb2) | 1;
  if (*(ulonglong *)(lVar13 + 0xda0) == uVar7) {
    return;
  }
  puVar1 = (ulonglong *)(lVar13 + 0xda0);
  AcquireRecursiveGameLock(0x14abbf350);
  plVar6 = plRam000000014abbf370;
  if (*puVar1 != 0) {
    uVar4 = *(ushort *)(lVar13 + 0xd98);
    uVar10 = *(uint *)(plRam000000014abbf370 + 1);
    lVar17 = plRam000000014abbf370[5];
    lVar5 = *plRam000000014abbf370;
    lVar18 = 0;
    if ((*(byte *)(lVar17 + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
      lVar18 = (ulonglong)(uVar10 * uVar4) + lVar5;
    }
    uVar4 = *(ushort *)(lVar18 + 8);
    if (uVar4 == 0xffff) {
      uVar9 = *(ushort *)(lVar18 + 10);
      *(ushort *)(*puVar1 + 8) = uVar9;
    }
    else {
      uVar9 = *(ushort *)(lVar18 + 10);
      lVar20 = 0;
      if ((*(byte *)(lVar17 + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
        lVar20 = (ulonglong)(uVar10 * uVar4) + lVar5;
      }
      *(ushort *)(lVar20 + 10) = uVar9;
    }
    if (uVar9 != 0xffff) {
      lVar20 = 0;
      if ((*(byte *)(lVar17 + (ulonglong)(uVar9 >> 3)) >> (uVar9 & 7) & 1) != 0) {
        lVar20 = (ulonglong)((uint)uVar9 * (int)plVar6[1]) + *plVar6;
      }
      *(ushort *)(lVar20 + 8) = uVar4;
    }
    uVar12 = (ulonglong)(lVar18 - lVar5) / (ulonglong)uVar10;
    LOCK();
    pbVar2 = (byte *)(lVar17 + (uVar12 >> 3 & 0x1fffffff));
    *pbVar2 = *pbVar2 & ~(byte)(1 << ((byte)uVar12 & 7));
    UNLOCK();
    uVar14 = plVar6[4];
    LOCK();
    *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
    UNLOCK();
    do {
      *(int *)(*plVar6 + (ulonglong)(uint)((int)plVar6[1] * (int)uVar12)) = (int)uVar14;
      LOCK();
      uVar3 = plVar6[4];
      bVar21 = uVar14 == uVar3;
      if (bVar21) {
        plVar6[4] = (uVar14 & 0xffffffff00000000) + (uVar12 & 0xffffffff) + 0x100000000;
      }
      else {
        uVar14 = uVar3;
      }
      UNLOCK();
    } while (!bVar21);
    if (plVar6[3] != 0) {
      FUN_140189080(plVar6,lVar18);
    }
  }
  *puVar1 = uVar7;
  plVar6 = plRam000000014abbf370;
  if (uVar7 != 0) {
    uVar14 = plRam000000014abbf370[4];
    do {
      uVar12 = uVar14;
      iVar15 = (int)uVar12;
      if (iVar15 == -2) goto code_r0x0001413bbe53;
      LOCK();
      uVar3 = plVar6[4];
      if (uVar12 == uVar3) {
        plVar6[4] = (ulonglong)*(uint *)(*plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar15)) |
                    uVar12 & 0xffffffff00000000;
        uVar14 = uVar12;
      }
      else {
        uVar14 = uVar3;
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
code_r0x0001413bbe53:
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    lVar17 = *plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar15);
    if (plVar6[3] != 0) {
      FUN_14004c030(plVar6,lVar17);
    }
    FUN_1450cb0c0(lVar17,puVar1,*(undefined2 *)(uVar7 + 8));
    uVar4 = *(ushort *)(uVar7 + 8);
    uVar9 = (ushort)((ulonglong)(lVar17 - *plRam000000014abbf370) /
                    (ulonglong)*(uint *)(plRam000000014abbf370 + 1));
    if (uVar4 != 0xffff) {
      lVar17 = 0;
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0) {
        lVar17 = *plRam000000014abbf370 +
                 (ulonglong)(*(uint *)(plRam000000014abbf370 + 1) * (uint)uVar4);
      }
      *(ushort *)(lVar17 + 8) = uVar9;
    }
    *(ushort *)(uVar7 + 8) = uVar9;
    *(ushort *)(lVar13 + 0xd98) = uVar9;
  }
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar14 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar12 = uVar14;
      LOCK();
      if (uVar12 == uRam000000014abbf350) {
        uVar14 = uVar12;
        uRam000000014abbf350 = (ulonglong)((int)uVar12 - 1) | 0xffffffff00000000;
      }
      else {
        uVar14 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar12 != uVar14);
    if ((uVar12 & 0xfffffffe) != 0) {
      pcStack_20 = pcRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while ((longlong)pcStack_20 < 0) {
          cVar8 = FUN_1400062d0(0x14abbf358,1,&pcStack_20);
          if (cVar8 != '\0') {
            return;
          }
        }
        LOCK();
        if (pcStack_20 == pcRam000000014abbf358) {
          pcVar11 = pcStack_20;
          pcRam000000014abbf358 = pcStack_20 + 0x100000000;
        }
        else {
          pcVar11 = pcRam000000014abbf358;
        }
        UNLOCK();
        if (pcStack_20 == pcVar11) break;
        pcStack_20 = pcVar11;
      }
      return;
    }
  }
  return;
}

