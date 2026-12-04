/* 14093aee0 | Ghidra decompilation */

void FUN_14093aee0(undefined8 *param_1,longlong param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)*param_1;
  UNRECOVERED_JUMPTABLE_00 = (code *)((longlong *)param_1[1])[1];
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
  if (*(longlong *)param_1[1] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014093af08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014093af01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

