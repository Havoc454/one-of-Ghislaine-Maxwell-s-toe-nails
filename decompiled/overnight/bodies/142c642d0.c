/* 142c642d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142c62a30(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint uStack_3c;
  uint uStack_38;
  byte bStack_34;
  uint *puStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  if ((*(ulonglong *)(param_1 + 0x3a8) >> 0x20 & 1) == 0) {
    *(ulonglong *)(param_1 + 0x3a8) = *(ulonglong *)(param_1 + 0x3a8) | 0x100000000;
    lVar1 = *(longlong *)(param_1 + 0x8b0);
    if (lVar1 != 0) {
      FUN_142c62bf0();
      if (*(longlong *)(param_1 + 0x10) == 0) {
        uStack_3c = 0x1ffff;
      }
      else {
        uStack_3c = (uint)((ulonglong)(*(longlong *)(param_1 + 0x10) - *_DAT_14abb6918) /
                          (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uStack_3c = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_3c * 4) & 0xfffe0000 | uStack_3c
        ;
      }
      plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar1 + 0x30) * 8 + 0x14abbe7c0);
      puStack_30 = &uStack_3c;
      uVar3 = (uint)((ulonglong)(lVar1 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
      bStack_34 = *(byte *)(param_1 + 0x3a8) >> 2 & 1;
      uStack_38 = (*(byte *)(lVar1 + 0x30) & 0x1f) << 0x11 | uVar3 |
                  (*(uint *)(plVar2[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
      pcStack_28 = FUN_142c63230;
      pcStack_20 = FUN_142c14400;
      pcStack_18 = NoOp_140004380;
      FUN_1402e5b80(4);
    }
  }
  return;
}

