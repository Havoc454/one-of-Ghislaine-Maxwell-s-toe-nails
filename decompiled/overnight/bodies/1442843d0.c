/* 1442843d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1442843d0(void)

{
  int iVar1;
  short *psVar2;
  
  if (_DAT_149a9be74 != 0) {
    psVar2 = (short *)0x149a9be78;
    iVar1 = _DAT_149a9be74;
    do {
      if (*psVar2 != 0) {
        iVar1 = iVar1 + -1;
        *psVar2 = 0;
        _DAT_149a9be74 = iVar1;
      }
      psVar2 = psVar2 + 8;
    } while (iVar1 != 0);
  }
  _DAT_149a9be70 = 0x20;
  return;
}

