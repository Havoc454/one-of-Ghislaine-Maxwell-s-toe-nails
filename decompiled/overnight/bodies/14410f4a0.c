/* 14410f4a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14410f4a0(longlong param_1)

{
  if ((*(short *)(_DAT_14abbeed8 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0xb) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbeee8 + 0xb0) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001409fde4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x58) + 8))
              (*(longlong **)(_DAT_14abbeec0 + 0x58),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

