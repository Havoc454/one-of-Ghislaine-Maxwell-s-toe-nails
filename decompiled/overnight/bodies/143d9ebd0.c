/* 143d9ebd0 | Ghidra decompilation */

void thunk_FUN_143d9ed70(void)

{
  puRam00000001498c0ea8 = &UNK_14654d810;
  if (cRam00000001498c0ed8 != '\x02') {
    FUN_143d9ee00(0x1498c0ea8);
    FUN_1441d2190(0x1498c0ea8);
    AcquireRecursiveGameLock(0x1498c0eb0);
    uRam00000001498c0ed0 = 0;
    cRam00000001498c0ed8 = '\x02';
    FUN_144d9dab0(0x1498c0eb0);
  }
  FUN_1422081c0(0x1498c0f00);
  FUN_1422081c0(0x1498c0ee0);
  puRam00000001498c0ea8 = &UNK_1461ae0e0;
  return;
}

