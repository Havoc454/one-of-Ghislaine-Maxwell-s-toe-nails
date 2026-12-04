/* 144c80290 | Ghidra decompilation */

void FUN_144c80290(longlong *param_1)

{
  param_1 = (longlong *)*param_1;
  if (param_1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000144c802a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1,1);
  return;
}

