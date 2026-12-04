/* 1447ad3c0 | Ghidra decompilation */

void FUN_1447ad3c0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)*param_1 + 0x60);
                    /* WARNING: Could not recover jumptable at 0x0001447ad3d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((longlong *)*param_1,param_1[1],UNRECOVERED_JUMPTABLE);
  return;
}

