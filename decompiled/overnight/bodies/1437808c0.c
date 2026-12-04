/* 1437808c0 | Ghidra decompilation */

void FUN_1437808c0(void)

{
  FUN_144ebb220();
  uRam0000000148fe3254 = 0;
  if (lRam0000000148fe3258 != 0) {
    FreeGameMemory();
  }
  uRam0000000148fe3250 = 0;
  lRam0000000148fe3258 = 0;
  if (pcRam0000000148fe3248 != (code *)0x0) {
    (*pcRam0000000148fe3248)(0x148fe3210);
  }
  if (pcRam0000000148fe3200 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000148fe3200)(0x148fe31c0);
  return;
}

