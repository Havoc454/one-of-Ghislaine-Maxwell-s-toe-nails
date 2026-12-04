/* 1456b7bb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1456b7cc0(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ushort uVar14;
  ulonglong uVar15;
  byte bVar16;
  undefined4 uVar17;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  uint uStack_80;
  undefined4 *puStack_78;
  undefined1 uStack_70;
  byte bStack_6f;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined8 *puStack_60;
  code *pcStack_58;
  undefined *puStack_50;
  code *pcStack_48;
  
  if (((((*(byte *)(param_1 + 2) & 8) != 0) && (param_1[0x453] != 0)) &&
      (param_1[0x453] == param_1[0x452])) &&
     ((lVar7 = FUN_141fed240(param_1[0x10]), lVar7 != 0 && ((*(byte *)(lVar7 + 0xd) & 4) == 0)))) {
    *(byte *)((longlong)param_1 + 0x294b) = *(byte *)((longlong)param_1 + 0x294b) | 0x10;
    return;
  }
  cVar4 = (**(code **)(*param_1 + 0x120))(param_1,0);
  if (cVar4 == '\0') {
    return;
  }
  lVar7 = FUN_14134d010(param_1[0x453]);
  if (lVar7 == 0) {
    return;
  }
  if (*(longlong *)(lVar7 + 0x350) == 0) {
    iVar1 = *(int *)(lVar7 + 0x390);
  }
  else {
    iVar1 = *(int *)(*(longlong *)(lVar7 + 0x350) + 0x30);
  }
  if (iVar1 != 0) {
    uVar15 = param_1[0x529];
    if (((uint)uVar15 >> 0x15 & 1) != 0) {
      return;
    }
    uVar5 = *(uint *)(param_1 + 0x531);
    if (uVar5 != 0x1ffff) {
      uVar6 = *(uint *)(plRam0000000147f0aa30[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
      if ((((uVar5 ^ uVar6) < 0x20000) &&
          ((uVar6 & *(uint *)(plRam0000000147f0aa30 + 6)) == *(uint *)(plRam0000000147f0aa30 + 6)))
         && ((*plRam0000000147f0aa30 != 0 &&
             (cVar4 = FUN_14151d280(*plRam0000000147f0aa30 +
                                    (ulonglong)((uVar5 & 0x1ffff) * (int)plRam0000000147f0aa30[1])),
             cVar4 != '\0')))) {
        param_1[0x529] = uVar15 | 0x800;
        return;
      }
    }
  }
  if (((*(byte *)((longlong)param_1 + 0x294a) & 1) != 0) && ((*(byte *)(lVar7 + 0x3b5) & 0x10) != 0)
     ) {
    return;
  }
  cVar4 = FUN_1412ea250(param_1);
  if (cVar4 != '\0') {
    return;
  }
  uVar15 = param_1[0x529];
  lVar9 = lVar7;
  puVar8 = (undefined4 *)FUN_141bd6870(uVar15,lVar7);
  cVar4 = FUN_14182f020(puVar8);
  if (cVar4 == '\0') {
    return;
  }
  param_1[0x529] = uVar15 | 0x800;
  uVar15 = CONCAT71((int7)((ulonglong)lVar9 >> 8),*(undefined1 *)(puVar8 + 0x11)) &
           0xffffffffffffff01;
  lVar9 = FUN_14177cf10(param_1,uVar15);
  uVar15 = CONCAT71((int7)(uVar15 >> 8),(char)param_1[0x528]) & 0xffffffffffffff02;
  lVar10 = FUN_14134cfa0(param_1,CONCAT71((int7)(uVar15 >> 8),(byte)uVar15 >> 1));
  if (lVar10 == 0) {
    return;
  }
  if (((*(byte *)(param_1 + 0x528) & 2) != 0) && (*(char *)(lVar10 + 0x30) == '\x03')) {
    return;
  }
  if (lVar9 == 0) {
    return;
  }
  if (lVar9 == lVar10) {
    return;
  }
  cVar4 = FUN_141bd6830(lVar7,lVar10);
  if (cVar4 != '\0') {
    return;
  }
  lVar11 = FUN_14134d000(param_1);
  if ((lVar10 == lVar11) && (cVar4 = FUN_14134d040(param_1[0x10]), cVar4 != '\0')) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x531);
  if (uVar5 != 0x1ffff) {
    uVar6 = *(uint *)(plRam0000000147f0aa30[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
    if ((((uVar5 ^ uVar6) < 0x20000) &&
        ((uVar6 & *(uint *)(plRam0000000147f0aa30 + 6)) == *(uint *)(plRam0000000147f0aa30 + 6))) &&
       (*plRam0000000147f0aa30 != 0)) {
      lVar11 = *plRam0000000147f0aa30 +
               (ulonglong)((uVar5 & 0x1ffff) * (int)plRam0000000147f0aa30[1]);
      cVar4 = FUN_14151d2b0(lVar11);
      if (cVar4 != '\0') {
        FUN_141ff7a10(lVar11);
      }
    }
  }
  if (((*(byte *)(lVar7 + 0x3b7) & 1) == 0) && (lVar11 = FUN_141aea490(param_1[0x10]), lVar11 != 0))
  {
    cVar4 = FUN_141315fd0(*puVar8);
    uVar14 = 0x10;
    if (cVar4 == '\0') {
      cVar4 = FUN_140dcf0f0(*puVar8);
      uVar14 = 0x20;
      if (cVar4 == '\0') goto code_r0x0001403c8695;
    }
    *(ushort *)(lVar11 + 0x14) = *(ushort *)(lVar11 + 0x14) | uVar14;
  }
code_r0x0001403c8695:
  lVar11 = FUN_1412eaae0(param_1[0x10]);
  if (lVar11 == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = *(byte *)(lVar11 + 0x154) & 1;
  }
  uVar17 = 0;
  if ((*(byte *)(lVar7 + 0x3b6) & 0x20) != 0) {
    uVar12 = FUN_14546d520(lVar10);
    uVar13 = FUN_1413144c0(_DAT_14ab7f988,lVar10,uVar12,lVar9);
    lVar7 = FUN_143039a60(uVar13);
    if (lVar7 != 0) {
      FUN_141220200(&puStack_60,lVar7,uVar12,lVar10);
      if ((int)puStack_60 == 0) {
        uVar17 = 0;
      }
      else {
        uStack_88 = 0;
        uVar12 = FUN_1400ff260(*(undefined8 *)(lRam000000014ab7f650 + 0x160),
                               *(undefined2 *)(lRam000000014ab7f650 + 0x168));
        cVar4 = FUN_1417b6c00(uVar12,lVar9,lVar10,1,&uStack_88,&uStack_8d,&uStack_8e,0,0,0,0);
        uVar17 = 0;
        if (cVar4 != '\0') {
          FUN_14120a580(&uStack_8c);
          uVar17 = uStack_8c;
        }
      }
    }
  }
  lVar7 = FUN_144de6230(*(undefined4 *)(lVar10 + 0x9c));
  uStack_68 = 0x1ffff;
  if (lVar7 != 0) {
    cVar4 = FUN_144f9f020(*(undefined4 *)(lVar7 + 0x9c));
    uStack_68 = 0x1ffff;
    if (cVar4 != '\0') {
      *(byte *)((longlong)param_1 + 0x294c) = *(byte *)((longlong)param_1 + 0x294c) | 2;
      plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar7 + 0x30) * 8 + 0x14abbe7c0);
      uVar5 = (uint)((ulonglong)(lVar7 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
      uStack_68 = (*(byte *)(lVar7 + 0x30) & 0x1f) << 0x11 | uVar5 |
                  (*(uint *)(plVar2[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
    }
  }
  plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
  plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar9 + 0x30) * 8 + 0x14abbe7c0);
  uVar5 = (uint)((ulonglong)(lVar10 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
  uVar6 = (uint)((ulonglong)(lVar9 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
  uStack_80 = (*(byte *)(lVar9 + 0x30) & 0x1f) << 0x11 | uVar6 |
              (*(uint *)(plVar3[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
  puStack_60 = &uStack_88;
  uVar6 = (uint)((ulonglong)((longlong)param_1 - *_DAT_1499a9fe0) /
                (ulonglong)*(uint *)(_DAT_1499a9fe0 + 1)) & 0x1ffff;
  uStack_88 = CONCAT44((*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar5 |
                       (*(uint *)(plVar2[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5,
                       *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)uVar6 * 4) & 0xfffe0000 | uVar6);
  uStack_70 = 1;
  pcStack_58 = FUN_142fb7a30;
  puStack_50 = &UNK_142fb7f60;
  pcStack_48 = NoOp_140004380;
  puStack_78 = puVar8;
  bStack_6f = bVar16;
  uStack_6c = uVar17;
  FUN_1402e5b80(0x11);
  return;
}

