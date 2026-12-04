/* 143b52430 | Ghidra decompilation */

void FUN_143b52430(void)

{
  FUN_144ebb220();
  uRam0000000149281ffc = 0;
  if (lRam0000000149282000 != 0) {
    FreeGameMemory();
  }
  uRam0000000149281ff8 = 0;
  lRam0000000149282000 = 0;
  if (pcRam0000000149281ff0 != (code *)0x0) {
    (*pcRam0000000149281ff0)(0x149281fb0);
  }
  if (pcRam0000000149281fa8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149281fa8)(0x149281f70);
  return;
}

