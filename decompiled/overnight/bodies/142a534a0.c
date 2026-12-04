/* 142a534a0 | Ghidra decompilation */

void FUN_142a534a0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  lVar1 = *(longlong *)(*param_1 + 0xa8);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xb0);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
  if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000142a53697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142a53690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(lVar1,param_2);
  return;
}

