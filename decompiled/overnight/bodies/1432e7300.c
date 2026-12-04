/* 1432e7300 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140275f80(uint param_1,uint *param_2)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 auVar17 [64];
  undefined8 uVar18;
  undefined8 uVar20;
  undefined1 auVar19 [64];
  uint uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined8 uStack_160;
  undefined1 auStack_148 [32];
  undefined8 uStack_128;
  undefined1 auStack_110 [32];
  undefined8 uStack_f0;
  undefined1 auStack_d8 [32];
  undefined8 uStack_b8;
  undefined1 auStack_a0 [32];
  undefined8 uStack_80;
  
  if (param_1 == 0 || lRam000000014ab83eb8 == 0) {
    return;
  }
  if ((*(char *)(lRam000000014ab83eb8 + 0x20) == '\x01') &&
     (*(char *)(lRam000000014ab83eb8 + 0x21) != '\x01')) {
    iVar7 = *(int *)(lRam000000014ab83eb8 + 0x14) + -1;
    if (iVar7 < 0) {
      return;
    }
    iVar15 = 0;
    while( true ) {
      uVar14 = (uint)(iVar15 + iVar7) >> 1;
      uVar10 = (ulonglong)
               *(uint *)(*(longlong *)(lRam000000014ab83eb8 + 0x18) + (ulonglong)uVar14 * 4);
      uVar12 = _DAT_14ab83ec0 + uVar10;
      if (uVar10 != 0) {
        uVar10 = uVar12;
      }
      if (*(uint *)(uVar10 + 0x20) == param_1) break;
      if (param_1 < *(uint *)(uVar10 + 0x20)) {
        iVar7 = uVar14 - 1;
      }
      else {
        iVar15 = uVar14 + 1;
      }
      if (iVar7 < iVar15) {
        return;
      }
    }
  }
  else {
    if ((ulonglong)*(uint *)(lRam000000014ab83eb8 + 0x14) == 0) {
      return;
    }
    lVar13 = 0;
    while( true ) {
      uVar10 = (ulonglong)*(uint *)(*(longlong *)(lRam000000014ab83eb8 + 0x18) + lVar13);
      uVar12 = _DAT_14ab83ec0 + uVar10;
      if (uVar10 != 0) {
        uVar10 = uVar12;
      }
      if (*(uint *)(uVar10 + 0x20) == param_1) break;
      lVar13 = lVar13 + 4;
      if ((ulonglong)*(uint *)(lRam000000014ab83eb8 + 0x14) * 4 == lVar13) {
        return;
      }
    }
  }
  if ((uVar12 != 0) && (*(char *)(uVar12 + 0x19) == '\x01')) {
    FUN_1432ea460(auStack_110);
    auVar17 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
    puVar1 = param_2 + 8;
    while (cVar2 = FUN_144e682e0(uVar12,auStack_110), cVar2 != '\0') {
      puVar9 = (uint *)FUN_145577a70(uStack_f0);
      uVar14 = *puVar9;
      uVar18 = *(undefined8 *)(puVar9 + 4);
      uVar20 = *(undefined8 *)(puVar9 + 6);
      uVar3 = FUN_145577a90(uStack_f0);
      uVar4 = FUN_145577ab0(uStack_f0);
      uVar5 = FUN_144e96780(uStack_f0);
      FUN_144edda40(auStack_148);
      cVar2 = FUN_144e682e0(uVar12,auStack_148);
      if (cVar2 == '\0') {
        FUN_144edda80(&uStack_180);
        cVar2 = FUN_144e682e0(uVar12,&uStack_180);
        if (cVar2 != '\0') {
          uVar6 = FUN_1401bcc90(uStack_160);
          goto code_r0x0001402761a9;
        }
        FUN_1432ea6f0(auStack_a0);
        cVar2 = FUN_144e682e0(uVar12,auStack_a0);
        if (cVar2 != '\0') {
          uVar6 = FUN_140440de0(uStack_80);
          goto code_r0x0001402761a9;
        }
        FUN_1432ea720(auStack_d8);
        cVar2 = FUN_144e682e0(uVar12,auStack_d8);
        if (cVar2 != '\0') {
          uVar6 = FUN_140394910(uStack_b8);
          goto code_r0x0001402761a9;
        }
        uVar11 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_140219170(uStack_128);
code_r0x0001402761a9:
        uVar11 = 1;
      }
      uVar8 = param_2[1];
      if (uVar8 == *param_2) {
        uVar16 = uVar8 >> 1;
        if (uVar8 < 2) {
          uVar16 = 1;
        }
        uVar16 = uVar16 + uVar8;
        puVar9 = puVar1;
        if (0x10 < uVar16) {
          puVar9 = (uint *)AllocateGameMemoryAligned(0x10,(ulonglong)uVar16 << 6);
          uVar8 = param_2[1];
        }
        if (uVar8 != 0) {
          Import_memcpy_145f40560(puVar9,*(undefined8 *)(param_2 + 4),(ulonglong)uVar8 << 6);
        }
        if (*(uint **)(param_2 + 4) != (uint *)0x0 && puVar1 != *(uint **)(param_2 + 4)) {
          FreeGameMemory();
        }
        *(uint **)(param_2 + 4) = puVar9;
        *param_2 = uVar16;
        uVar8 = param_2[1];
      }
      else {
        puVar9 = *(uint **)(param_2 + 4);
      }
      uVar10 = (ulonglong)uVar8;
      lVar13 = uVar10 * 0x40;
      param_2[1] = uVar8 + 1;
      puVar9[uVar10 * 0x10] = uVar14;
      *(ulonglong *)(puVar9 + uVar10 * 0x10 + 1) = CONCAT44(uStack_17c,uStack_180);
      puVar9[uVar10 * 0x10 + 3] = uStack_178;
      *(undefined8 *)(puVar9 + uVar10 * 0x10 + 4) = uVar18;
      *(undefined8 *)(puVar9 + uVar10 * 0x10 + 4 + 2) = uVar20;
      *(undefined1 (*) [16])(puVar9 + uVar10 * 0x10 + 8) = auVar17._0_16_;
      puVar9[uVar10 * 0x10 + 0xc] = 0;
      *(undefined1 *)(puVar9 + uVar10 * 0x10 + 0xd) = 0;
      *(undefined1 *)((longlong)puVar9 + lVar13 + 0x35) = uVar11;
      puVar9[uVar10 * 0x10 + 0xe] = 0xffffffff;
      *(undefined1 *)(puVar9 + uVar10 * 0x10 + 0xf) = uVar3;
      *(undefined1 *)((longlong)puVar9 + lVar13 + 0x3d) = uVar4;
      *(undefined1 *)((longlong)puVar9 + lVar13 + 0x3e) = uVar5;
      *(undefined1 *)((longlong)puVar9 + lVar13 + 0x3f) = uVar6;
    }
    FUN_144edda00(auStack_148);
    auVar19 = ZEXT864(0);
    while (cVar2 = FUN_144e682e0(uVar12,auStack_148), cVar2 != '\0') {
      FUN_1432ea780(uStack_128,&uStack_180);
      if (uStack_180 != 0) {
        FUN_1432ea780(uStack_128,&uStack_180);
        uVar8 = uStack_180;
        uVar14 = param_2[1];
        if (uVar14 == *param_2) {
          uVar16 = uVar14 >> 1;
          if (uVar14 < 2) {
            uVar16 = 1;
          }
          uVar16 = uVar16 + uVar14;
          puVar9 = puVar1;
          if (0x10 < uVar16) {
            puVar9 = (uint *)AllocateGameMemoryAligned(0x10,(ulonglong)uVar16 << 6);
            uVar14 = param_2[1];
          }
          if (uVar14 != 0) {
            Import_memcpy_145f40560(puVar9,*(undefined8 *)(param_2 + 4),(ulonglong)uVar14 << 6);
          }
          if (*(uint **)(param_2 + 4) != (uint *)0x0 && puVar1 != *(uint **)(param_2 + 4)) {
            FreeGameMemory();
          }
          *(uint **)(param_2 + 4) = puVar9;
          *param_2 = uVar16;
          uVar14 = param_2[1];
        }
        else {
          puVar9 = *(uint **)(param_2 + 4);
        }
        uVar10 = (ulonglong)uVar14;
        param_2[1] = uVar14 + 1;
        puVar9[uVar10 * 0x10] = uVar8;
        *(ulonglong *)(puVar9 + uVar10 * 0x10 + 1) = CONCAT44(uStack_17c,uStack_180);
        puVar9[uVar10 * 0x10 + 3] = uStack_178;
        *(undefined1 (*) [16])(puVar9 + uVar10 * 0x10 + 4) = auVar19._0_16_;
        *(undefined1 (*) [16])(puVar9 + uVar10 * 0x10 + 8) = auVar17._0_16_;
        puVar9[uVar10 * 0x10 + 0xc] = 0;
        *(undefined2 *)(puVar9 + uVar10 * 0x10 + 0xd) = 0;
        (puVar9 + uVar10 * 0x10 + 0xe)[0] = 0xffffffff;
        (puVar9 + uVar10 * 0x10 + 0xe)[1] = 0;
      }
    }
  }
  return;
}

