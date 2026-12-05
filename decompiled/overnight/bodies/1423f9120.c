/* 1423f9120 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9120(void)

{
  int iVar1;
  int *piVar2;
  
  if (_DAT_14758fc54 != 0) {
    piVar2 = (int *)0x14758fc58;
    iVar1 = _DAT_14758fc54;
    do {
      if (*piVar2 != 0) {
        iVar1 = iVar1 + -1;
        *piVar2 = 0;
        _DAT_14758fc54 = iVar1;
      }
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  _DAT_14758fc50 = 0x100;
  return;
}

