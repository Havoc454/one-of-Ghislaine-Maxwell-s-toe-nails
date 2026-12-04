/* 1423c4a60 | Ghidra decompilation */

void FUN_1423c4a60(void)

{
  puRam00000001480046d8 = &UNK_1461d1800;
  JumpTo_142221130_142221110(0x148004758);
  ReleaseGameString((GameString16 *)0x148004748);
  FUN_1421b9400(0x148004710);
  puRam00000001480046d8 = &UNK_14658fe50;
  if ((-1 < auRam00000001480046f0[0xf]) && (auRam00000001480046f0._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam00000001480046f0 = ZEXT816(0);
  return;
}

