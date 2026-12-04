/* 1422069d0 | Ghidra decompilation */

void FUN_1422069d0(void)

{
  longlong lVar1;
  
  lVar1 = lRam000000014aae3810;
  if (cRam000000014aae3808 == '\x01') {
    if (lRam000000014aae3810 != 0) {
      FUN_142206f60(lRam000000014aae3810);
      FreeGameMemory(lVar1,0x10);
    }
    lRam000000014aae3810 = 0;
    cRam000000014aae3808 = '\0';
  }
  return;
}

