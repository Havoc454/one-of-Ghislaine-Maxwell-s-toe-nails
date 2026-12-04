/* 144111e70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144111e70(longlong param_1)

{
  if ((*(short *)(_DAT_14abbe030 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x10) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe040 + 0x100) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000144111ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbe018 + 0x80) + 8))
              (*(longlong **)(_DAT_14abbe018 + 0x80),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

