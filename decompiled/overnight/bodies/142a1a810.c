/* 142a1a810 | Ghidra decompilation */

void FUN_142a1a810(longlong param_1)

{
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142a1a821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(param_1 + 0xfU & 0xfffffffffffffff0);
  return;
}

