/* 14248d980 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14248d980(longlong param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  if (((param_2 & 0xc000) == 0x8000) && (_DAT_1475e6ff0 != param_1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014248d9a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_4)(param_1,param_2,param_4[1],param_4[3]);
  return;
}

