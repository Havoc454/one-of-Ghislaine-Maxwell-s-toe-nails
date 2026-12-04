/* 14458bee0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14458bee0(void)

{
  int *piVar1;
  
  LOCK();
  piVar1 = (int *)((_DAT_149e303f0 & 0xfffffffffffffffc) + 8);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014458beff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*_DAT_14abcc310 + 0x60))();
    return;
  }
  return;
}

