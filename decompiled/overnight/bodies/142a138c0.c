/* 142a138c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142a138c0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_147bc5166;
  iVar1 = ((uint)_DAT_147bc5162 - (uint)_DAT_147bc5160) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

