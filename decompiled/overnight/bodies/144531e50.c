/* 144531e50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144531e50(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149e2ac24;
  _DAT_149e2bc28 = 0x400;
  LOCK();
  _DAT_149e2ac24 = 0;
  UNLOCK();
  _DAT_149e2ac20 = 0x400;
  return uVar1;
}

