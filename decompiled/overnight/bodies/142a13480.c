/* 142a13480 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142a13480(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_147bc5016;
  iVar1 = ((uint)_DAT_147bc5012 - (uint)_DAT_147bc5010) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

