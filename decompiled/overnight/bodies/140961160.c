/* 140961160 | Ghidra decompilation */

void FUN_140961160(longlong param_1)

{
  longlong *plVar1;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
      ((*(byte *)(param_1 + 0x154) & 1) == 0)) ||
     ((plVar1 = *(longlong **)(param_1 + 0x48), plVar1 == (longlong *)0x0 ||
      ((0x1cU >> (*(uint *)(plVar1 + 6) & 0x1f) & 1) == 0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140961199. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x338))();
  return;
}

