/* 1452d27f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1452d27f0(undefined8 param_1,longlong *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x10);
  if (UNRECOVERED_JUMPTABLE == ReadGlobalU64_146dd7e70_145713aa0) {
    return _DAT_146dd7e70;
  }
  if (UNRECOVERED_JUMPTABLE == ReadGlobalU64_146dd7f28_145713ab0) {
    return _DAT_146dd7f28;
  }
                    /* WARNING: Could not recover jumptable at 0x0001452d2812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_2);
  return uVar1;
}

