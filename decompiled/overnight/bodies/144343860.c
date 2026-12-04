/* 144343860 | Ghidra decompilation */

void FUN_144343860(void)

{
  FUN_1452aaab0();
  if ((sRam0000000149aa5b22 != 0) && (lRam0000000149aa5b18 != 0)) {
    FreeGameMemory();
  }
  uRam0000000149aa5af4 = 0;
  if (lRam0000000149aa5af8 != 0 && lRam0000000149aa5af8 != 0x149aa5b00) {
    FreeGameMemory();
  }
  uRam0000000149aa5af0 = 1;
  lRam0000000149aa5af8 = 0;
  return;
}

