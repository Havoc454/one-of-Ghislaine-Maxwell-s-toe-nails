/* 143453f00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142556977) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143453f00(uint *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_13a;
  char cStack_139;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  longlong lStack_120;
  undefined4 uStack_104;
  undefined7 uStack_100;
  longlong lStack_f9;
  undefined4 auStack_f0 [2];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  longlong alStack_c8 [7];
  longlong *plStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  char *pcStack_78;
  undefined4 *puStack_70;
  longlong lStack_68;
  longlong lStack_60;
  undefined1 *puStack_58;
  char **ppcStack_40;
  
  uVar4 = *param_1;
  if (uVar4 == 0x1ffff) {
    return;
  }
  uVar5 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
  if ((~uVar5 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  if ((uVar5 & 0x7fe0000) != (uVar4 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abb6918 == 0) {
    return;
  }
  cVar1 = *(char *)((longlong)param_1 + 5);
  lVar10 = *_DAT_14abb6918 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]);
  cVar2 = (char)param_1[1];
  if (lVar10 == 0) {
    return;
  }
  uVar3 = *(undefined4 *)(lVar10 + 0x9c);
  cStack_139 = cVar2;
  lVar7 = FUN_1451cada0(uVar3);
  lVar8 = FUN_144da10f0(uVar3);
  lVar9 = FUN_1450e1520(uVar3);
  if (lVar8 == 0) {
    return;
  }
  if (lVar7 == 0) {
    return;
  }
  if (lVar9 == 0) {
    return;
  }
  plVar11 = (longlong *)0x14abb6900;
  if (*(longlong **)(lVar9 + 0x88) != (longlong *)0x0) {
    plVar11 = *(longlong **)(lVar9 + 0x88);
  }
  if (*plVar11 == 0) {
    return;
  }
  if (plVar11[1] == 0) {
    return;
  }
  if (cVar1 != '\0') {
    auStack_f0[0] = CONCAT31(auStack_f0[0]._1_3_,1);
    FUN_1408819c0(lVar10,0xf2f70b03,auStack_f0,1000);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  auStack_e0 = ZEXT816(0);
  auStack_f0[0] = 0x9312d206;
  plStack_90 = (longlong *)0x0;
  uStack_13a = 0x18;
  lVar9 = *(longlong *)(lVar10 + 0x1448);
  uStack_88 = 0x600000000;
  uStack_d0 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar9 = *(longlong *)(lVar10 + 0x1448);
  }
  if (lVar9 == 0) {
    uStack_80 = 0;
  }
  uStack_7f = 0;
  uStack_e8 = FUN_1411111c0(0x9312d206);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lStack_f9 = plVar11[1];
    uStack_104._3_1_ = (undefined1)*plVar11;
    uStack_100 = (undefined7)((ulonglong)*plVar11 >> 8);
    auStack_138._0_12_ = ZEXT812(0x142556840);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
  }
  else {
    lStack_f9 = plVar11[1];
    auStack_138._0_12_ = ZEXT812(0x142556840);
    uStack_104._3_1_ = (undefined1)*plVar11;
    uStack_100 = (undefined7)((ulonglong)*plVar11 >> 8);
  }
  uStack_128 = CONCAT71(uStack_100,uStack_104._3_1_);
  auStack_138[0xc] = 0x18;
  lStack_120 = lStack_f9;
  ppcStack_40 = (char **)FUN_142556c90();
  FUN_145eb50b0(&pcStack_78,alStack_c8);
  if (ppcStack_40 != (char **)0x0) {
    (**(code **)(*ppcStack_40 + 0x20))(ppcStack_40,ppcStack_40 != &pcStack_78);
  }
  puStack_70 = auStack_f0;
  pcStack_78 = &cStack_139;
  uStack_80 = 0x18;
  puStack_58 = &uStack_13a;
  lStack_68 = *plVar11;
  lStack_60 = plVar11[1];
  uVar6 = *(undefined8 *)(lVar8 + 0x650);
  lVar10 = JumpTo_144f3ea40_144eb7510(uVar6,0x157);
  if (lVar10 == 0) {
    lVar10 = JumpTo_144f3ea40_144eb7510(uVar6,0x12);
    if (lVar10 == 0) {
      if (cVar2 == '\0') {
        FUN_141261f90(lVar7 + 0x788,&uStack_104,auStack_f0);
        if (uStack_104 != 0) goto code_r0x000142556c59;
      }
      auStack_138 = ZEXT816(0);
      FUN_1425258d0(lVar7 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
      goto code_r0x000142556c59;
    }
    if (cVar2 == '\0') {
      FUN_141261f90(lVar7 + 0x788,&uStack_104,auStack_f0);
      if (uStack_104 == 0) goto code_r0x000142556bd9;
    }
    else {
code_r0x000142556bd9:
      auStack_138 = ZEXT816(0);
      FUN_1425258d0(lVar7 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
    }
    FUN_142c76c60(lVar10);
    goto code_r0x000142556c59;
  }
  if (cVar2 == '\0') {
    FUN_141261f90(lVar7 + 0x788,&uStack_104,auStack_f0);
    if (uStack_104 == 0) goto code_r0x000142556b6b;
  }
  else {
code_r0x000142556b6b:
    auStack_138 = ZEXT816(0);
    FUN_1425258d0(lVar7 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
  }
  FUN_144691f90(lVar10);
code_r0x000142556c59:
  if (plStack_90 != (longlong *)0x0) {
    (**(code **)(*plStack_90 + 0x20))(plStack_90,plStack_90 != alStack_c8);
  }
  return;
}

