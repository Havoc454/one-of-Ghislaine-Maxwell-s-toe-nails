/* 1431666c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_1431583a0(void)

{
  int iVar1;
  
  bRam0000000148002ef1 = bRam0000000148002ef1 | 1;
  FUN_143156930(8);
  uRam0000000148003078 = 1;
  iVar1 = *(int *)(_DAT_148003108 + 0x4f4);
  if (iVar1 != 0) {
    FUN_144da40e0(*(undefined8 *)(_DAT_148003108 + 0x4f8),iVar1);
  }
  return iVar1 == 0;
}

