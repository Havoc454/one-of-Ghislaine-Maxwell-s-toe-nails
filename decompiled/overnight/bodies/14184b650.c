/* 14184b650 | Ghidra decompilation */

undefined8 * thunk_FUN_14184b660(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [64];
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  lVar3 = *param_2;
  puVar8 = (undefined8 *)FUN_1403d28c0(*(undefined8 *)(lVar3 + 0xa0));
  if (puVar8 != (undefined8 *)0x0) {
    InitObject_VTable_146677f00_14184b980(puVar8,lVar3);
    *puVar8 = &UNK_146677f00;
  }
  FUN_144ff2000(puVar8);
  uVar7 = *(uint *)(param_1 + 8);
  lVar3 = param_2[1];
  lVar4 = param_2[0x11];
  if ((uVar7 & 3) == 1) {
    auVar14 = ZEXT464(*(uint *)(param_1 + 0x10));
    piVar12 = (int *)(param_1 + 0x14);
  }
  else if ((uVar7 & 3) == 2) {
    piVar12 = (int *)(param_1 + 0x14);
    uStack_80 = CONCAT44(uStack_80._4_4_,0x3f800000);
    FUN_145146ab0(lVar4,*(undefined4 *)(param_1 + 0x10),&uStack_80);
    auVar13._8_4_ = 0x3f800000;
    auVar13._0_8_ = 0x3f8000003f800000;
    auVar13._12_4_ = 0x3f800000;
    auVar5 = vcmpss_avx(ZEXT416((uint)uStack_80),ZEXT816(0),4);
    auVar5 = vblendvps_avx(auVar13,ZEXT416((uint)uStack_80),auVar5);
    auVar14 = ZEXT1664(auVar5);
  }
  else {
    auVar14 = ZEXT464(0x3f800000);
    piVar12 = (int *)(param_1 + 0x10);
  }
  uStack_80 = 0;
  uVar6 = uVar7 >> 2 & 3;
  if (uVar6 == 1) {
    iVar11 = *piVar12;
    piVar12 = piVar12 + 1;
  }
  else {
    iVar11 = 0;
    if (uVar6 == 2) {
      iVar11 = *piVar12;
      piVar12 = piVar12 + 1;
      FUN_14507b4b0(lVar4,iVar11,&uStack_80);
      iVar11 = 0;
    }
  }
  uStack_78 = 0;
  uVar6 = uVar7 >> 4 & 3;
  if (uVar6 == 1) {
    iVar10 = *piVar12;
    piVar12 = piVar12 + 1;
  }
  else {
    iVar10 = 0;
    if (uVar6 == 2) {
      iVar2 = *piVar12;
      piVar12 = piVar12 + 1;
      iStack_6c = iVar11;
      FUN_14507b4b0(lVar4,iVar2,&uStack_78);
      iVar11 = iStack_6c;
    }
  }
  if (iVar10 != 0 || iVar11 != 0) {
    if (iVar11 == iVar10) {
      uStack_80 = (*pcRam0000000149e46148)(0x149e46130,iVar11,lVar3,1);
    }
    else {
      if (iVar11 != 0) {
        uStack_80 = (*pcRam0000000149e46148)(0x149e46130,iVar11,lVar3,0);
      }
      iVar11 = iVar10;
      if (iVar10 == 0) goto code_r0x00014184b76c;
    }
    uStack_78 = (*pcRam0000000149e46148)(0x149e46130,iVar11,lVar3,0);
  }
code_r0x00014184b76c:
  uVar6 = uVar7 >> 6 & 3;
  if (uVar6 == 1) {
    iVar11 = *piVar12;
    piVar1 = piVar12 + 1;
    piVar12 = piVar12 + 2;
    (*pcRam0000000149e460e8)(0x149e460d0,iVar11,*piVar1,lVar3);
  }
  else if (uVar6 == 2) {
    iVar11 = *piVar12;
    piVar12 = piVar12 + 1;
    FUN_144786220(lVar4,iVar11,auStack_60);
  }
  uVar9 = auVar14._0_8_;
  uVar7 = uVar7 >> 8 & 3;
  if (uVar7 == 1) {
    (*pcRam0000000149e460c8)(0x149e460b0,*piVar12,piVar12[1],lVar3);
    uVar9 = auVar14._0_8_;
  }
  else if (uVar7 == 2) {
    FUN_14039d7a0(lVar4,*piVar12,auStack_68);
    uVar9 = auVar14._0_8_;
  }
  FUN_14184b940(puVar8,uVar9,uStack_80,uStack_78);
  uVar9 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar8,uVar9,1);
  return puVar8;
}

