/* 143d82c50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143d82c50(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(_DAT_1498f6a00 + 0x96e);
  iVar1 = ((uint)*(ushort *)(_DAT_1498f6a00 + 0x96a) - (uint)*(ushort *)(_DAT_1498f6a00 + 0x968)) +
          uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

