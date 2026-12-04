/* 142c642e0 | Ghidra decompilation */

void thunk_FUN_142c62b50(longlong param_1)

{
  longlong lVar1;
  
  if ((*(ulonglong *)(param_1 + 0x3a8) >> 0x20 & 1) == 0) {
    *(ulonglong *)(param_1 + 0x3a8) = *(ulonglong *)(param_1 + 0x3a8) | 0x100000000;
    lVar1 = FUN_142c5eab0(param_1);
    if (((lVar1 == 0) || ((*(byte *)(lVar1 + 0x2d) & 8) == 0)) &&
       (*(longlong **)(param_1 + 0x8b0) != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000142c62ba1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(param_1 + 0x8b0) + 0x278))();
      return;
    }
  }
  return;
}

