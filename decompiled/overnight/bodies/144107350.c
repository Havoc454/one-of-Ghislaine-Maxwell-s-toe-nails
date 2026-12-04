/* 144107350 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144107350(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbdff0 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x20) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe000 + 0x200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001409eac49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0x100) + 0x10))
                (*(longlong **)(_DAT_14abbdfd8 + 0x100),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe000 + 0x200) +
                 uVar1 * *(longlong *)(_DAT_14abbe000 + 0x208));
      return;
    }
  }
  return;
}

