/* 14053a3e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_14053a3f0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(_DAT_1498f6088 + 0x16);
  iVar1 = ((uint)*(ushort *)(_DAT_1498f6088 + 0x12) - (uint)*(ushort *)(_DAT_1498f6088 + 0x10)) +
          uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

