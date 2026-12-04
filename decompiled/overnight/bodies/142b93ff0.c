/* 142b93ff0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b93ff0(void)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = _DAT_147bdd7a8;
  if (_DAT_147bdd7a8 == 0) {
    return;
  }
  LOCK();
  piVar1 = (int *)(_DAT_147bdd7a8 + 0x14);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0001412d87b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plRam0000000146c32280 + 0x10))(plRam0000000146c32280,lVar3,iVar2 + -1);
  return;
}

