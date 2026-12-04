/* 14281ebc0 | Ghidra decompilation */

void FUN_14281ebc0(undefined8 param_1,undefined8 *param_2)

{
  param_2 = (undefined8 *)*param_2;
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014055ded1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_2)(param_2,1);
  return;
}

