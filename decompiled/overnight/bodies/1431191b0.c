/* 1431191b0 | Ghidra decompilation */

void FUN_1431191b0(longlong param_1)

{
  if (*(code **)(param_1 + 0xd0) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001431191c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xd0))(param_1 + 0x70);
  return;
}

