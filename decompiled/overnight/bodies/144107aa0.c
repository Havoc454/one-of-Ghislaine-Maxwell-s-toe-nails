/* 144107aa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144107aa0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbdff0 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x16) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe000 + 0x160) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140e4f6a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0xb0) + 0x10))
                (*(longlong **)(_DAT_14abbdfd8 + 0xb0),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe000 + 0x160) +
                 uVar1 * *(longlong *)(_DAT_14abbe000 + 0x168));
      return;
    }
  }
  return;
}

