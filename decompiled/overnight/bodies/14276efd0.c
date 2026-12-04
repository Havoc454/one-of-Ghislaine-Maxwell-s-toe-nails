/* 14276efd0 | Ghidra decompilation */

void FUN_14276efd0(void)

{
  FUN_144ebb220();
  uRam00000001478a9954 = 0;
  if (lRam00000001478a9958 != 0) {
    FreeGameMemory();
  }
  uRam00000001478a9950 = 0;
  lRam00000001478a9958 = 0;
  if (pcRam00000001478a9948 != (code *)0x0) {
    (*pcRam00000001478a9948)(0x1478a9910);
  }
  if (pcRam00000001478a9900 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014257f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000001478a9900)(0x1478a98c0);
  return;
}

