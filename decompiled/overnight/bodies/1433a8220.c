/* 1433a8220 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433a8220(void)

{
  if (_DAT_14875a060 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001433a822f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_14875a060 + 0x10))();
  return;
}

