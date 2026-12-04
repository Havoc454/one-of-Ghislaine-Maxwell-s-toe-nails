/* 145809c00 | Ghidra decompilation */

void FUN_145809c00(longlong *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = (code *)((longlong *)*param_1)[1];
  if (*(longlong *)*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000145809c15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145809c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

