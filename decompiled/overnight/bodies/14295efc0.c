/* 14295efc0 | Ghidra decompilation */

void FUN_14295efc0(void)

{
  if (lRam00000001498cc2c8 != 0 && (uRam0000000147bb8b90 & 0x1fffffff) != 0) {
    FUN_144e3afa0(lRam00000001498cc2c8 + -0x10 +
                  ((ulonglong)uRam0000000147bb8b90 & 0x1fffffff) * 0x10,uRam0000000147bb8b90 >> 0x1d
                 );
  }
  uRam0000000147bb8b90 = 0x80000000;
  return;
}

