/* 142a2e470 | Ghidra decompilation */

void FUN_142a2e470(undefined8 param_1,longlong *param_2)

{
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 0xc00;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000142a2e481. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x188))(param_2);
  return;
}

