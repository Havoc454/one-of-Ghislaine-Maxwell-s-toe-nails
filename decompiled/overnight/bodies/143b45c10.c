/* 143b45c10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_143b45c10(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(_DAT_149e256f0 + 0x74);
  cVar2 = FUN_140266980();
  return cVar2 != '\0' && iVar1 != 0;
}

