/* 14235c500 | Ghidra decompilation */

void FUN_14235c500(void)

{
  FUN_144ebb220();
  uRam000000014751a564 = 0;
  if (lRam000000014751a568 != 0) {
    FreeGameMemory();
  }
  uRam000000014751a560 = 0;
  lRam000000014751a568 = 0;
  if (pcRam000000014751a558 != (code *)0x0) {
    (*pcRam000000014751a558)(0x14751a520);
  }
  if (pcRam000000014751a510 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000014751a510)(0x14751a4d0);
  return;
}

