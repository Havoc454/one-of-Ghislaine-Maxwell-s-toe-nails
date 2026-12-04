/* 143b52460 | Ghidra decompilation */

void FUN_143b52460(void)

{
  FUN_144ebb220();
  uRam000000014928223c = 0;
  if (lRam0000000149282240 != 0) {
    FreeGameMemory();
  }
  uRam0000000149282238 = 0;
  lRam0000000149282240 = 0;
  if (pcRam0000000149282230 != (code *)0x0) {
    (*pcRam0000000149282230)(0x1492821f0);
  }
  if (pcRam00000001492821e8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001492821e8)(0x1492821b0);
  return;
}

