/* 144f680d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_144f680d0(longlong param_1)

{
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x80000) &&
     (*(short *)(_DAT_14abbe030 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0x13) * 2) !=
      -1)) {
    return CONCAT71((int7)((ulonglong)_DAT_14abbe040 >> 8),
                    *(longlong *)(_DAT_14abbe040 + 0x130) != 0);
  }
  return 0;
}

