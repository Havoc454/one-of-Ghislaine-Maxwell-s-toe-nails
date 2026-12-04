/* 143983b70 | Ghidra decompilation */

void FUN_143983b70(void)

{
  FUN_144ebb220();
  uRam0000000149099814 = 0;
  if (lRam0000000149099818 != 0) {
    FreeGameMemory();
  }
  uRam0000000149099810 = 0;
  lRam0000000149099818 = 0;
  if (pcRam0000000149099808 != (code *)0x0) {
    (*pcRam0000000149099808)(0x1490997d0);
  }
  if (pcRam00000001490997c0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001490997c0)(0x149099780);
  return;
}

