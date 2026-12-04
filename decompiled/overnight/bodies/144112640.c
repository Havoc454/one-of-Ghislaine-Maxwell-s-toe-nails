/* 144112640 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144112640(longlong param_1)

{
  if ((*(short *)(_DAT_14abbe030 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0xb) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe040 + 0xb0) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001415af8af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbe018 + 0x58) + 8))
              (*(longlong **)(_DAT_14abbe018 + 0x58),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

