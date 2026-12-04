/* 1403113e0 | Ghidra decompilation */

undefined8 * thunk_FUN_1403113f0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined4 uStack_bc;
  longlong lStack_b8;
  int iStack_ac;
  int *piStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 **ppuStack_80;
  undefined *puStack_78;
  code *pcStack_70;
  code *pcStack_68;
  undefined8 **ppuStack_60;
  undefined *puStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  lVar2 = *param_2;
  puVar11 = (undefined8 *)FUN_1403117d0(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar11 != (undefined8 *)0x0) {
    InitObject_VTable_14668bea0_1403117f0(puVar11,lVar2);
    *puVar11 = &UNK_146678600;
    puVar11[0x1b] = 0;
  }
  FUN_144ff2000(puVar11,param_2[1]);
  lStack_98 = param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 8);
  lStack_b8 = param_2[0x11];
  uVar6 = FUN_140311760(uVar1);
  iVar7 = FUN_140311780(uVar1);
  iVar8 = FUN_140311790(uVar1);
  iVar9 = FUN_1403117a0(uVar1);
  uVar12 = FUN_1403117e0(uVar1);
  uStack_bc = 0xadd23fff;
  if (iVar7 == 1) {
    uStack_bc = *(undefined4 *)(param_1 + 0x14);
    piVar14 = (int *)(param_1 + 0x18);
  }
  else if (iVar7 == 2) {
    piVar14 = (int *)(param_1 + 0x18);
    piStack_a8 = (int *)CONCAT44(piStack_a8._4_4_,(int)uVar12);
    FUN_144e29610(lStack_b8,*(undefined4 *)(param_1 + 0x14),&uStack_bc);
    uVar12 = (ulonglong)piStack_a8 & 0xffffffff;
  }
  else {
    piVar14 = (int *)(param_1 + 0x14);
  }
  uStack_a0 = 0;
  if (uVar6 == 1) {
    piStack_a8 = piVar14 + 2;
    uVar12 = uVar12 & 0xffffffff;
    uStack_a0 = (*pcRam0000000149e460c8)(0x149e460b0,*piVar14,piVar14[1],lStack_98);
    piVar14 = piStack_a8;
    uVar15 = uVar12;
  }
  else {
    uVar15 = (ulonglong)uVar6;
    if (uVar6 == 2) {
      uVar12 = uVar12 & 0xffffffff;
      FUN_14039d7a0(lStack_b8,*piVar14,&uStack_a0);
      piVar14 = piVar14 + 1;
      uVar15 = uVar12;
    }
  }
  iStack_ac = 0;
  if (iVar8 == 2) {
    iVar7 = *piVar14;
    piVar14 = piVar14 + 1;
    uVar12 = uVar12 & 0xffffffff;
    FUN_144e29610(lStack_b8,iVar7,&iStack_ac);
    uVar15 = uVar12;
  }
  else if (iVar8 == 1) {
    iStack_ac = *piVar14;
    piVar14 = piVar14 + 1;
  }
  uStack_be = 0;
  if (iVar9 == 1) {
    uStack_be = *piVar14 != 0;
    piVar14 = piVar14 + 1;
  }
  else if (iVar9 == 2) {
    iVar7 = *piVar14;
    piVar14 = piVar14 + 1;
    uVar15 = uVar12 & 0xffffffff;
    FUN_144e295e0(lStack_b8,iVar7,&uStack_be);
  }
  uStack_bd = 0;
  if ((int)uVar12 == 1) {
    uVar12 = CONCAT71((int7)(uVar15 >> 8),*piVar14 != 0);
  }
  else if ((int)uVar12 == 2) {
    FUN_144e295e0(lStack_b8,*piVar14,&uStack_bd);
    uVar12 = CONCAT71((int7)((ulonglong)&uStack_bd >> 8),uStack_bd);
  }
  else {
    uVar12 = 0;
  }
  uVar3 = FUN_1403117b0(uVar1);
  uVar10 = FUN_1403117c0(uVar1);
  bVar4 = FUN_140311770(uVar1);
  bVar5 = FUN_1403d28b0(uVar1);
  ppuStack_60 = &puStack_88;
  puStack_58 = &UNK_1447841c0;
  pcStack_50 = FUN_1401167b0;
  ppuStack_80 = &puStack_90;
  pcStack_48 = NoOp_140004380;
  puStack_78 = &UNK_1447841e0;
  pcStack_70 = FUN_1401167b0;
  pcStack_68 = NoOp_140004380;
  puStack_90 = puVar11;
  puStack_88 = puVar11;
  Call_140311850_140311820(puVar11,uStack_a0);
  *(byte *)(puVar11 + 0x1a) = *(byte *)(puVar11 + 0x1a) | bVar5;
  *(byte *)((longlong)puVar11 + 0xd1) = *(byte *)((longlong)puVar11 + 0xd1) | bVar4;
  FUN_140311a00(puVar11,uStack_bc,uStack_be,uVar12 & 0xffffff01,uVar10,uVar3);
  uVar13 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar11,uVar13,1);
  uVar13 = FUN_144ff1d80(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x10),param_2);
  FUN_144ff2930(puVar11,uVar13,1);
  return puVar11;
}

