/* 144557120 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144557120(void)

{
  int *piVar1;
  undefined8 *puVar2;
  
  puVar2 = _DAT_149e30350;
  if (_DAT_149e30350 == (undefined8 *)0x0) {
    return;
  }
  LOCK();
  piVar1 = (int *)(_DAT_149e30350 + 1);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014503e5d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar2)(puVar2,1);
    return;
  }
  return;
}

