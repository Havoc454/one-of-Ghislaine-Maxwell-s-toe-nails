/* 144111d90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144111d90(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          *(ushort *)
           (_DAT_14abbe030 +
           (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x18) * 2);
  if (uVar1 != 0xffff) {
    if (*(longlong *)(_DAT_14abbe040 + 0x180) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001401513aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(_DAT_14abbe018 + 0xc0) + 0x10))
                (*(longlong **)(_DAT_14abbe018 + 0xc0),*(uint *)(param_1 + 0x9c),
                 *(longlong *)(_DAT_14abbe040 + 0x180) +
                 uVar1 * *(longlong *)(_DAT_14abbe040 + 0x188));
      return;
    }
  }
  return;
}

