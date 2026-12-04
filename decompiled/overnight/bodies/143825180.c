/* 143825180 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143825180(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_148fe70e4;
  LOCK();
  _DAT_148fe9cf4 = 0;
  UNLOCK();
  _DAT_148fe9cf0 = 0x40;
  LOCK();
  _DAT_148fe70e4 = 0;
  UNLOCK();
  _DAT_148fe70e0 = 0x40;
  return uVar1;
}

