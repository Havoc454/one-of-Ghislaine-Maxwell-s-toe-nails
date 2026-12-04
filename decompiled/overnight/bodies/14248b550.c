/* 14248b550 | Ghidra decompilation */

void FUN_14248b550(longlong param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4)

{
  if (*param_3 == param_1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014248b563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_4)(param_1,param_2,param_4[1],param_4[3]);
  return;
}

