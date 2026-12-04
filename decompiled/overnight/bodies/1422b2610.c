/* 1422b2610 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1422b2610(int *param_1)

{
  if (_DAT_147bc7e60 == 0) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)_DAT_147bc7e60 >> 8),
                  *(longlong *)(_DAT_147bc7e60 + 0x228 + (longlong)*param_1 * 8) != 0);
}

