/* 143515000 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143515000(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [64];
  undefined4 uVar13;
  undefined1 auVar14 [64];
  undefined4 uVar15;
  undefined1 uStack_1c1;
  uint uStack_1c0;
  uint uStack_1bc;
  undefined8 uStack_1b8;
  undefined8 *puStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  longlong lStack_188;
  longlong lStack_180;
  longlong lStack_178;
  longlong lStack_170;
  longlong lStack_168;
  longlong lStack_160;
  longlong lStack_158;
  longlong lStack_150;
  longlong lStack_148;
  longlong lStack_140;
  longlong lStack_138;
  longlong lStack_130;
  undefined1 auStack_128 [64];
  undefined1 *puStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  char cStack_d7;
  undefined1 uStack_d6;
  undefined1 auStack_c0 [128];
  
  lVar6 = *param_1;
  plVar1 = param_1 + 2;
  lVar2 = lVar6 + 0x78;
  uStack_1bc = 0;
  uStack_1c0 = 0;
  FUN_140bc7d80(*(undefined4 *)(lVar6 + 0x30),lVar2,plVar1,
                CONCAT71((int7)((ulonglong)param_3 >> 8),(char)param_1[1]) & 0xffffffff,&uStack_1bc,
                &uStack_1c0);
  uVar3 = *(uint *)(lVar6 + 0x30);
  if (uVar3 == 0x1ffff) {
    return;
  }
  uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
  if ((~uVar4 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  if ((uVar4 & 0x7fe0000) != (uVar3 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abb6918 == 0) {
    return;
  }
  uStack_198 = *(undefined8 *)(lVar6 + 0x80);
  uStack_190 = *(undefined8 *)(lVar6 + 0x88);
  auVar14 = ZEXT464(uStack_1c0);
  auVar12 = ZEXT464(uStack_1bc);
  lVar10 = *_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]);
  FUN_140e9fca0(auStack_128,lVar10,param_1[6],&uStack_198,uStack_1bc,uStack_1c0,lVar2);
  puStack_e8 = &uStack_1c1;
  uStack_1c1 = 0;
  uStack_d8 = *(undefined1 *)(lVar6 + 0x191);
  uStack_e0 = *(undefined8 *)(lVar6 + 0x1c0);
  cStack_d7 = *(char *)(lVar6 + 0x192);
  puStack_1b0 = (undefined8 *)(lVar6 + 0x80);
  if (cStack_d7 == '\x01') {
    uStack_1b8 = FUN_140bc7ef0(param_1[6],lVar10,1,0);
  }
  else {
    uStack_1b8 = 0;
  }
  uVar8 = uStack_e0;
  uVar11 = *(undefined8 *)(lVar6 + 0x98);
  lVar5 = param_1[6];
  FUN_142027f80(lVar2,&lStack_188);
  FUN_142027e70(lVar2,auStack_c0);
  puVar7 = puStack_1b0;
  uStack_1a8 = *puStack_1b0;
  uStack_1a0 = puStack_1b0[1];
  uStack_d6 = FUN_1409b2780(&uStack_1a8,auStack_c0,&lStack_188,uStack_1b8,lVar10,lVar5,uVar8,uVar11)
  ;
  uVar15 = (undefined4)((ulonglong)lVar10 >> 0x20);
  cVar9 = FUN_140ea1a70();
  uVar13 = auVar14._0_4_;
  uVar11 = auVar12._0_8_;
  if (cVar9 == '\0') {
    return;
  }
  if (((*(byte *)((longlong)puVar7 + 2) & 1) == 0) || (*(char *)(param_1[6] + 0x30) != '\x02')) {
    if (((*(byte *)(lVar6 + 0x87) & 0x20) == 0) || (*(char *)(param_1[6] + 0x30) != '\x04'))
    goto code_r0x000141453530;
    lStack_188 = *plVar1;
    lStack_180 = param_1[3];
    lStack_178 = param_1[4];
    lStack_170 = param_1[5];
    lStack_168 = param_1[6];
    lStack_160 = param_1[7];
    lStack_158 = param_1[8];
    lStack_150 = param_1[9];
    lStack_148 = param_1[10];
    lStack_140 = param_1[0xb];
    lStack_138 = param_1[0xc];
    lStack_130 = param_1[0xd];
    uVar11 = CONCAT44(uVar15,auVar12._0_4_);
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    cVar9 = FUN_1411dbd50(lVar6,lVar2,&lStack_188,*(undefined4 *)(param_1[6] + 0x9c),uVar11,uVar13,
                          uStack_1c1);
    uVar15 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar13 = auVar14._0_4_;
    uVar11 = auVar12._0_8_;
  }
  else {
    lStack_188 = *plVar1;
    lStack_180 = param_1[3];
    lStack_178 = param_1[4];
    lStack_170 = param_1[5];
    lStack_168 = param_1[6];
    lStack_160 = param_1[7];
    lStack_158 = param_1[8];
    lStack_150 = param_1[9];
    lStack_148 = param_1[10];
    lStack_140 = param_1[0xb];
    lStack_138 = param_1[0xc];
    lStack_130 = param_1[0xd];
    uVar11 = CONCAT44(uVar15,auVar12._0_4_);
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    cVar9 = FUN_143511730(lVar6,lVar2,&lStack_188,param_1[6],uVar11,uVar13,uStack_1c1);
    uVar15 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar13 = auVar14._0_4_;
    uVar11 = auVar12._0_8_;
  }
  if (cVar9 != '\0') {
    return;
  }
code_r0x000141453530:
  FUN_140c471f0(lVar6,lVar2,plVar1,uVar11,CONCAT44(uVar15,uVar13),uStack_1c1);
  return;
}

