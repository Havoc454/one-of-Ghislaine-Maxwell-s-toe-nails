/* 143b52470 | Ghidra decompilation */

void FUN_143b52470(void)

{
  FUN_144ebb220();
  uRam00000001492822fc = 0;
  if (lRam0000000149282300 != 0) {
    FreeGameMemory();
  }
  uRam00000001492822f8 = 0;
  lRam0000000149282300 = 0;
  if (pcRam00000001492822f0 != (code *)0x0) {
    (*pcRam00000001492822f0)(0x1492822b0);
  }
  if (pcRam00000001492822a8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001492822a8)(0x149282270);
  return;
}

