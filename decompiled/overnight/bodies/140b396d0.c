/* 140b396d0 | Ghidra decompilation */

void FUN_140b396d0(longlong *param_1)

{
  int iVar1;
  
  param_1 = (longlong *)*param_1;
  iVar1 = *(int *)(*param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(*param_1 + 0x28 + (ulonglong)(uint)((int)param_1[1] * iVar1),0,(int)param_1[2] * iVar1);
  return;
}

