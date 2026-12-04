/* 143552630 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143552630(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_148d33a54;
  LOCK();
  _DAT_148d33a54 = 0;
  UNLOCK();
  _DAT_148d33a50 = 1000;
  return uVar1;
}

