/* 144106990 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144106990(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbdff0 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x27) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe000 + 0x270) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000141490ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0x138) + 0x10))
                (*(longlong **)(_DAT_14abbdfd8 + 0x138),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe000 + 0x270) +
                 uVar1 * *(longlong *)(_DAT_14abbe000 + 0x278));
      return;
    }
  }
  return;
}

