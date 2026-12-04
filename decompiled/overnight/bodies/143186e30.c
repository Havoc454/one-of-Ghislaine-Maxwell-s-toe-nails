/* 143186e30 | Ghidra decompilation */

void FUN_143186e30(longlong param_1)

{
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143186e41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x60))(param_1 + 0xfU & 0xfffffffffffffff0);
  return;
}

