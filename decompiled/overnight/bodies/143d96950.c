/* 143d96950 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_141f6f190(void)

{
  bool bVar1;
  undefined8 unaff_RBX;
  
  AcquireRecursiveGameLock(0x147528b28);
  bVar1 = 0 < _DAT_147528c10;
  FUN_144d9dab0(0x147528b28);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff;
}

