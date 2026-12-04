/* 1424d9540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1424d9540(uint *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  longlong *in_RAX;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uStack_68;
  int aiStack_50 [2];
  undefined8 uStack_48;
  
  uVar8 = *param_1;
  if (uVar8 == 0x1ffff) {
    return in_RAX;
  }
  uVar2 = *(uint *)(_DAT_149e24cc0[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
  if (0x1ffff < (uVar8 ^ uVar2)) {
    return _DAT_149e24cc0;
  }
  if ((uVar2 & *(uint *)(_DAT_149e24cc0 + 6)) != *(uint *)(_DAT_149e24cc0 + 6)) {
    return _DAT_149e24cc0;
  }
  if (*_DAT_149e24cc0 == 0) {
    return _DAT_149e24cc0;
  }
  lVar5 = *(longlong *)(param_1 + 2);
  plVar10 = (longlong *)(lVar5 + 0x20);
  if (-1 < *(int *)(lVar5 + 0x58)) {
    return _DAT_149e24cc0;
  }
  plVar9 = (longlong *)FUN_140e00ea0(*plVar10,*(undefined4 *)(lVar5 + 0x28));
  if ((char)plVar9 == '\0') {
    return plVar9;
  }
  plVar9 = (longlong *)FUN_140e00e60(*(undefined8 *)(*plVar10 + 0x18),*(undefined4 *)(lVar5 + 0x28))
  ;
  if ((char)plVar9 != '\0') {
    return plVar9;
  }
  if (*(char *)(lVar5 + 0x49) == '\x01') {
    *(undefined2 *)(lVar5 + 0x5c) = 1;
    *(undefined1 *)(lVar5 + 0x5e) = 0;
    plVar9 = (longlong *)FUN_140e01190(plVar10);
    if ((char)plVar9 != '\0') {
      return plVar9;
    }
  }
  *(undefined2 *)(lVar5 + 0x5c) = 0;
  *(undefined1 *)(lVar5 + 0x5e) = 0;
  lVar3 = *plVar10;
  plVar9 = (longlong *)
           FUN_1409a68c0(*(undefined4 *)(lVar3 + 0x7c),*(undefined8 *)(lVar3 + 0x80),
                         *(undefined4 *)(lVar5 + 0x28));
  if (plVar9 != (longlong *)0x0) {
    lVar4 = *plVar9;
    iVar1 = *(int *)(lVar4 + 0x4c);
    if (iVar1 != 0) {
      if (*(longlong *)(lVar3 + 0x20) == 0) {
        uStack_68 = 0;
      }
      else {
        uStack_68 = FUN_140578dd0();
      }
      uVar6 = (longlong)*(int *)(lVar5 + 0x30) % (longlong)iVar1;
      *(int *)(lVar5 + 0x30) = (int)uVar6;
      iVar7 = FUN_140e012f0(*(undefined4 *)(lVar4 + 0x4c),*(undefined8 *)(lVar4 + 0x50),
                            uVar6 & 0xffffffff);
      aiStack_50[0] = 0;
      uStack_48 = 0;
      FUN_1453b7790();
      iVar11 = 0;
      if (iVar1 < 1) {
        plVar9 = (longlong *)0x0;
      }
      else {
        uVar14 = *(undefined4 *)(lVar4 + 0x4c);
        uVar12 = *(undefined8 *)(lVar4 + 0x50);
        iVar13 = iVar7 - (int)uVar6;
        do {
          uVar8 = FUN_140e01780(plVar10,uVar14,uVar12,uStack_68,(int)uVar6,iVar7);
          plVar9 = (longlong *)(ulonglong)uVar8;
          if ((char)uVar8 != '\0') break;
          iVar11 = iVar11 + iVar13;
          uVar6 = (longlong)iVar7 % (longlong)iVar1;
          uVar14 = *(undefined4 *)(lVar4 + 0x4c);
          uVar12 = *(undefined8 *)(lVar4 + 0x50);
          iVar7 = FUN_140e012f0(uVar14,uVar12,uVar6 & 0xffffffff);
          iVar13 = iVar7 - (int)uVar6;
        } while (iVar11 < iVar1);
      }
      if (aiStack_50[0] == 0) {
        return plVar9;
      }
      do {
        FUN_1453b77c0(aiStack_50);
      } while (aiStack_50[0] != 0);
      return plVar9;
    }
  }
  return (longlong *)0x0;
}

