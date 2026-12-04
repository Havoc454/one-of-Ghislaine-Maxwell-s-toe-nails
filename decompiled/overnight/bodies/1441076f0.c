/* 1441076f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441076f0(longlong param_1)

{
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x1a) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe000 + 0x1a0) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014154a372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0xd0) + 8))
              (*(longlong **)(_DAT_14abbdfd8 + 0xd0),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

