/* 1456d06a0 | Ghidra decompilation */

void FUN_1456d06a0(longlong *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(longlong **)(*param_1 + 0x18) + 0xd0);
                    /* WARNING: Could not recover jumptable at 0x0001456d06b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(longlong **)(*param_1 + 0x18),param_2,(int)param_1[1],UNRECOVERED_JUMPTABLE);
  return;
}

