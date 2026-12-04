/* 145593370 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_145593370(longlong param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x9c) & 0x3e0000) == 0x80000) &&
     (*(short *)(_DAT_14abbe030 +
                (ulonglong)((*(uint *)(param_1 + 0x9c) & 0x1ffff) * _DAT_14abbe024 + 0xf) * 2) != -1
     )) {
    uVar1 = CONCAT71((int7)((ulonglong)_DAT_14abbe040 >> 8),
                     *(longlong *)(_DAT_14abbe040 + 0xf0) != 0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

