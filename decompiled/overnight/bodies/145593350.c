/* 145593350 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_145593350(longlong param_1)

{
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x60000) &&
     (*(short *)(_DAT_14abbeed8 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x22) * 2) !=
      -1)) {
    return CONCAT71((int7)((ulonglong)_DAT_14abbeee8 >> 8),
                    *(longlong *)(_DAT_14abbeee8 + 0x220) != 0);
  }
  return 0;
}

