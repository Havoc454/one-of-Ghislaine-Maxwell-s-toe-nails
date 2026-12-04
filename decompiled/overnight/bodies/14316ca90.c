/* 14316ca90 | Ghidra decompilation */

void FUN_14316ca90(void)

{
  FUN_144ebb220();
  uRam0000000148009b74 = 0;
  if (lRam0000000148009b78 != 0) {
    FreeGameMemory();
  }
  uRam0000000148009b70 = 0;
  lRam0000000148009b78 = 0;
  if (pcRam0000000148009b68 != (code *)0x0) {
    (*pcRam0000000148009b68)(0x148009b30);
  }
  if (pcRam0000000148009b20 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000148009b20)(0x148009ae0);
  return;
}

