/* 143f6ab60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143f6ab60(void)

{
  if (*(int *)(lRam000000014a943ce0 + 0x10) == 0) {
    return 0;
  }
  if (iRam0000000148766384 == _DAT_14abbef40) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)lRam000000014a943ce0 >> 8),
                  (uint)(_DAT_14abbef40 - iRam0000000148766384) < 0x7fffffff &&
                  _DAT_14abbef40 != iRam0000000148766384);
}

