/* 144f51ae0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_144f51ae0(longlong param_1)

{
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x40000) &&
     (*(short *)(_DAT_14abbdff0 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x1d) * 2) !=
      -1)) {
    return CONCAT71((int7)((ulonglong)_DAT_14abbe000 >> 8),
                    *(longlong *)(_DAT_14abbe000 + 0x1d0) != 0);
  }
  return 0;
}

