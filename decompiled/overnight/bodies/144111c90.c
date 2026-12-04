/* 144111c90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1413cb890(longlong param_1)

{
  if ((*(short *)(_DAT_14abbe030 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x19) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe040 + 400) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001413cb8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbe018 + 200) + 8))
              (*(longlong **)(_DAT_14abbe018 + 200),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

