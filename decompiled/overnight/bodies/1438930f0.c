/* 1438930f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438930f0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  uVar1 = *(uint *)(lVar3 + 0x78);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_143867590(*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]));
      *(undefined1 *)(lVar3 + 0xf1) = 1;
    }
  }
  return;
}

