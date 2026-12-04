/* 144312f00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_144312f00(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      uVar1 = *(uint *)(*_DAT_14abb6918 + 0x9c +
                       (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]));
      if (((uVar1 & 0x3e0000) == 0x60000) &&
         (*(short *)(_DAT_14abbeed8 + (ulonglong)((uVar1 & 0x1ffff) * _DAT_14abbeecc + 0x43) * 2) !=
          -1)) {
        uVar3 = CONCAT71((int7)((ulonglong)_DAT_14abbeee8 >> 8),
                         *(longlong *)(_DAT_14abbeee8 + 0x430) != 0);
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0;
}

