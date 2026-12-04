/* 1421f1d60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1421f1d60(uint *param_1,longlong param_2)

{
  short *psVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  int *piVar6;
  longlong lVar7;
  longlong *plVar8;
  char cVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uStack_ac0;
  longlong *plStack_ab8;
  longlong alStack_ab0 [120];
  undefined8 uStack_6f0;
  undefined1 *puStack_6e8;
  undefined1 auStack_6e0 [120];
  undefined8 uStack_668;
  undefined1 *puStack_660;
  undefined1 auStack_658 [512];
  undefined8 uStack_458;
  undefined1 *puStack_450;
  undefined1 auStack_448 [512];
  undefined8 uStack_248;
  undefined1 *puStack_240;
  undefined1 auStack_238 [504];
  undefined *puStack_40;
  undefined8 uStack_38;
  longlong lStack_30;
  undefined1 uStack_28;
  
  plVar8 = _DAT_1499aad40;
  lVar4 = *(longlong *)(_DAT_1499aad40[8] + (ulonglong)*param_1 * 8);
  if ((*(char *)(lVar4 + 0xe0) == '\0') || ((*(byte *)(lVar4 + 0xf6) & 1) != 0)) {
    if (param_2 != 0) {
      puVar5 = *(uint **)(param_2 + 0xd0);
      uVar10 = puVar5[1];
      if (uVar10 == *puVar5) {
        uVar12 = 1;
        if (1 < uVar10) {
          uVar12 = uVar10 >> 1;
        }
        uVar12 = uVar12 + uVar10;
        if (uVar12 < 0x79) {
          puVar11 = puVar5 + 4;
        }
        else {
          puVar11 = (uint *)AllocateGameMemoryAligned(8,(ulonglong)uVar12 << 3);
          uVar10 = puVar5[1];
        }
        if (uVar10 != 0) {
          Import_memcpy_145f40560(puVar11,*(undefined8 *)(puVar5 + 2),(ulonglong)uVar10 << 3);
        }
        if (*(uint **)(puVar5 + 2) != (uint *)0x0 && puVar5 + 4 != *(uint **)(puVar5 + 2)) {
          FreeGameMemory();
        }
        *(uint **)(puVar5 + 2) = puVar11;
        *puVar5 = uVar12;
        uVar10 = puVar5[1];
      }
      else {
        puVar11 = *(uint **)(puVar5 + 2);
      }
      puVar5[1] = uVar10 + 1;
      *(longlong *)(puVar11 + (ulonglong)uVar10 * 2) = lVar4;
      uVar10 = puVar5[0xf5];
      if (uVar10 == puVar5[0xf4]) {
        uVar12 = 1;
        if (1 < uVar10) {
          uVar12 = uVar10 >> 1;
        }
        uVar12 = uVar12 + uVar10;
        if (uVar12 < 0x79) {
          puVar11 = puVar5 + 0xf8;
        }
        else {
          puVar11 = (uint *)AllocateGameMemoryAligned(1,uVar12);
          uVar10 = puVar5[0xf5];
        }
        if (uVar10 != 0) {
          Import_memcpy_145f40560(puVar11,*(undefined8 *)(puVar5 + 0xf6),uVar10);
        }
        if (*(uint **)(puVar5 + 0xf6) != (uint *)0x0 && puVar5 + 0xf8 != *(uint **)(puVar5 + 0xf6))
        {
          FreeGameMemory();
        }
        *(uint **)(puVar5 + 0xf6) = puVar11;
        puVar5[0xf4] = uVar12;
        uVar10 = puVar5[0xf5];
      }
      else {
        puVar11 = *(uint **)(puVar5 + 0xf6);
      }
      puVar5[0xf5] = uVar10 + 1;
      *(undefined1 *)((longlong)puVar11 + (ulonglong)uVar10) = 2;
      return;
    }
    lStack_30 = _DAT_1499aad40[0x17];
    plStack_ab8 = alStack_ab0;
    puStack_6e8 = auStack_6e0;
    puStack_660 = auStack_658;
    puStack_450 = auStack_448;
    uStack_ac0 = 0x100000078;
    uStack_6f0 = 0x100000078;
    uStack_668 = 0x40;
    puStack_240 = auStack_238;
    uStack_458 = 0x40;
    uStack_248 = 0x40;
    uStack_38 = 0;
    uStack_28 = 0;
    auStack_6e0[0] = 2;
    alStack_ab0[0] = lVar4;
  }
  else {
    LOCK();
    psVar1 = (short *)(lVar4 + 0x70);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    if (param_2 != 0) {
      lVar13 = *(longlong *)(param_2 + 0xd0);
      if ((*(char *)(lVar4 + 0xe0) != '\x01') &&
         (((*(ushort *)(lVar4 + 0xe4) == 0 ||
           ((*(ushort *)(lVar4 + 0xe4) & *(ushort *)((longlong)plVar8 + 0x5e)) != 0)) &&
          ((*(byte *)(lVar4 + 0xe1) & *(byte *)(plVar8 + 0xe)) == *(byte *)(lVar4 + 0xe2))))) {
        lVar7 = *(longlong *)(lVar4 + 0xe8);
        if ((lVar7 != 0) && (*(char *)(lVar4 + 0xf7) == '\0')) {
          *(undefined1 *)(lVar4 + 0xf7) = 1;
          puStack_40 = &UNK_14509b950;
          cVar9 = (**(code **)(lVar7 + 0x50))(lVar7 + 0xfU & 0xfffffffffffffff0);
          if (cVar9 == '\0') goto FUN_144e53a10;
        }
        *(undefined4 *)(lVar4 + 0xf0) = 2;
        uVar10 = *(uint *)(lVar13 + 0x87c);
        if (((uVar10 == *(uint *)(lVar13 + 0x878)) || (uVar10 < 2)) &&
           (uVar10 == *(uint *)(lVar13 + 0x878))) {
          uVar12 = 1;
          if (1 < uVar10) {
            uVar12 = uVar10 >> 1;
          }
          puStack_40 = &UNK_14509b998;
          FUN_145caff10(lVar13 + 0x878,uVar12 + uVar10);
          uVar10 = *(uint *)(lVar13 + 0x87c);
        }
        *(uint *)(lVar13 + 0x87c) = uVar10 + 1;
        *(longlong *)(*(longlong *)(lVar13 + 0x880) + (ulonglong)uVar10 * 8) = lVar4;
        *(undefined1 *)(lVar13 + 0xa98) = 1;
        return;
      }
FUN_144e53a10:
      puStack_40 = &UNK_144e53a2a;
      FUN_144e53c30(lVar4,lVar13,CONCAT71((int7)((ulonglong)lVar13 >> 8),1));
      if (*(char *)(lVar4 + 0xe0) == '\x03') {
        return;
      }
      LOCK();
      plVar2 = plVar8 + 0x16;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)*plVar2 == 0) {
        if (*(code **)(*plVar8 + 0x48) != NoOp_144e89130) {
          puStack_40 = &UNK_144e53ac3;
          (**(code **)(*plVar8 + 0x48))();
        }
        lVar4 = plVar8[0x15];
        if (0 < (longlong)(int)lVar4) {
          lVar13 = 0;
          do {
            piVar6 = (int *)plVar8[lVar13 + 0x13];
            LOCK();
            iVar3 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar3 == -0x7fffffff) {
              puStack_40 = &UNK_144e53ab1;
              FUN_140005930(*(undefined8 *)(piVar6 + 2));
            }
            lVar13 = lVar13 + 1;
          } while ((int)lVar4 != lVar13);
        }
      }
      return;
    }
    lStack_30 = plVar8[0x17];
    plStack_ab8 = alStack_ab0;
    puStack_6e8 = auStack_6e0;
    puStack_660 = auStack_658;
    uStack_ac0 = 0x78;
    uStack_6f0 = 0x78;
    puStack_450 = auStack_448;
    uStack_668 = 0x40;
    puStack_240 = auStack_238;
    uStack_458 = 0x40;
    uStack_248 = 0x40;
    uStack_38 = 0;
    uStack_28 = 0;
    FUN_14509b890(plVar8,lVar4,&uStack_ac0);
  }
  FUN_1400560b0(&uStack_ac0,0,7,4);
  FUN_144e547d0(&uStack_ac0);
  return;
}

