/* 142b4c6b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b4c6b0(uint *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  uint *puStack_78;
  code *pcStack_70;
  code *pcStack_68;
  code *pcStack_60;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  
  uVar9 = *param_1;
  if (uVar9 == 0x1ffff) {
    return;
  }
  uVar4 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
  if (0x1ffff < (uVar9 ^ uVar4)) {
    return;
  }
  if ((uVar4 & *(uint *)(_DAT_14ab56668 + 6)) != *(uint *)(_DAT_14ab56668 + 6)) {
    return;
  }
  if (*_DAT_14ab56668 == 0) {
    return;
  }
  lVar10 = *_DAT_14ab56668 + (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14ab56668[1]);
  *(undefined4 *)(lVar10 + 0x310) = _DAT_14ab3cd80;
  if ((*(char *)(param_2 + 0x10) == '\x01') && (lVar1 = *(longlong *)(param_2 + 8), lVar1 != 0)) {
    uVar2 = *(undefined8 *)(lVar1 + 0x28);
    *(undefined8 *)(lVar10 + 0x318) = *(undefined8 *)(lVar1 + 0x20);
    *(undefined8 *)(lVar10 + 800) = uVar2;
    return;
  }
  lVar1 = *(longlong *)(lVar10 + 0x10);
  uVar9 = *(uint *)(lVar10 + 0x30c);
  if (uVar9 != 0x1ffff) {
    uVar4 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
    if ((((~uVar4 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar4 & 0x7fe0000) == (uVar9 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      uVar4 = 0x1ffff;
      uVar9 = (uVar9 & 0x1ffff) * *(uint *)(_DAT_14abbe2e8 + 1);
      lVar11 = *_DAT_14abbe2e8 + (ulonglong)uVar9;
      if (lVar1 != 0) {
        uVar4 = (uint)((ulonglong)(lVar1 - *_DAT_14abb6918) /
                      (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar4 * 4) & 0xfffe0000 | uVar4;
      }
      uVar5 = uVar9 / *(uint *)(_DAT_14abbe2e8 + 1) & 0x1ffff;
      uVar9 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar5 * 4);
      FUN_140dcf0a0(&uStack_90,lVar11,lVar1);
      cVar3 = FUN_141315fd0(uStack_90);
      uStack_48 = 0xc9843c43;
      if (cVar3 != '\0') {
        uStack_48 = 0xe4b1cf68;
      }
      uStack_90 = uStack_48;
      lVar11 = FUN_142b45e90(lVar10,lVar11);
      if (lVar11 == 0) {
        iStack_44 = 1;
        uStack_4c = 0x1ffff;
      }
      else {
        FUN_142b45eb0(lVar11);
        *(byte *)(lVar11 + 0x234) = *(byte *)(lVar11 + 0x234) | 2;
        iStack_44 = (uint)((*(uint *)(lVar11 + 0xd0) & 0x1fc0000) == 0x100000) * 2 + 1;
        uStack_4c = (uint)((ulonglong)(lVar11 - *_DAT_14ab56668) /
                          (ulonglong)*(uint *)(_DAT_14ab56668 + 1)) & 0x1ffff;
        uStack_4c = *(uint *)(_DAT_14ab56668[5] + (ulonglong)uStack_4c * 4) & 0xfffe0000 | uStack_4c
        ;
        uStack_48 = uStack_90;
      }
      puStack_78 = &uStack_54;
      pcStack_70 = FUN_142b45f10;
      pcStack_68 = FUN_142b46160;
      pcStack_60 = NoOp_140004380;
      uStack_54 = uVar9 & 0xfffe0000 | uVar5;
      uStack_50 = uVar4;
      FUN_1402e5b80(4);
      FUN_142b46180(lVar10);
    }
  }
  if ((*(longlong *)(lVar10 + 0x318) != 0) && (*(longlong *)(lVar10 + 800) != 0)) {
    lVar11 = lVar10 + 0x318;
    if (lVar1 != 0) {
      uVar12 = *(undefined4 *)(lVar1 + 0x9c);
      lVar6 = FUN_1450e1520(uVar12);
      if (lVar6 != 0) {
        FUN_1425648d0(lVar6,lVar11,0);
        uVar12 = *(undefined4 *)(lVar1 + 0x9c);
      }
      lVar6 = FUN_1404dd470(uVar12);
      if (((lVar6 != 0) && (lVar7 = FUN_145416470(*(undefined8 *)(lVar6 + 0x10),lVar11), lVar7 != 0)
          ) && (cVar3 = FUN_140cb7410(lVar6,lVar11), cVar3 == '\0')) {
        uStack_88 = *(undefined8 *)(lVar7 + 0x20);
        uStack_80 = *(undefined8 *)(lVar7 + 0x28);
        FUN_14114a4c0(lVar6,&puStack_78,&uStack_88,1,0x3fefc037);
      }
    }
    JumpTo_144fa99b0_144fa99a0(lVar11);
  }
  uVar12 = *(undefined4 *)(lVar10 + 0x310);
  cVar3 = FUN_144fc2ca0(uVar12);
  if (cVar3 == '\0') {
    if ((((lVar1 != 0) && (lVar11 = FUN_1404dd470(*(undefined4 *)(lVar1 + 0x9c)), lVar11 != 0)) &&
        (uStack_8c = uVar12, plVar8 = (longlong *)FUN_140c38280(*(undefined8 *)(lVar11 + 0x10)),
        plVar8 != (longlong *)0x0)) && (1 < *(int *)((longlong)plVar8 + 0xec) - 5U)) {
      (**(code **)(*plVar8 + 0x40))(plVar8);
    }
    *(undefined4 *)(lVar10 + 0x310) = _DAT_14ab3cd80;
  }
  uVar12 = *(undefined4 *)(lVar1 + 0x9c);
  lVar11 = FUN_1451cada0(uVar12);
  if (lVar11 == 0) goto code_r0x000140ceb58f;
  if (*(char *)(lVar11 + 0x1878) == '\x01') {
    cVar3 = FUN_144ef6800(uVar12,1);
    if ((cVar3 == '\0') && (lVar6 = FUN_144eda820(uVar12), lVar6 != 0)) {
      lVar7 = JumpTo_14520a560_140350420();
      if (*(longlong **)(lVar7 + 0x20) == (longlong *)0x0) {
        if (*(char *)(lVar7 + 0x50) != '\0') goto code_r0x000140ceb560;
code_r0x000140ceb564:
        uVar9 = FUN_144f47310(uVar12,1);
        uVar9 = uVar9 ^ 1;
      }
      else {
        cVar3 = (**(code **)(**(longlong **)(lVar7 + 0x20) + 0x40))();
        if (cVar3 == '\0') {
          uVar12 = *(undefined4 *)(lVar1 + 0x9c);
          goto code_r0x000140ceb564;
        }
code_r0x000140ceb560:
        uVar9 = 0;
      }
      FUN_1409a0580(lVar6,uVar9);
    }
    *(undefined1 *)(lVar11 + 0x1878) = 0;
  }
  *(byte *)(lVar11 + 0x1626) = *(byte *)(lVar11 + 0x1626) & 0xdf;
code_r0x000140ceb58f:
  *(undefined8 *)(lVar10 + 0x328) = 0xffffffff00000000;
  *(undefined4 *)(lVar10 + 0x308) = 0x1ffff;
  *(byte *)(lVar10 + 0x248) = *(byte *)(lVar10 + 0x248) & 0xe7;
  return;
}

