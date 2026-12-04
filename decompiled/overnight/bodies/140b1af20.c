/* 140b1af20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140b1af20(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 unaff_RBX;
  undefined7 uVar6;
  ulonglong uVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  lVar4 = FUN_144e59150();
  uVar6 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar5 = CONCAT71(uVar6,3);
  if (((byte)((*(byte *)(lVar4 + 0x2b) & 2) >> 1 & (*(byte *)(lVar4 + 0x2b) ^ 1)) == 0) &&
     ((((lVar4 = FUN_145226dc0(uVar1), lVar4 == 0 ||
        (uVar2 = *(uint *)(lVar4 + 0x664), uVar2 == 0x1ffff)) ||
       (uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar2 & 0x1ffff) * 4),
       (~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) != 0)) ||
      (((uVar3 & 0x7fe0000) != (uVar2 & 0xfffe0000) || (*_DAT_14abb6918 == 0)))))) {
    uVar5 = CONCAT71(uVar6,1);
  }
  return uVar5 & 0xffffffff;
}

