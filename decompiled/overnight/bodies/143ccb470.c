/* 143ccb470 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ccb470(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iStack_74;
  int aiStack_70 [2];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  longlong lStack_50;
  int iStack_48;
  int iStack_44;
  
  uVar6 = param_1[1];
  if (uVar6 == 0x1ffff) {
    lVar13 = 0;
  }
  else {
    uVar2 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    lVar13 = 0;
    if (((uVar6 ^ uVar2) < 0x20000) &&
       ((uVar2 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6))) {
      lVar13 = (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14ab7f648[1]) + *_DAT_14ab7f648;
    }
  }
  uVar6 = *param_1;
  if (uVar6 == 0x1ffff) {
    return;
  }
  uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  if ((uVar2 & 0x7fe0000) != (uVar6 & 0xfffe0000)) {
    return;
  }
  if (lVar13 == 0 || *_DAT_14abb6918 == 0) {
    return;
  }
  lVar11 = *_DAT_14abb6918 + (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abb6918[1]);
  cVar5 = FUN_1405281e0(*(undefined4 *)(lVar13 + 0x58));
  if ((cVar5 != '\0') || (*(uint *)(lVar13 + 0x48) == 0)) {
    return;
  }
  uVar12 = 0;
  while (uVar6 = *(uint *)(lVar13 + 0x28 + uVar12 * 4), (uVar6 & 0x3f8000) != 0x50000) {
    uVar12 = uVar12 + 1;
    if (*(uint *)(lVar13 + 0x48) == uVar12) {
      return;
    }
  }
  uVar6 = uVar6 & 0x7fff;
  if ((~*(uint *)(plRam000000014ab7f6e0[5] + (ulonglong)uVar6 * 4) &
      *(uint *)(plRam000000014ab7f6e0 + 6)) != 0) {
    return;
  }
  if (*plRam000000014ab7f6e0 == 0) {
    return;
  }
  lVar8 = FUN_14513c970(*puRam0000000149ab14a8,*(undefined8 *)(puRam0000000149ab14a8 + 2),
                        *(undefined8 *)
                         (*plRam000000014ab7f6e0 +
                         (ulonglong)(uVar6 * (int)plRam000000014ab7f6e0[1])));
  if (lVar8 == 0) {
    return;
  }
  if (*(char *)(lVar8 + 0x5f) != '\0') {
    return;
  }
  if (*(int *)(lVar8 + 0x50) != 0x1ffff) {
    iStack_48 = *(int *)(lVar8 + 0x50);
    FUN_140f94b40(auStack_60);
    lVar9 = FUN_1404df9f0(auStack_60);
    if (lVar9 != 0) {
      JumpTo_144f92f10_144f92f00(aiStack_70,lVar11);
      FUN_144f93030(aiStack_70,&iStack_74);
      FUN_144f93030(auStack_60,&iStack_44);
      if ((iStack_44 == 0x1ffff) || (iStack_44 != iStack_74)) {
        FUN_140f94b30(lVar9,lVar11);
        lVar8 = FUN_1407d3490(*(undefined4 *)(lVar9 + 0xc),*(undefined8 *)(lVar9 + 0x10),
                              *(undefined4 *)(lVar9 + 0x1c));
        if (lVar8 != 0) {
          FUN_140f94bd0(lVar8,lVar11,lVar13);
          FUN_140f94c20(lVar8,lVar11);
        }
      }
      FUN_1450422a0(aiStack_70);
      goto code_r0x000140f9499f;
    }
    FUN_1450422a0(auStack_60);
  }
  JumpTo_144f92f10_144f92f00(auStack_60,lVar11);
  puVar10 = (undefined4 *)FUN_140d885d0(auStack_60);
  if ((puVar10 != (undefined4 *)0x0) &&
     (*(undefined4 *)(lVar8 + 0x50) = *puVar10, *(char *)(lVar8 + 0x57) != '\0')) {
    aiStack_70[0] = 0;
    uStack_68 = 0;
    FUN_1453b7790();
    uVar6 = *(uint *)(lVar8 + 0xc);
    if ((ulonglong)uVar6 != 0) {
      lStack_50 = *(longlong *)(lVar8 + 0x10);
      lVar8 = 0;
      do {
        uVar3 = *(undefined8 *)(lStack_50 + lVar8);
        uVar1 = *_DAT_14ab5d000;
        uVar4 = *(undefined8 *)(_DAT_14ab5d000 + 2);
        lVar9 = FUN_1453b77f0(uVar1,uVar4,uVar3);
        if ((((lVar9 != 0) && (lVar9 = FUN_14513c8c0(uVar1,uVar4,uVar3), lVar9 != 0)) &&
            (cVar5 = FUN_1405281e0(*(undefined4 *)(lVar9 + 0x58)), cVar5 == '\0')) &&
           (((lVar9 = FUN_14075a460(lVar9), lVar9 != 0 && (*(char *)(lVar9 + 0x30) == '\x03')) &&
            ((cVar5 = FUN_140f94b80(*(undefined4 *)(lVar9 + 0x9c),*(undefined4 *)(lVar9 + 0xe8)),
             cVar5 != '\0' &&
             (iVar7 = FUN_140d88570(puVar10[3],*(undefined8 *)(puVar10 + 4),lVar9), iVar7 == -1)))))
           ) {
          FUN_140f94b30(puVar10,lVar9);
          lVar9 = FUN_1407d3490(puVar10[3],*(undefined8 *)(puVar10 + 4),puVar10[7]);
          if (lVar9 != 0) {
            FUN_140f94bd0(lVar9,lVar11,lVar13);
            FUN_140f94c20(lVar9,lVar11);
          }
        }
        lVar8 = lVar8 + 8;
      } while ((ulonglong)uVar6 * 8 != lVar8);
    }
    if (aiStack_70[0] != 0) {
      do {
        FUN_1453b77c0(aiStack_70);
      } while (aiStack_70[0] != 0);
    }
  }
code_r0x000140f9499f:
  FUN_1450422a0(auStack_60);
  return;
}

