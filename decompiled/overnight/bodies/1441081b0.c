/* 1441081b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441081b0(longlong param_1)

{
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x11) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe000 + 0x110) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140cf0bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0x88) + 8))
              (*(longlong **)(_DAT_14abbdfd8 + 0x88),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

