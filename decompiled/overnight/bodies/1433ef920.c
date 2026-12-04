/* 1433ef920 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1433ef920(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(*param_1 + 0x18);
  if ((lVar3 == 0) ||
     ((((uVar1 = *(uint *)(lVar3 + 8), uVar1 != 0x1ffff &&
        (uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4),
        (~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0)) &&
       ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)))) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),*(int *)(lVar3 + 0x18) == 0);
}

