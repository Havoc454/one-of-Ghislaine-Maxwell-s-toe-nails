/* 14225e140 | Ghidra decompilation */

void FUN_14225e140(longlong *param_1,undefined8 param_2)

{
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014225e155. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[1])(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014225e14f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[1])();
  return;
}

