/* 1439cbc60 | Ghidra decompilation */

void FUN_1439cbc60(void)

{
  FUN_144ebb220();
  uRam0000000149187c34 = 0;
  if (lRam0000000149187c38 != 0) {
    FreeGameMemory();
  }
  uRam0000000149187c30 = 0;
  lRam0000000149187c38 = 0;
  if (pcRam0000000149187c28 != (code *)0x0) {
    (*pcRam0000000149187c28)(0x149187bf0);
  }
  if (pcRam0000000149187be0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149187be0)(0x149187ba0);
  return;
}

