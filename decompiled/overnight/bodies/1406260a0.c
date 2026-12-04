/* 1406260a0 | Ghidra decompilation */

bool thunk_FUN_1406260b0(void)

{
  char cVar1;
  
  if ((*(int *)(lRam00000001492db3b8 + 0x10) == 0) ||
     (cVar1 = FUN_144db7770(uRam0000000146c291a0), cVar1 == '\0')) {
    return false;
  }
  return (DAT_14abbef44 & 1) == 0;
}

