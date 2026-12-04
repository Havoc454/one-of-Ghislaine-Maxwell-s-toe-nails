/* 1422a23c0 | Ghidra decompilation */

ulonglong thunk_FUN_142666870(void)

{
  undefined8 unaff_RBX;
  bool bVar1;
  
  AcquireRecursiveGameLock(0x1476d5078);
  bVar1 = lRam00000001476d5098 != 0;
  FUN_144d9dab0(0x1476d5078);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff;
}

