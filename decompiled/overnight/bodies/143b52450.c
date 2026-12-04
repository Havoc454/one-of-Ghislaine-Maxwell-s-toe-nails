/* 143b52450 | Ghidra decompilation */

void FUN_143b52450(void)

{
  FUN_144ebb220();
  uRam000000014928217c = 0;
  if (lRam0000000149282180 != 0) {
    FreeGameMemory();
  }
  uRam0000000149282178 = 0;
  lRam0000000149282180 = 0;
  if (pcRam0000000149282170 != (code *)0x0) {
    (*pcRam0000000149282170)(0x149282130);
  }
  if (pcRam0000000149282128 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000149282128)(0x1492820f0);
  return;
}

