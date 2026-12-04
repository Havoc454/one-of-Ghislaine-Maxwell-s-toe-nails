/* 142534380 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142534380(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *param_1;
  uVar1 = *(uint *)(lVar2 + 0x4c);
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar3 = uVar3 & 0x7fe0000, uVar3 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_140437110(*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                    _DAT_14abbe2e8,uVar3,0);
      *(undefined4 *)(lVar2 + 0x4c) = 0x1ffff;
    }
  }
  uVar1 = *(uint *)(lVar2 + 0x48);
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar3 = uVar3 & 0x7fe0000, uVar3 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_140437110(*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                    _DAT_14abbe2e8,uVar3,0);
      *(undefined4 *)(lVar2 + 0x48) = 0x1ffff;
    }
  }
  uVar1 = *(uint *)(lVar2 + 0x50);
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar3 = uVar3 & 0x7fe0000, uVar3 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_140437110(*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                    _DAT_14abbe2e8,uVar3,0);
      *(undefined4 *)(lVar2 + 0x50) = 0x1ffff;
    }
  }
  uVar1 = *(uint *)(lVar2 + 0x54);
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar3 = uVar3 & 0x7fe0000, uVar3 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_140160150(_DAT_14ab6c900,
                    *_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),uVar3,
                    0);
      *(undefined4 *)(lVar2 + 0x54) = 0x1ffff;
    }
  }
  uVar1 = *(uint *)(lVar2 + 0x58);
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar3 = uVar3 & 0x7fe0000, uVar3 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      FUN_140160150(_DAT_14ab6c900,
                    *_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),uVar3,
                    0);
      *(undefined4 *)(lVar2 + 0x58) = 0x1ffff;
    }
  }
  *(ushort *)(lVar2 + 0x28) = *(ushort *)(lVar2 + 0x28) & 0xee1d;
  return;
}

