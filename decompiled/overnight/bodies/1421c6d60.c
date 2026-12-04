/* 1421c6d60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1421c6d60(undefined8 param_1,longlong param_2)

{
  short *psVar1;
  longlong *plVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  char cVar9;
  uint *puVar10;
  uint uVar11;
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
  puStack_40 = &UNK_1403005c8;
  cVar9 = FUN_140698270(uRam00000001499aad30);
  if (cVar9 == '\0') {
    LOCK();
    plVar2 = plVar8 + 0xb5;
    *(short *)plVar2 = (short)*plVar2 + -1;
    UNLOCK();
    if ((short)*plVar2 == 0) {
      puStack_40 = &UNK_1403005db;
      FUN_140300650();
    }
    puStack_40 = &UNK_1403005e0;
    FUN_140300630();
    puStack_40 = &UNK_1403005ea;
    FUN_1451c3d00(plVar8,5);
    puStack_40 = &UNK_1403005f4;
    FUN_1451c3d00(plVar8,6);
    puStack_40 = &UNK_1451c3d10;
    FUN_1451c3d50();
    lVar7 = plVar8[0xde];
    uVar11 = *(uint *)(lVar7 + 0x78);
    if ((uVar11 == 0xffffffff) || (*(char *)(lVar7 + 0x7c) != '\0')) {
      return;
    }
    param_2 = 0;
    *(undefined1 *)(lVar7 + 0x7c) = 1;
  }
  else {
    puStack_40 = &UNK_140300612;
    FUN_144f4b5f0(plVar8,*(undefined4 *)((longlong)plVar8 + 0x5d4));
    uVar11 = *(uint *)((longlong)plVar8 + 0x5d4);
  }
  lVar7 = *(longlong *)(plVar8[8] + (ulonglong)uVar11 * 8);
  if ((*(char *)(lVar7 + 0xe0) == '\0') || ((*(byte *)(lVar7 + 0xf6) & 1) != 0)) {
    if (param_2 != 0) {
      puVar4 = *(uint **)(param_2 + 0xd0);
      uVar11 = puVar4[1];
      if (uVar11 == *puVar4) {
        uVar12 = 1;
        if (1 < uVar11) {
          uVar12 = uVar11 >> 1;
        }
        uVar12 = uVar12 + uVar11;
        if (uVar12 < 0x79) {
          puVar10 = puVar4 + 4;
        }
        else {
          puVar10 = (uint *)AllocateGameMemoryAligned(8,(ulonglong)uVar12 << 3);
          uVar11 = puVar4[1];
        }
        if (uVar11 != 0) {
          Import_memcpy_145f40560(puVar10,*(undefined8 *)(puVar4 + 2),(ulonglong)uVar11 << 3);
        }
        if (*(uint **)(puVar4 + 2) != (uint *)0x0 && puVar4 + 4 != *(uint **)(puVar4 + 2)) {
          FreeGameMemory();
        }
        *(uint **)(puVar4 + 2) = puVar10;
        *puVar4 = uVar12;
        uVar11 = puVar4[1];
      }
      else {
        puVar10 = *(uint **)(puVar4 + 2);
      }
      puVar4[1] = uVar11 + 1;
      *(longlong *)(puVar10 + (ulonglong)uVar11 * 2) = lVar7;
      uVar11 = puVar4[0xf5];
      if (uVar11 == puVar4[0xf4]) {
        uVar12 = 1;
        if (1 < uVar11) {
          uVar12 = uVar11 >> 1;
        }
        uVar12 = uVar12 + uVar11;
        if (uVar12 < 0x79) {
          puVar10 = puVar4 + 0xf8;
        }
        else {
          puVar10 = (uint *)AllocateGameMemoryAligned(1,uVar12);
          uVar11 = puVar4[0xf5];
        }
        if (uVar11 != 0) {
          Import_memcpy_145f40560(puVar10,*(undefined8 *)(puVar4 + 0xf6),uVar11);
        }
        if (*(uint **)(puVar4 + 0xf6) != (uint *)0x0 && puVar4 + 0xf8 != *(uint **)(puVar4 + 0xf6))
        {
          FreeGameMemory();
        }
        *(uint **)(puVar4 + 0xf6) = puVar10;
        puVar4[0xf4] = uVar12;
        uVar11 = puVar4[0xf5];
      }
      else {
        puVar10 = *(uint **)(puVar4 + 0xf6);
      }
      puVar4[0xf5] = uVar11 + 1;
      *(undefined1 *)((longlong)puVar10 + (ulonglong)uVar11) = 2;
      return;
    }
    lStack_30 = plVar8[0x17];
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
    alStack_ab0[0] = lVar7;
  }
  else {
    LOCK();
    psVar1 = (short *)(lVar7 + 0x70);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    if (param_2 != 0) {
      lVar13 = *(longlong *)(param_2 + 0xd0);
      if ((*(char *)(lVar7 + 0xe0) != '\x01') &&
         (((*(ushort *)(lVar7 + 0xe4) == 0 ||
           ((*(ushort *)(lVar7 + 0xe4) & *(ushort *)((longlong)plVar8 + 0x5e)) != 0)) &&
          ((*(byte *)(lVar7 + 0xe1) & *(byte *)(plVar8 + 0xe)) == *(byte *)(lVar7 + 0xe2))))) {
        lVar6 = *(longlong *)(lVar7 + 0xe8);
        if ((lVar6 != 0) && (*(char *)(lVar7 + 0xf7) == '\0')) {
          *(undefined1 *)(lVar7 + 0xf7) = 1;
          puStack_40 = &UNK_14509b950;
          cVar9 = (**(code **)(lVar6 + 0x50))(lVar6 + 0xfU & 0xfffffffffffffff0);
          if (cVar9 == '\0') goto FUN_144e53a10;
        }
        *(undefined4 *)(lVar7 + 0xf0) = 2;
        uVar11 = *(uint *)(lVar13 + 0x87c);
        if (((uVar11 == *(uint *)(lVar13 + 0x878)) || (uVar11 < 2)) &&
           (uVar11 == *(uint *)(lVar13 + 0x878))) {
          uVar12 = 1;
          if (1 < uVar11) {
            uVar12 = uVar11 >> 1;
          }
          puStack_40 = &UNK_14509b998;
          FUN_145caff10(lVar13 + 0x878,uVar12 + uVar11);
          uVar11 = *(uint *)(lVar13 + 0x87c);
        }
        *(uint *)(lVar13 + 0x87c) = uVar11 + 1;
        *(longlong *)(*(longlong *)(lVar13 + 0x880) + (ulonglong)uVar11 * 8) = lVar7;
        *(undefined1 *)(lVar13 + 0xa98) = 1;
        return;
      }
FUN_144e53a10:
      puStack_40 = &UNK_144e53a2a;
      FUN_144e53c30(lVar7,lVar13,CONCAT71((int7)((ulonglong)lVar13 >> 8),1));
      if (*(char *)(lVar7 + 0xe0) == '\x03') {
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
        lVar7 = plVar8[0x15];
        if (0 < (longlong)(int)lVar7) {
          lVar13 = 0;
          do {
            piVar5 = (int *)plVar8[lVar13 + 0x13];
            LOCK();
            iVar3 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar3 == -0x7fffffff) {
              puStack_40 = &UNK_144e53ab1;
              FUN_140005930(*(undefined8 *)(piVar5 + 2));
            }
            lVar13 = lVar13 + 1;
          } while ((int)lVar7 != lVar13);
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
    FUN_14509b890(plVar8,lVar7,&uStack_ac0);
  }
  FUN_1400560b0(&uStack_ac0,0,7,4);
  FUN_144e547d0(&uStack_ac0);
  return;
}

