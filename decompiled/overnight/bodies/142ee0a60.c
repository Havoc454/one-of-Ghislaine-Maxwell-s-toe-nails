/* 142ee0a60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142ee0a60(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  if ((*(int *)(param_2 + 0xc) != 5) || (*(code **)(param_1 + 0x20) == (code *)0x0)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      lVar3 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto LAB_142ee0abc;
    }
  }
  lVar3 = 0;
LAB_142ee0abc:
                    /* WARNING: Could not recover jumptable at 0x000142ee0ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(param_1 + 0xfU & 0xfffffffffffffff0,lVar3);
  return;
}

