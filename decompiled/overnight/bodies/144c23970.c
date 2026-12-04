/* 144c23970 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c23970(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab4304c;
  LOCK();
  _DAT_14ab4304c = 0;
  UNLOCK();
  _DAT_14ab43050 = 0;
  _DAT_14ab43048 = 0;
  return uVar1;
}

