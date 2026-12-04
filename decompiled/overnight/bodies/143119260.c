/* 143119260 | Ghidra decompilation */

void FUN_143119260(longlong param_1)

{
  if (*(code **)(param_1 + 0x68) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143119271. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x68))(param_1 + 0x17U & 0xfffffffffffffff0);
  return;
}

