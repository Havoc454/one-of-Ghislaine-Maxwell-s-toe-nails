/* 14276eaf0 | Ghidra decompilation */

void FUN_14276eaf0(void)

{
  FUN_144ebb220();
  uRam00000001478a34a4 = 0;
  if (lRam00000001478a34a8 != 0) {
    FreeGameMemory();
  }
  uRam00000001478a34a0 = 0;
  lRam00000001478a34a8 = 0;
  if (pcRam00000001478a3498 != (code *)0x0) {
    (*pcRam00000001478a3498)(0x1478a3460);
  }
  if (pcRam00000001478a3450 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001478a3450)(0x1478a3410);
  return;
}

