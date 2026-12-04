/* 142dc9950 | Ghidra decompilation */

void FUN_142dc9950(longlong param_1)

{
  if (*(code **)(param_1 + 0x70) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142dc9961. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x70))(param_1 + 0x1fU & 0xfffffffffffffff0);
  return;
}

