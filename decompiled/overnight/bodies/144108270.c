/* 144108270 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144108270(longlong param_1)

{
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0xf) * 2) ==
       -1) || (*(longlong *)(_DAT_14abbe000 + 0xf0) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014133000f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0x78) + 8))
              (*(longlong **)(_DAT_14abbdfd8 + 0x78),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

