/* 14380ba80 | Ghidra decompilation */

void FUN_14380ba80(longlong *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(longlong **)(*param_1 + 8) + 0x58);
                    /* WARNING: Could not recover jumptable at 0x00014380ba9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(longlong **)(*param_1 + 8),UNRECOVERED_JUMPTABLE,
             *(undefined4 *)((longlong)param_1 + 0xc));
  return;
}

