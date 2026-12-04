/* 143a0e0b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143a0e0b0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_14abb648e;
  iVar1 = ((uint)_DAT_14abb648a - (uint)_DAT_14abb6488) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

