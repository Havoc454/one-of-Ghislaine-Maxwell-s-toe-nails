/* 14276eae0 | Ghidra decompilation */

void FUN_14276eae0(void)

{
  FUN_144ebb220();
  uRam00000001478a33e4 = 0;
  if (lRam00000001478a33e8 != 0) {
    FreeGameMemory();
  }
  uRam00000001478a33e0 = 0;
  lRam00000001478a33e8 = 0;
  if (pcRam00000001478a33d8 != (code *)0x0) {
    (*pcRam00000001478a33d8)(0x1478a33a0);
  }
  if (pcRam00000001478a3390 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001478a3390)(0x1478a3350);
  return;
}

