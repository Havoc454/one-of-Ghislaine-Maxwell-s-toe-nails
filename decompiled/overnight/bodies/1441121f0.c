/* 1441121f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441121f0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0xe) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe040 + 0xe0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140150fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbe018 + 0x70) + 0x10))
                (*(longlong **)(_DAT_14abbe018 + 0x70),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe040 + 0xe0) + uVar1 * *(longlong *)(_DAT_14abbe040 + 0xe8)
                );
      return;
    }
  }
  return;
}

