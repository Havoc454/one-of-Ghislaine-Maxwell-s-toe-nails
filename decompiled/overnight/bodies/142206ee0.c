/* 142206ee0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142206ee0(void)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = _DAT_147134ec8;
  if (_DAT_147134ec8 == (longlong *)0x0) {
    return;
  }
  cVar2 = FUN_14190a040();
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014190a032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1);
  return;
}

