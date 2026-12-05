/* 1423f9160 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9160(void)

{
  int iVar1;
  int *piVar2;
  
  if (_DAT_14759047c != 0) {
    piVar2 = (int *)0x147590480;
    iVar1 = _DAT_14759047c;
    do {
      if (*piVar2 != 0) {
        iVar1 = iVar1 + -1;
        *piVar2 = 0;
        _DAT_14759047c = iVar1;
      }
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  _DAT_147590478 = 0x100;
  return;
}

