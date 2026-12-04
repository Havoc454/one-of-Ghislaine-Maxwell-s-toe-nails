/* 142b94160 | Ghidra decompilation */

void FUN_142b94160(void)

{
  puRam0000000147bde3e8 = &UNK_14633cb50;
  JumpTo_142221130_142221110(0x147bde468);
  ReleaseGameString((GameString16 *)0x147bde458);
  FUN_1421b9400(0x147bde420);
  puRam0000000147bde3e8 = &UNK_14658fe50;
  if ((-1 < auRam0000000147bde400[0xf]) && (auRam0000000147bde400._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam0000000147bde400 = ZEXT816(0);
  return;
}

