/* 144110380 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144110380(longlong param_1)

{
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 3) * 2) == -1)
     || (*(longlong *)(_DAT_14abbe000 + 0x30) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000145877aaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(_DAT_14abbdfd8 + 0x18) + 8))
              (*(longlong **)(_DAT_14abbdfd8 + 0x18),param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

