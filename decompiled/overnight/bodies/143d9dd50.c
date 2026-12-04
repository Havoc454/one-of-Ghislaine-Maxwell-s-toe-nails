/* 143d9dd50 | Ghidra decompilation */

void FUN_143d9dd50(void)

{
  if ((bRam0000000149848c00 & 1) != 0) {
    FUN_1401af4b0();
    bRam0000000149848c00 = bRam0000000149848c00 & 0xfe;
  }
  return;
}

