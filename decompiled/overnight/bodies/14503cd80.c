/* 14503cd80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14503cd80(longlong param_1)

{
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x60000) &&
     (*(short *)(_DAT_14abbeed8 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x26) * 2) !=
      -1)) {
    return CONCAT71((int7)((ulonglong)_DAT_14abbeee8 >> 8),
                    *(longlong *)(_DAT_14abbeee8 + 0x260) != 0);
  }
  return 0;
}

