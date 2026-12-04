/* 144109310 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144109310(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbeed8 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x4c) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbeee8 + 0x4c0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000141230589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbeec0 + 0x260) + 0x10))
                (*(longlong **)(_DAT_14abbeec0 + 0x260),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbeee8 + 0x4c0) +
                 uVar1 * *(longlong *)(_DAT_14abbeee8 + 0x4c8));
      return;
    }
  }
  return;
}

