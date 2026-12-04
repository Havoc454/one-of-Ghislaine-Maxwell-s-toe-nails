/* 1436dd560 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436dd560(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar1 = param_1[1];
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      lVar5 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto LAB_1436dd5ab;
    }
  }
  lVar5 = 0;
LAB_1436dd5ab:
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14a9b3f48[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((uVar1 ^ uVar2) < 0x20000) &&
       ((uVar2 & *(uint *)(_DAT_14a9b3f48 + 6)) == *(uint *)(_DAT_14a9b3f48 + 6))) {
      lVar3 = *_DAT_14a9b3f48;
      if (lVar3 != 0 && lVar5 != 0) {
        uVar4 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14a9b3f48[1]);
                    /* WARNING: Could not recover jumptable at 0x0001436dd610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(longlong *)(lVar3 + uVar4) + 0x200))(lVar3 + uVar4);
        return;
      }
    }
  }
  return;
}

