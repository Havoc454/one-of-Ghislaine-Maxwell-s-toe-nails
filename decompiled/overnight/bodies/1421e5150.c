/* 1421e5150 | Ghidra decompilation */

ulonglong thunk_FUN_141fbbb20(void)

{
  undefined8 unaff_RBX;
  bool bVar1;
  
  AcquireRecursiveGameLock(&DAT_147bc4c00);
  bVar1 = iRam0000000147bc4bf4 != 0;
  FUN_144d9dab0(&DAT_147bc4c00);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff;
}

