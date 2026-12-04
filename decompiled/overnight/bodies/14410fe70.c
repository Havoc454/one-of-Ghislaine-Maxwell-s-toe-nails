/* 14410fe70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140b4a440(longlong param_1)

{
  if ((*(short *)(_DAT_14abbeed8 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 7) * 2) == -1)
     || (*(longlong *)(_DAT_14abbeee8 + 0x70) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140b4a47f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x38) + 8))
              (*(longlong **)(_DAT_14abbeec0 + 0x38),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

