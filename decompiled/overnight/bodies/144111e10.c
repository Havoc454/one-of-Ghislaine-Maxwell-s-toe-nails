/* 144111e10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144111e10(longlong param_1)

{
  if ((*(short *)(_DAT_14abbe030 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x17) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe040 + 0x170) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001458f1c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbe018 + 0xb8) + 8))
              (*(longlong **)(_DAT_14abbe018 + 0xb8),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

