/* 142b94dd0 | Ghidra decompilation */

void FUN_142b94dd0(void)

{
  puRam0000000147bdef58 = &UNK_14633cd50;
  JumpTo_142221130_142221110(0x147bdefd8);
  ReleaseGameString((GameString16 *)0x147bdefc8);
  FUN_1421b9400(0x147bdef90);
  puRam0000000147bdef58 = &UNK_14658fe50;
  if ((-1 < auRam0000000147bdef70[0xf]) && (auRam0000000147bdef70._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam0000000147bdef70 = ZEXT816(0);
  return;
}

