/* 144c23d80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c23d80(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab563fc;
  LOCK();
  _DAT_14ab563fc = 0;
  UNLOCK();
  _DAT_14ab56400 = 0;
  _DAT_14ab563f8 = 0;
  return uVar1;
}

