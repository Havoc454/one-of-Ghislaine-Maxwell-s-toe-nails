/* 143a6b460 | Ghidra decompilation */

void FUN_143a6b460(longlong *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(longlong **)(*param_1 + 0x18) + 0xd0);
                    /* WARNING: Could not recover jumptable at 0x000143a6b478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(longlong **)(*param_1 + 0x18),param_2,(int)param_1[1],UNRECOVERED_JUMPTABLE);
  return;
}

