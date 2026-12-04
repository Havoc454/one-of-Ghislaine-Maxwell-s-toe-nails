/* 14410c630 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14410c630(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbeed8 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x2d) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbeee8 + 0x2d0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014044ab89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x168) + 0x10))
                (*(longlong **)(_DAT_14abbeec0 + 0x168),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbeee8 + 0x2d0) +
                 uVar1 * *(longlong *)(_DAT_14abbeee8 + 0x2d8));
      return;
    }
  }
  return;
}

