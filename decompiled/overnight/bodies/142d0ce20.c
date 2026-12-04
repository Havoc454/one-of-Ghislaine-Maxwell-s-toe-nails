/* 142d0ce20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d0ce20(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  bool bVar15;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  int iStack_84;
  uint uStack_80;
  char cStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint *puStack_58;
  undefined *puStack_50;
  code *pcStack_48;
  code *pcStack_40;
  
  uVar5 = _DAT_149dc5c30;
  lVar4 = *param_1;
  lVar12 = FUN_1451c4110(lVar4,0);
  if (lVar12 == 0) {
    return;
  }
  lVar13 = FUN_1451c4110(lVar4,1);
  lVar6 = lRam000000014ab56e38;
  iVar1 = *(int *)(lVar4 + 0x3c);
  iStack_84 = iVar1;
  FUN_1409ac7a0(lVar4);
  cVar7 = FUN_141fd4c00(lVar4);
  if (cVar7 == '\0') {
    return;
  }
  uStack_85 = 0;
  uStack_86 = 0;
  uStack_87 = 0;
  FUN_140888b00(lVar4);
  if (iVar1 == 6) {
    *(undefined1 *)(lVar4 + 0xe3) = 1;
    *(byte *)(lVar4 + 0xd1) = *(byte *)(lVar4 + 0xd1) | 8;
  }
  else if (iVar1 == 4) {
    *(undefined1 *)(lVar4 + 0xe5) = 1;
  }
  else if (iVar1 == 3) {
    *(undefined1 *)(lVar4 + 0xe4) = 1;
  }
  uVar11 = FUN_142d0aad0(lVar12,&iStack_84,0);
  *(undefined4 *)(lVar4 + 0xec) = uVar11;
  uVar8 = FUN_141fd4e30(*(undefined4 *)(lVar12 + 0x9c));
  *(undefined1 *)(lVar4 + 0xe2) = uVar8;
  uVar11 = *(undefined4 *)(lVar12 + 0x9c);
  cVar7 = FUN_144e238f0(uVar11);
  if (cVar7 == '\0') {
    if (lVar13 != 0) {
      cVar7 = FUN_144e238f0(*(undefined4 *)(lVar13 + 0x9c));
      if (cVar7 != '\0') goto code_r0x000142d0cf3c;
      goto code_r0x000142d0cf4a;
    }
code_r0x000142d0cf65:
    cVar7 = JumpTo_144e72540_144e72530(uVar11);
    if (cVar7 != '\0') {
code_r0x000142d0cf6e:
      *(undefined1 *)(lVar4 + 0xde) = 1;
    }
  }
  else {
code_r0x000142d0cf3c:
    *(undefined1 *)(lVar4 + 0xdf) = 1;
    uVar11 = *(undefined4 *)(lVar12 + 0x9c);
code_r0x000142d0cf4a:
    cVar7 = JumpTo_144e72540_144e72530(uVar11);
    if (cVar7 != '\0') goto code_r0x000142d0cf6e;
    if (lVar13 != 0) {
      uVar11 = *(undefined4 *)(lVar13 + 0x9c);
      goto code_r0x000142d0cf65;
    }
  }
  bVar9 = FUN_142d0cab0(uVar5,lVar4);
  cVar7 = FUN_140eca250(lVar4);
  if (cVar7 == '\0') {
    return;
  }
  uStack_68 = *(undefined8 *)(lVar12 + 0x70);
  uStack_60 = *(undefined8 *)(lVar12 + 0x78);
  cVar7 = FUN_140f19670(uVar5,&uStack_68,0xffffffff);
  if (cVar7 == '\0') {
    if (lVar13 != 0) {
      uStack_78 = *(undefined8 *)(lVar13 + 0x70);
      uStack_70 = *(undefined8 *)(lVar13 + 0x78);
      cVar7 = FUN_140f19670(uVar5,&uStack_78,0xffffffff);
      if (cVar7 != '\0') {
        *(undefined2 *)(lVar4 + 0xdb) = 0x101;
      }
      goto code_r0x000142d0cff2;
    }
code_r0x000142d0d035:
    if (bVar9 != 1 || lVar6 == 0) {
code_r0x000142d0d0e4:
      cVar7 = '\0';
      goto code_r0x000142d0d11d;
    }
    lVar14 = FUN_1450ade90(*(undefined4 *)(lVar12 + 0x9c));
    bVar15 = false;
  }
  else {
    *(undefined2 *)(lVar4 + 0xdb) = 0x101;
    if (lVar13 == 0) goto code_r0x000142d0d035;
code_r0x000142d0cff2:
    uVar8 = FUN_144fe0a80(lVar12,lVar13);
    *(undefined1 *)(lVar4 + 0xdd) = uVar8;
    if ((lVar6 != 0 & bVar9) == 0) goto code_r0x000142d0d0e4;
    lVar14 = FUN_1450ade90(*(undefined4 *)(lVar12 + 0x9c));
    lVar12 = FUN_1450ade90(*(undefined4 *)(lVar13 + 0x9c));
    bVar15 = lVar12 == 0;
  }
  cVar7 = '\0';
  if ((lVar14 == 0) || (bVar15)) goto code_r0x000142d0d11d;
  cVar7 = FUN_142d0d1d0(uVar5,lVar4,lVar6);
  if (cVar7 == '\0') {
code_r0x000142d0d0fa:
    uVar11 = FUN_142d0c9d0(uRam000000014a9519ca,uRam000000014a9519cc,*(undefined4 *)(lVar4 + 0x48));
  }
  else {
    if ((((*(char *)(lVar4 + 0xdc) == '\x01') && (*(char *)(lVar4 + 0xdb) != '\0')) ||
        ((*(char *)(lVar4 + 0xda) == '\0' && (*(char *)(lVar4 + 0xd9) != '\x01')))) ||
       (cVar10 = FUN_140f19480(uVar5,lVar4,&uStack_86,&uStack_85,&uStack_87), cVar10 == '\0')) {
      *(byte *)(lVar4 + 0xcd) = *(byte *)(lVar4 + 0xcd) | 2;
      FUN_1417c8cc0(uVar5,lVar4);
      goto code_r0x000142d0d0fa;
    }
    uVar11 = FUN_142d0c9d0(uRam000000014a9519c6,uRam000000014a9519c8,*(undefined4 *)(lVar4 + 0x48));
    cVar7 = '\x01';
  }
  *(undefined4 *)((longlong)iVar1 * 4 + 0x147c30970) = uVar11;
code_r0x000142d0d11d:
  uVar2 = *(uint *)(lVar4 + 0x28);
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14ab56668 + 6)) == *(uint *)(_DAT_14ab56668 + 6))) &&
       (*_DAT_14ab56668 != 0)) {
      uStack_80 = ((uVar2 & 0x1ffff) * *(uint *)(_DAT_14ab56668 + 1)) /
                  *(uint *)(_DAT_14ab56668 + 1) & 0x1ffff;
      uStack_80 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)uStack_80 * 4) & 0xfffe0000 | uStack_80;
      puStack_58 = &uStack_80;
      puStack_50 = &UNK_142d0d6a0;
      pcStack_48 = FUN_142533cd0;
      pcStack_40 = NoOp_140004380;
      cStack_7c = cVar7;
      FUN_1402e5b80(4);
    }
  }
  return;
}

