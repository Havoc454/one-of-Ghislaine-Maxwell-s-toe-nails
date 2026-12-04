/* 143514f60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143514f60(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auVar10 [64];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uStack_1d1;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  longlong *plStack_1c8;
  undefined8 *puStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  longlong lStack_178;
  longlong lStack_170;
  undefined1 *puStack_148;
  undefined8 uStack_140;
  undefined1 uStack_138;
  char cStack_137;
  undefined1 uStack_136;
  undefined1 auStack_11c [88];
  undefined1 auStack_c4 [132];
  
  lVar5 = *param_1;
  lVar1 = lVar5 + 0x78;
  lVar9 = 0;
  uStack_1cc = 0;
  uStack_1d0 = 0;
  FUN_140bc7d80(*(undefined4 *)(lVar5 + 0x30),lVar1,param_1 + 2,
                CONCAT71((int7)((ulonglong)param_3 >> 8),(char)param_1[1]) & 0xffffffff,&uStack_1cc,
                &uStack_1d0);
  uVar2 = *(uint *)(lVar5 + 0x30);
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if (((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar3 & 0x7fe0000) == (uVar2 & 0xfffe0000))) {
      lVar9 = (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
    }
    else {
      lVar9 = 0;
    }
  }
  uStack_198 = *(undefined8 *)(lVar5 + 0x80);
  uStack_190 = *(undefined8 *)(lVar5 + 0x88);
  auVar10 = ZEXT464(uStack_1cc);
  puStack_1c0 = (undefined8 *)(lVar5 + 0x80);
  uVar8 = 0;
  uVar11 = uStack_1d0;
  FUN_140e9fca0(auStack_188,lVar9,0,&uStack_198,uStack_1cc,uStack_1d0,lVar1);
  lStack_178 = param_1[10];
  lStack_170 = param_1[0xb];
  puStack_148 = &uStack_1d1;
  uStack_1d1 = 0;
  uStack_138 = *(undefined1 *)(lVar5 + 0x191);
  uStack_140 = *(undefined8 *)(lVar5 + 0x1c0);
  cStack_137 = *(char *)(lVar5 + 0x192);
  if (cStack_137 == '\x01') {
    lStack_1a8 = param_1[10];
    lStack_1a0 = param_1[0xb];
    uVar8 = FUN_143510780(&lStack_1a8,lVar9,1,0);
  }
  uVar6 = uStack_140;
  uVar4 = *(undefined8 *)(lVar5 + 0x98);
  plStack_1c8 = param_1 + 2;
  FUN_142027f80(lVar1,auStack_c4);
  FUN_142027e70(lVar1,auStack_11c);
  uStack_1b8 = *puStack_1c0;
  uStack_1b0 = puStack_1c0[1];
  uStack_136 = FUN_1409b2780(&uStack_1b8,auStack_11c,auStack_c4,uVar8,lVar9,0,uVar6,uVar4);
  uVar12 = (undefined4)((ulonglong)lVar9 >> 0x20);
  cVar7 = FUN_140ea1a70();
  if (cVar7 != '\0') {
    FUN_140c471f0(lVar5,lVar1,plStack_1c8,auVar10._0_8_,CONCAT44(uVar12,uVar11),uStack_1d1);
  }
  return;
}

