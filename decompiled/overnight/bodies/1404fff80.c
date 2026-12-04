/* 1404fff80 | Ghidra decompilation */

bool thunk_FUN_1404fff90(void)

{
  char cVar1;
  bool bVar2;
  
  FUN_1404fffd0();
  cVar1 = FUN_140500000(0x14abb6920);
  if (cVar1 == '\0') {
    AcquireRecursiveGameLock(0x14abb6930);
    bVar2 = sRam000000014abb9ad0 != 0;
    FUN_144d9dab0(0x14abb6930);
    return bVar2;
  }
  return true;
}

