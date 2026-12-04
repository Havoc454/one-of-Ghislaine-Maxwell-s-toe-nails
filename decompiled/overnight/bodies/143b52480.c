/* 143b52480 | Ghidra decompilation */

void FUN_143b52480(void)

{
  FUN_144ebb220();
  uRam00000001492823bc = 0;
  if (lRam00000001492823c0 != 0) {
    FreeGameMemory();
  }
  uRam00000001492823b8 = 0;
  lRam00000001492823c0 = 0;
  if (pcRam00000001492823b0 != (code *)0x0) {
    (*pcRam00000001492823b0)(0x149282370);
  }
  if (pcRam0000000149282368 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149282368)(0x149282330);
  return;
}

