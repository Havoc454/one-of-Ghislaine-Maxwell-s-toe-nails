/* 143983890 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143983890(void)

{
  int iVar1;
  int *piVar2;
  
  if (_DAT_1490972b0 != 0) {
    piVar2 = (int *)0x1490972b4;
    iVar1 = _DAT_1490972b0;
    do {
      if (*piVar2 != 0) {
        iVar1 = iVar1 + -1;
        *piVar2 = 0;
        _DAT_1490972b0 = iVar1;
      }
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  _DAT_1490972ac = 0x200;
  return;
}

