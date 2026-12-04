/* 1423c4460 | Ghidra decompilation */

void FUN_1423c4460(void)

{
  puRam000000014abbdf18 = &UNK_1461d0270;
  JumpTo_142221130_142221110(0x14abbdf98);
  ReleaseGameString((GameString16 *)0x14abbdf88);
  FUN_1421b9400(0x14abbdf50);
  puRam000000014abbdf18 = &UNK_14658fe50;
  if ((-1 < auRam000000014abbdf30[0xf]) && (auRam000000014abbdf30._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam000000014abbdf30 = ZEXT816(0);
  return;
}

