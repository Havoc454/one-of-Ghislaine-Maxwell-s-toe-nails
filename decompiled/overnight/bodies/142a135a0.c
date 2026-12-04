/* 142a135a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142a135a0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_147bc511e;
  iVar1 = ((uint)_DAT_147bc511a - (uint)_DAT_147bc5118) + uVar2;
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 / (longlong)(int)uVar2) >> 8),
                  iVar1 % (int)uVar2 != 0) & 0xffffffff;
}

