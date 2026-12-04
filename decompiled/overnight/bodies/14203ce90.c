/* 14203ce90 | Ghidra decompilation */

void FUN_14203ce90(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)*param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x00014203cea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((longlong *)*param_1,param_1[1],UNRECOVERED_JUMPTABLE);
  return;
}

