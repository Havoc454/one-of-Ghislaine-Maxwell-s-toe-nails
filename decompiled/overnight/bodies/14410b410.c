/* 14410b410 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong thunk_FUN_145a85e70(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)
          *(ushort *)
           (_DAT_14abbeed8 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x3a) * 2);
  if (uVar2 != 0xffff) {
    if (*(longlong *)(_DAT_14abbeee8 + 0x3a0) != 0) {
      return *(longlong *)(_DAT_14abbeee8 + 0x3a0) + uVar2 * *(longlong *)(_DAT_14abbeee8 + 0x3a8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000145a85eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x1d0) + 8))
                    (*(longlong **)(_DAT_14abbeec0 + 0x1d0),param_1,*(uint *)(param_1 + 0x9c),0);
  return lVar1;
}

