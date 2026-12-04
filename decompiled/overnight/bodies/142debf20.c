/* 142debf20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142debf20(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         ((uVar3 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) &&
       (lVar2 = *(longlong *)(param_1 + 2), lVar2 != 0)) {
      lVar4 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      uVar1 = param_1[4];
      if (lVar4 == 0) {
        uVar3 = 0x1ffff;
      }
      else {
        uVar3 = (uint)((ulonglong)(lVar4 - *_DAT_14abb6918) /
                      (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
      }
      *(uint *)(lVar2 + 0x28) = uVar3;
      *(uint *)(lVar2 + 100) = uVar1;
      return;
    }
  }
  return;
}

