/* 14049be40 | Ghidra decompilation */

void FUN_14049be40(longlong param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(longlong **)(param_1 + 8) + 0x70);
                    /* WARNING: Could not recover jumptable at 0x00014049be51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(longlong **)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  return;
}

