/* 144ab7fe0 | Ghidra decompilation */

void FUN_144ab7fe0(longlong param_1)

{
  if (*(code **)(param_1 + 0x100) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000144ab7ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x100))(param_1 + 0xa0);
  return;
}

