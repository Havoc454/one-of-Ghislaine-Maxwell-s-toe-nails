/* 142a13a00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142a13a00(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_147bc51ae;
  iVar1 = ((uint)_DAT_147bc51aa - (uint)_DAT_147bc51a8) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

