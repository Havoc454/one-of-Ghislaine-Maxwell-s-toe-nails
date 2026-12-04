/* 1440deb50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1440deb50(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      lVar4 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      lVar3 = *(longlong *)(param_1 + 2);
      if (lVar3 == 0 || lVar4 == 0) {
        return;
      }
      lVar4 = FUN_144da10f0(*(undefined4 *)(lVar4 + 0x9c));
      (**(code **)(**(longlong **)(lVar4 + 0x660) + 0x40))(*(longlong **)(lVar4 + 0x660),lVar3,0);
                    /* WARNING: Could not recover jumptable at 0x0001440da2a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(lVar4 + 0x640) + 0x28))(lVar4 + 0x640);
      return;
    }
  }
  return;
}

