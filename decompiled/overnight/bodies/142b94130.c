/* 142b94130 | Ghidra decompilation */

void thunk_FUN_142bb14a0(void)

{
  FUN_142bb14c0(0x147bde338);
  puRam0000000147bde288 = &UNK_14633ca30;
  JumpTo_142221130_142221110(0x147bde308);
  ReleaseGameString((GameString16 *)0x147bde2f8);
  FUN_1421b9400(0x147bde2c0);
  puRam0000000147bde288 = &UNK_14658fe50;
  if ((-1 < auRam0000000147bde2a0[0xf]) && (auRam0000000147bde2a0._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam0000000147bde2a0 = ZEXT816(0);
  return;
}

