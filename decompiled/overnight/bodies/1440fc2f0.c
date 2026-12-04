/* 1440fc2f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1440fc2f0(longlong param_1)

{
  if (0xe < *(byte *)(param_1 + 0xfa)) {
    return;
  }
  if ((0x7f88U >> (*(byte *)(param_1 + 0xfa) & 0x1f) & 1) == 0) {
    if ((*(short *)(_DAT_14abbdff0 +
                   (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4) * 2) == -1)
       || (*_DAT_14abbe000 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001407cba8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)*_DAT_14abbdfd8 + 8))
                ((longlong *)*_DAT_14abbdfd8,param_1,*(uint *)(param_1 + 0x9c),0);
      return;
    }
    return;
  }
  if ((*(short *)(_DAT_14abbdff0 +
                 (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 1) * 2) == -1)
     || (_DAT_14abbe000[2] == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001413b91ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)_DAT_14abbdfd8[1] + 8))
              ((longlong *)_DAT_14abbdfd8[1],param_1,*(uint *)(param_1 + 0x9c),0);
    return;
  }
  return;
}

