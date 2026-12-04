/* 1429ecfc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1429ecfc0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(_DAT_147bc4ff0 + 0x66e);
  iVar1 = ((uint)*(ushort *)(_DAT_147bc4ff0 + 0x66a) - (uint)*(ushort *)(_DAT_147bc4ff0 + 0x668)) +
          uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

