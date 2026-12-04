/* 140937d50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_140937d50(void)

{
  longlong lVar1;
  
  if (_DAT_149fedb60 == 0) {
    return 0;
  }
  lVar1 = AllocateGameMemory16(0x30);
  if (lVar1 != 0) {
    FUN_140937da0(lVar1);
  }
  return lVar1;
}

