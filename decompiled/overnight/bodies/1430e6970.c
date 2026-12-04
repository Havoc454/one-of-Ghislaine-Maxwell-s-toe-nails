/* 1430e6970 | Ghidra decompilation */

void thunk_FUN_1430ebf90(void)

{
  longlong lVar1;
  longlong lVar2;
  
  uRam000000014a02ce9c = 0;
  if (lRam000000014a02cea0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a02ce98 = 0;
  lRam000000014a02cea0 = 0;
  uRam000000014a02ce8c = 0;
  if (lRam000000014a02ce90 != 0) {
    FreeGameMemory();
  }
  uRam000000014a02ce88 = 0;
  lRam000000014a02ce90 = 0;
  if ((ulonglong)uRam000000014a024624 != 0) {
    lVar2 = (ulonglong)uRam000000014a024624 * 0x6d0;
    lVar1 = lRam000000014a024630;
    do {
      FUN_141865940(lVar1);
      lVar1 = lVar1 + 0x6d0;
      lVar2 = lVar2 + -0x6d0;
    } while (lVar2 != 0);
  }
  uRam000000014a024624 = 0;
  if (lRam000000014a024630 != 0 && lRam000000014a024630 != 0x14a024640) {
    FreeGameMemory(lRam000000014a024630);
  }
  uRam000000014a024620 = 0x14;
  lRam000000014a024630 = 0;
  return;
}

