/* 14439e780 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14439e780(void)

{
  if (_DAT_149ab15e8 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014439e78f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_149ab15e8 + 0x10))();
  return;
}

