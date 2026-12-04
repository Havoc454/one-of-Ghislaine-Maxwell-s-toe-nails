/* 144c751a0 | Ghidra decompilation */

void FUN_144c751a0(undefined8 *param_1)

{
  short *psVar1;
  
  param_1 = (undefined8 *)*param_1;
  LOCK();
  psVar1 = (short *)((longlong)param_1 + 0x5a4);
  *psVar1 = *psVar1 + -1;
  UNLOCK();
  if (*psVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000141162545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,1);
    return;
  }
  return;
}

