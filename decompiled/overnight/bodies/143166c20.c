/* 143166c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_143158530(void)

{
  int iVar1;
  
  bRam0000000148002ef0 = bRam0000000148002ef0 | 1;
  uRam0000000148003078 = 1;
  FUN_143156930(0);
  iVar1 = *(int *)(_DAT_148003108 + 0x4d4);
  if (iVar1 != 0) {
    FUN_144da40e0(*(undefined8 *)(_DAT_148003108 + 0x4d8),iVar1);
  }
  return iVar1 == 0;
}

