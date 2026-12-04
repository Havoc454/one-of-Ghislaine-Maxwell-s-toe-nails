/* 143b23d80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b23d80(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = _DAT_14a4a0440;
  if (_DAT_14a4a0440 <= _DAT_14a4a0444 && -1 < (int)_DAT_14a4a0440) {
    do {
      uVar3 = uRam000000014926a988;
      if (iRam000000014926a99c + uVar2 < uRam000000014926a988) {
        uVar3 = 0;
      }
      uVar3 = *(uint *)(lRam000000014926a990 +
                       (ulonglong)((iRam000000014926a99c + uVar2) - uVar3) * 4);
      if (uVar3 != 0x1ffff) {
        uVar1 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
        if (((((~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
             ((uVar1 & 0x7fe0000) == (uVar3 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) &&
           (*(longlong *)
             (*_DAT_14abbe2e8 + 0xe0 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe2e8[1])) != 0
           )) {
          return 1;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= _DAT_14a4a0444);
  }
  return 0;
}

