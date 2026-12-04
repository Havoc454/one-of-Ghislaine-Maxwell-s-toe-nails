/* 143b52440 | Ghidra decompilation */

void FUN_143b52440(void)

{
  FUN_144ebb220();
  uRam00000001492820bc = 0;
  if (lRam00000001492820c0 != 0) {
    FreeGameMemory();
  }
  uRam00000001492820b8 = 0;
  lRam00000001492820c0 = 0;
  if (pcRam00000001492820b0 != (code *)0x0) {
    (*pcRam00000001492820b0)(0x149282070);
  }
  if (pcRam0000000149282068 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149282068)(0x149282030);
  return;
}

