/* 144112330 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong thunk_FUN_140863660(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0xc) * 2);
  if (uVar2 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe040 + 0xc0) != 0) {
      return *(longlong *)(_DAT_14abbe040 + 0xc0) + uVar2 * *(longlong *)(_DAT_14abbe040 + 200);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001408636a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(**(longlong **)(_DAT_14abbe018 + 0x60) + 8))
                    (*(longlong **)(_DAT_14abbe018 + 0x60),param_1,*(uint *)(param_1 + 0x9c),0);
  return lVar1;
}

