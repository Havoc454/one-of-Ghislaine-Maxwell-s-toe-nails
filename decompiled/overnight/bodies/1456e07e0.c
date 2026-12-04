/* 1456e07e0 | Ghidra decompilation */

void FUN_1456e07e0(undefined8 *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  *(undefined1 *)*param_1 = 1;
  UNRECOVERED_JUMPTABLE_00 = (code *)((longlong *)param_1[1])[1];
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
  if (*(longlong *)param_1[1] == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001456e0802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001456e07fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

