/* 144111f90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong thunk_FUN_141216060(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x14) * 2);
  if (uVar2 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe040 + 0x140) != 0) {
      return *(longlong *)(_DAT_14abbe040 + 0x140) + uVar2 * *(longlong *)(_DAT_14abbe040 + 0x148);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001412160a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(**(longlong **)(_DAT_14abbe018 + 0xa0) + 8))
                    (*(longlong **)(_DAT_14abbe018 + 0xa0),param_1,*(uint *)(param_1 + 0x9c),0);
  return lVar1;
}

