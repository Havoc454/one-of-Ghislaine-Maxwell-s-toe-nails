/* 142935580 | Ghidra decompilation */

undefined8 FUN_142935580(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE_00;
  longlong lVar1;
  undefined8 uVar2;
  
  UNRECOVERED_JUMPTABLE_00 = (code *)((longlong *)*param_1)[1];
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return 0;
  }
  lVar1 = *(longlong *)*param_1;
  if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001429355a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(param_1[1]);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00014293559f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE_00)(lVar1,param_1[1],param_2,param_3);
  return uVar2;
}

