/* 144c78da0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144c78da0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (lVar3 = *_DAT_14abbe8c8, lVar3 != 0)) {
      uVar4 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
      *(uint *)(lVar3 + 0xec + uVar4) =
           *(uint *)(lVar3 + 0xec + uVar4) & 0xfffdffff | (uint)(byte)param_1[1] << 0x11;
    }
  }
  return;
}

