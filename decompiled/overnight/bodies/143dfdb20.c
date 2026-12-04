/* 143dfdb20 | Ghidra decompilation */

void FUN_143dfdb20(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)*param_1;
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(lVar1 + 0x28,0,*(int *)(lVar1 + 8) * *(int *)(lVar1 + 0x10));
  return;
}

