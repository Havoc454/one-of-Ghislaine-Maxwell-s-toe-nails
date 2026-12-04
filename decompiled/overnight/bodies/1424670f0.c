/* 1424670f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424670f0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar4 = *param_1;
  uVar5 = param_1[2];
  uVar6 = param_1[1];
  if (uVar4 == 0x1ffff) {
    return;
  }
  uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  if ((uVar2 & 0x7fe0000) != (uVar4 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abb6918 == 0) {
    return;
  }
  lVar10 = *_DAT_14abb6918 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]);
  uVar3 = *(undefined4 *)(lVar10 + 0x9c);
  lVar8 = FUN_140d01e10(uVar3);
  if (lVar8 == 0) {
    return;
  }
  if (uVar6 != 0x1ffff) {
    uVar4 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if (((~uVar4 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
       ((uVar4 & 0x7fe0000) == (uVar6 & 0xfffe0000))) {
      lVar11 = (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abbe8c8[1]) + *_DAT_14abbe8c8;
      goto code_r0x000142369462;
    }
  }
  lVar11 = 0;
code_r0x000142369462:
  cVar7 = FUN_144da28f0(uVar3,uVar5);
  if ((lVar11 != 0) && (cVar7 != '\0')) {
    FUN_142d562d0(lVar10,lVar11,uVar5);
  }
  puVar9 = (undefined4 *)FUN_140081740(lVar8,uVar5);
  lVar8 = FUN_140e4f370(*puVar9,0);
  if (lVar8 == 0) {
    return;
  }
  uVar4 = *(uint *)(lVar8 + 0xb238);
  lVar8 = FUN_1451ad2b0(*(undefined4 *)(lVar8 + 0x2a78));
  if ((lVar8 != 0) && (lVar8 = FUN_140d01e10(*(undefined4 *)(lVar8 + 0x9c)), lVar8 != 0)) {
    pbVar1 = (byte *)(lVar8 + 0x57f8 + (ulonglong)uVar4 * 0x1e0);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}

