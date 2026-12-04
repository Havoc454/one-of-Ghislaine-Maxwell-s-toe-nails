/* 142213ae0 | Ghidra decompilation */

void FUN_142213ae0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0;
    if (*(code **)(lVar1 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000142213afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar1 + 0x20))();
      return;
    }
  }
  return;
}

