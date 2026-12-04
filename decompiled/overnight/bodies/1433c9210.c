/* 1433c9210 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c9210(longlong *param_1)

{
  uint uStack_24;
  uint *puStack_20;
  code *pcStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  if (*(longlong *)(*param_1 + 0x10) == 0) {
    uStack_24 = 0x1ffff;
  }
  else {
    uStack_24 = (uint)((ulonglong)(*(longlong *)(*param_1 + 0x10) - *_DAT_14abb6918) /
                      (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
    uStack_24 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_24 * 4) & 0xfffe0000 | uStack_24;
  }
  puStack_20 = &uStack_24;
  pcStack_18 = FUN_1433c92a0;
  pcStack_10 = FUN_1413b41f0;
  pcStack_8 = NoOp_140004380;
  FUN_1402e5b80(4);
  return;
}

