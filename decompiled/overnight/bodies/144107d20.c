/* 144107d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong thunk_FUN_141747590(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)
          *(ushort *)
           (_DAT_14abbdff0 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x15) * 2);
  if (uVar2 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe000 + 0x150) != 0) {
      return *(longlong *)(_DAT_14abbe000 + 0x150) + uVar2 * *(longlong *)(_DAT_14abbe000 + 0x158);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001417475d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0xa8) + 8))
                    (*(longlong **)(_DAT_14abbdfd8 + 0xa8),param_1,*(uint *)(param_1 + 0x9c),0);
  return lVar1;
}

