/* 14042e6a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14042e6a0(longlong param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x40000) &&
     (*(short *)(_DAT_14abbdff0 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbdfe4 + 0x10) * 2) !=
      -1)) {
    uVar1 = CONCAT71((int7)((ulonglong)_DAT_14abbe000 >> 8),
                     *(longlong *)(_DAT_14abbe000 + 0x100) != 0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

