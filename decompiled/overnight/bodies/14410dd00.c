/* 14410dd00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1410c3950(longlong param_1)

{
  if ((*(short *)(_DAT_14abbeed8 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x1e) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbeee8 + 0x1e0) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001410c3992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0xf0) + 8))
              (*(longlong **)(_DAT_14abbeec0 + 0xf0),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

