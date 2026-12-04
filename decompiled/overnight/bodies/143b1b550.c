/* 143b1b550 | Ghidra decompilation */

void FUN_143b1b550(void)

{
  FUN_144ebb220();
  uRam000000014926a6c4 = 0;
  if (lRam000000014926a6c8 != 0) {
    FreeGameMemory();
  }
  uRam000000014926a6c0 = 0;
  lRam000000014926a6c8 = 0;
  if (pcRam000000014926a6b8 != (code *)0x0) {
    (*pcRam000000014926a6b8)(0x14926a680);
  }
  if (pcRam000000014926a670 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000014926a670)(0x14926a630);
  return;
}

