/* 142b967b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b967b0(void)

{
  int *piVar1;
  undefined8 *puVar2;
  
  puVar2 = _DAT_14800a030;
  if (_DAT_14800a030 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(_DAT_14800a030 + 1);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000142b967cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar2)(puVar2,1);
      return;
    }
  }
  return;
}

