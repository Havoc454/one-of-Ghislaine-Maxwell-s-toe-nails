/* 143e5e790 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143e5e790(void)

{
  char cVar1;
  undefined8 uVar2;
  
  if (*(int *)(_DAT_14a9b3e18 + 0xac) == 0) {
    return 0;
  }
  if (_DAT_14a9b3e18 == 0) {
    return 0;
  }
  if ((((_DAT_14ab56e38 == 0) ||
       (cVar1 = FUN_144e52860(*(undefined4 *)(_DAT_14ab56e38 + 0x9c)), cVar1 == '\0')) ||
      (DAT_14abbe2e0 != '\0')) || (uVar2 = FUN_144f7b6a0(), (char)uVar2 != '\0')) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),DAT_14abbe2e1) ^ 1;
}

