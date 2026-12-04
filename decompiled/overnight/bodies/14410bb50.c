/* 14410bb50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14410bb50(longlong param_1)

{
  if ((*(short *)(_DAT_14abbeed8 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x39) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbeee8 + 0x390) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014157ab12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x1c8) + 8))
              (*(longlong **)(_DAT_14abbeec0 + 0x1c8),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

