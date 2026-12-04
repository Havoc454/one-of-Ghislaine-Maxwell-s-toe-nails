/* 1447ad3a0 | Ghidra decompilation */

void FUN_1447ad3a0(undefined8 *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)*param_1 + 0x68);
                    /* WARNING: Could not recover jumptable at 0x0001447ad3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((longlong *)*param_1,param_1[1],param_2,UNRECOVERED_JUMPTABLE);
  return;
}

