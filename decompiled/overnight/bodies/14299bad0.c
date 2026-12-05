/* 14299bad0 | Ghidra decompilation */

void FUN_14299bad0(longlong param_1)

{
  if (*(code **)(param_1 + 0x78) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014299bae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x78))(param_1 + 0xfU & 0xfffffffffffffff0);
  return;
}

