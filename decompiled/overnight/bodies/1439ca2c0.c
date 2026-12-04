/* 1439ca2c0 | Ghidra decompilation */

void FUN_1439ca2c0(void)

{
  FUN_144ebb220();
  uRam00000001491652ec = 0;
  if (lRam00000001491652f0 != 0) {
    FreeGameMemory();
  }
  uRam00000001491652e8 = 0;
  lRam00000001491652f0 = 0;
  if (pcRam00000001491652e0 != (code *)0x0) {
    (*pcRam00000001491652e0)(0x1491652a0);
  }
  if (pcRam0000000149165298 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149165298)(0x149165260);
  return;
}

