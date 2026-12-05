/* 1406092a0 | Ghidra decompilation */

ulonglong thunk_FUN_1406092b0(void)

{
  undefined8 unaff_RBX;
  bool bVar1;
  
  AcquireRecursiveGameLock(0x147bdbf88);
  bVar1 = iRam000000014a9e8b14 != 0;
  FUN_144d9dab0(0x147bdbf88);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff;
}

