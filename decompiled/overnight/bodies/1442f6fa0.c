/* 1442f6fa0 | Ghidra decompilation */

void FUN_1442f6fa0(longlong *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 8) == -0x7bae06b1) ||
     (*(int *)(param_1[1] + 0x4e0) == *(int *)(*param_1 + 8))) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)param_1[2] + 0x38);
                    /* WARNING: Could not recover jumptable at 0x0001442f6fcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((longlong *)param_1[2],param_1[3],UNRECOVERED_JUMPTABLE);
    return;
  }
  return;
}

