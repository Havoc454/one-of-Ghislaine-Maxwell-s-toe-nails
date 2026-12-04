/* 145829d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_145829d40(void)

{
  longlong lVar1;
  
  if (_DAT_149fedc40 == 0) {
    return 0;
  }
  lVar1 = AllocateGameMemory16(0x28);
  if (lVar1 != 0) {
    FUN_145829d90(lVar1);
  }
  return lVar1;
}

