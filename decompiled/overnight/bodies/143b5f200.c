/* 143b5f200 | Ghidra decompilation */

void FUN_143b5f200(longlong param_1)

{
  if (*(code **)(param_1 + 0x58) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143b5f211. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x58))(param_1 + 0x17U & 0xfffffffffffffff0);
  return;
}

