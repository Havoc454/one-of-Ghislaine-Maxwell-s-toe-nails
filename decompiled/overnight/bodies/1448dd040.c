/* 1448dd040 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1448dd040(void)

{
  longlong lVar1;
  
  if (_DAT_149fedcb8 == 0) {
    return 0;
  }
  lVar1 = AllocateGameMemory16(0x28);
  if (lVar1 != 0) {
    FUN_144953cc0(lVar1);
  }
  return lVar1;
}

