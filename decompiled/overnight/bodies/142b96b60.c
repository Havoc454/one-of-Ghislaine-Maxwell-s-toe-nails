/* 142b96b60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b96b60(void)

{
  int iVar1;
  int *piVar2;
  
  if (_DAT_147c17d7c != 0) {
    piVar2 = _DAT_147c17d80;
    iVar1 = _DAT_147c17d7c;
    do {
      if (*piVar2 != 0) {
        iVar1 = iVar1 + -1;
        *piVar2 = 0;
        _DAT_147c17d7c = iVar1;
      }
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  return;
}

