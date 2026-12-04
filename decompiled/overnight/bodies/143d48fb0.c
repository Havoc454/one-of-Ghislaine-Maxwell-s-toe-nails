/* 143d48fb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d48fb0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar2 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
      if ((ulonglong)uRam000000014a4a0c5c != 0) {
        uVar2 = (uint)(((*_DAT_14abbe8c8 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe8c8[1]))
                       - *_DAT_14abbe8c8) / (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
        lVar4 = (ulonglong)uRam000000014a4a0c5c * 4;
        lVar3 = 0;
        do {
          if (*(uint *)(lVar3 + 0x14a4a0c60) ==
              (*(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar2 * 4) & 0xfffe0000 | uVar2)) {
            if (lVar4 + -4 != lVar3) {
              Import_memmove_145f40570(lVar3 + 0x14a4a0c60,lVar3 + 0x14a4a0c64,(lVar4 - lVar3) + -4)
              ;
            }
            uRam000000014a4a0c5c = uRam000000014a4a0c5c - 1;
            return;
          }
          lVar3 = lVar3 + 4;
        } while (lVar4 != lVar3);
      }
      return;
    }
  }
  return;
}

