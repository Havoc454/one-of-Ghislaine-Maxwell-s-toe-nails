/* 142114d50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142114d50(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x9c);
  if (((uVar1 & 0x3e0000) == 0x40000) &&
     (*(short *)(_DAT_14abbdff0 + (ulonglong)((uVar1 & 0x1ffff) * _DAT_14abbdfe4 + 0x1c) * 2) != -1)
     ) {
    uVar2 = CONCAT71((int7)((ulonglong)_DAT_14abbe000 >> 8),
                     *(longlong *)(_DAT_14abbe000 + 0x1c0) != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

