/* 142fa0e90 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142fa18d6) */
/* WARNING: Removing unreachable block (ram,0x000142fa16a6) */
/* WARNING: Removing unreachable block (ram,0x000142fa16b4) */
/* WARNING: Removing unreachable block (ram,0x000142fa16c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142fa1610(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uStack_80;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 uStack_68;
  undefined8 *puStack_60;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  cVar10 = (**(code **)(*param_1 + 0x120))();
  if (cVar10 == '\0') {
    return;
  }
  FUN_142f9fe30(param_1[0x453]);
  cVar10 = (**(code **)(*param_1 + 0x120))();
  if (cVar10 == '\0') {
    cVar10 = FUN_142f7b0a0(param_1);
    if (((cVar10 != '\0') && (lVar15 = (**(code **)(*param_1 + 0x50))(param_1), lVar15 != 0)) &&
       (lVar16 = FUN_14134d000(param_1), lVar16 != 0)) {
      lVar7 = param_1[5];
      lVar17 = FUN_141564050(lVar15);
      if (((lVar7 != 0) && (lVar17 != 0)) && (*(char *)(lVar7 + 0x30) == '\x03')) {
        bVar1 = *(byte *)(lVar15 + 0x30);
        plVar8 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
        uVar11 = (uint)((ulonglong)(lVar7 - *_DAT_14abb6918) /
                       (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar11 * 4);
        bVar2 = *(byte *)(lVar16 + 0x30);
        plVar9 = *(longlong **)((ulonglong)bVar2 * 8 + 0x14abbe7c0);
        uVar12 = (uint)((ulonglong)(lVar15 - *plVar8) / (ulonglong)*(uint *)(plVar8 + 1)) & 0x1ffff;
        uVar4 = *(uint *)(plVar8[5] + (ulonglong)uVar12 * 4);
        uVar13 = (uint)((ulonglong)(lVar16 - *plVar9) / (ulonglong)*(uint *)(plVar9 + 1)) & 0x1ffff;
        uVar5 = *(uint *)(plVar9[5] + (ulonglong)uVar13 * 4);
        uVar14 = (uint)((ulonglong)(lVar17 - *_DAT_14ab56668) /
                       (ulonglong)*(uint *)(_DAT_14ab56668 + 1)) & 0x1ffff;
        uVar6 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)uVar14 * 4);
        uStack_80 = FUN_142f91360(param_1[0x453],
                                  (ulonglong)(lVar17 - *_DAT_14ab56668) %
                                  (ulonglong)*(uint *)(_DAT_14ab56668 + 1));
        puStack_60 = &uStack_80;
        uStack_68 = 0;
        pcStack_58 = FUN_142fa2570;
        pcStack_50 = FUN_142fa2850;
        pcStack_48 = NoOp_140004380;
        uStack_78 = uVar6 & 0xfffe0000 | uVar14;
        uStack_74 = uVar3 & 0xfffe0000 | uVar11;
        uStack_70 = (bVar1 & 0x1f) << 0x11 | uVar12 | (uVar4 & 0x7fe0000) << 5;
        uStack_6c = (bVar2 & 0x1f) << 0x11 | uVar13 | (uVar5 & 0x7fe0000) << 5;
        FUN_1402e5b80(0x11);
      }
    }
  }
  else {
    FUN_142fa1930(param_1);
  }
  FUN_142f9fe60(param_1);
  return;
}

