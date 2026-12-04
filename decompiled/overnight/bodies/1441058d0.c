/* 1441058d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441058d0(longlong param_1)

{
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x32) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe000 + 800) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001405ec342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 400) + 8))
              (*(longlong **)(_DAT_14abbdfd8 + 400),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

