/* 143551880 | Ghidra decompilation */

void FUN_143551880(void)

{
  if (lRam00000001498cc2c8 != 0 && (uRam00000001498e6710 & 0x1fffffff) != 0) {
    FUN_144e3afa0(lRam00000001498cc2c8 + -0x10 +
                  ((ulonglong)uRam00000001498e6710 & 0x1fffffff) * 0x10,uRam00000001498e6710 >> 0x1d
                 );
  }
  uRam00000001498e6710 = 0x80000000;
  return;
}

