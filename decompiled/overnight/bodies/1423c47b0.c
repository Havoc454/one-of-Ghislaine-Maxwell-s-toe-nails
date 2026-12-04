/* 1423c47b0 | Ghidra decompilation */

void FUN_1423c47b0(void)

{
  puRam000000014800a038 = &UNK_1461d06d0;
  JumpTo_142221130_142221110(0x14800a0b8);
  ReleaseGameString((GameString16 *)0x14800a0a8);
  FUN_1421b9400(0x14800a070);
  puRam000000014800a038 = &UNK_14658fe50;
  if ((-1 < auRam000000014800a050[0xf]) && (auRam000000014800a050._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam000000014800a050 = ZEXT816(0);
  return;
}

