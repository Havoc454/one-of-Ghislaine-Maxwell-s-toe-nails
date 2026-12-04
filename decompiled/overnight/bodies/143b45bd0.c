/* 143b45bd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_143b45bd0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = *(int *)(_DAT_149e256f0 + 4);
  iVar2 = *(int *)(_DAT_149e256f0 + 0x14);
  cVar3 = FUN_140266980();
  return cVar3 != '\0' && (iVar1 != 0 || iVar2 != 0);
}

