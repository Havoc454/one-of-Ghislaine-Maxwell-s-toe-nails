/* 1423c4b70 | Ghidra decompilation */

void FUN_1423c4b70(void)

{
  puRam0000000147bdf9f0 = &UNK_1461d1910;
  JumpTo_142221130_142221110(0x147bdfa70);
  ReleaseGameString((GameString16 *)0x147bdfa60);
  FUN_1421b9400(0x147bdfa28);
  puRam0000000147bdf9f0 = &UNK_14658fe50;
  if ((-1 < auRam0000000147bdfa08[0xf]) && (auRam0000000147bdfa08._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam0000000147bdfa08 = ZEXT816(0);
  return;
}

