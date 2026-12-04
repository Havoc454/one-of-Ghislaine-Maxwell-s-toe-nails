/* 140448790 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140448790(longlong param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x60000) &&
     (*(short *)(_DAT_14abbeed8 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbeecc + 0x48) * 2) !=
      -1)) {
    uVar1 = CONCAT71((int7)((ulonglong)_DAT_14abbeee8 >> 8),
                     *(longlong *)(_DAT_14abbeee8 + 0x480) != 0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

