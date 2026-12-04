/* 1439cbc50 | Ghidra decompilation */

void FUN_1439cbc50(void)

{
  FUN_144ebb220();
  uRam0000000149187b74 = 0;
  if (lRam0000000149187b78 != 0) {
    FreeGameMemory();
  }
  uRam0000000149187b70 = 0;
  lRam0000000149187b78 = 0;
  if (pcRam0000000149187b68 != (code *)0x0) {
    (*pcRam0000000149187b68)(0x149187b30);
  }
  if (pcRam0000000149187b20 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149187b20)(0x149187ae0);
  return;
}

